#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141950a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141804a60.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"

int8_t sub_141950a30(struct s_141950a30_0 *a1)
{
    uint32_t v1, v3, v5, v11, v14, v15, v19, v20, v24, v28, v29, v35, v38, v39, v43;
    float v2, v6;
    uint128_t v4, v16, v17, v18, v30, v31, v32, v40, v41, v42;
    uint64_t v7, v12, v21, v25, v27, v36, v44, v46;
    struct s_141950a30_33 *v8;
    void *v9, *v22, *v33;
    int64_t v10, v23, v34;
    struct s_141950a30_35 *v13;
    struct s_141950a30_34 *v26;
    struct s_141950a30_32 *v37;
    uint16_t v45, v47;

    v1 = *(uint32_u *)&g_1499d1f04;
    if (v1 > 255) {
        return 0;
    }
    v2 = a1->f0xec_f32;
    if (v2 > 0.0f) {
        v3 = v1 - 1;
        if (v1 != 0) {
            v4 = *(uint128_t *)((void *)a1 + 80);
            v5 = a1->f0x18_32;
            v6 = v2 * v2;
            v7 = (uint64_t)v5 & 0x1ffff;
            if (v7 != 0x1ffff) {
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
                if (v8 == NULL) {
                    v9 = (void *)((uint64_t)v3 * 592 + 0x1499d1f60);
                    v10 = (uint64_t)v3 + 1;
                    for (;;) {
                        v11 = *(uint32_u *)(v9 - 56);
                        v12 = (uint64_t)v11 & 0x1ffff;
                        if (v12 != 0x1ffff) {
                            v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                            if (v13 != NULL) {
                                v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                                if (((v14 >> 17) & 0x3ff) == v11 >> 22 && (v15 = v13->f0x30_32, (v14 & v15) == v15) && v13->f0x0_64 != 0) goto continue_b26;
                            }
                        }
                        v16 = v_fsub32x4(*(uint128_t *)v9, v4);
                        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        if (v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
                            return 0;
                        }
                    continue_b26:
                        if (v10 > 1) {
                            v9 = v9 - 592;
                            v10 = v10 - 1;
                        } else {
                            break;
                        }
                    }
                } else {
                    v19 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                    v20 = v8->f0x30_32;
                    v21 = (((v19 & v20) ^ v20) | (((v19 >> 17) & 0x3ff) ^ (v5 >> 22))) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64;
                    v22 = (void *)((uint64_t)v3 * 592 + 0x1499d1f60);
                    v23 = (uint64_t)v3 + 1;
                    for (;;) {
                        v24 = *(uint32_u *)(v22 - 56);
                        v25 = (uint64_t)v24 & 0x1ffff;
                        if (v25 != 0x1ffff) {
                            v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
                            if (v26 == NULL) {
                                v27 = 0;
                            } else {
                                v28 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                                v29 = v26->f0x30_32;
                                v27 = (((v24 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v29) ^ v29)) != 0 ? 0 : v26->f0x8_32 * (uint32_t)v25 + v26->f0x0_64;
                            }
                        } else {
                            v27 = 0;
                        }
                        if (v27 == v21) {
                            v30 = v_fsub32x4(*(uint128_t *)v22, v4);
                            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                            if (v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)))) {
                                return 0;
                            }
                        }
                        if (v23 > 1) {
                            v22 = v22 - 592;
                            v23 = v23 - 1;
                        } else {
                            break;
                        }
                    }
                }
            } else {
                v33 = (void *)((uint64_t)v3 * 592 + 0x1499d1f60);
                v34 = (uint64_t)v3 + 1;
                for (;;) {
                    v35 = *(uint32_u *)(v33 - 56);
                    v36 = (uint64_t)v35 & 0x1ffff;
                    if (v36 != 0x1ffff) {
                        v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3));
                        if (v37 != NULL) {
                            v38 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
                            if (((v38 >> 17) & 0x3ff) == v35 >> 22 && (v39 = v37->f0x30_32, (v38 & v39) == v39) && v37->f0x0_64 != 0) goto continue_b7;
                        }
                    }
                    v40 = v_fsub32x4(*(uint128_t *)v33, v4);
                    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    if (v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)))) {
                        return 0;
                    }
                continue_b7:
                    if (v34 > 1) {
                        v33 = v33 - 592;
                        v34 = v34 - 1;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    sub_141950da0(a1->f0x218_64);
    v43 = *(uint32_u *)&g_1499d1f04;
    v44 = (uint64_t)v43 * 592;
    *(uint32_u *)&g_1499d1f04 = v43 + 1;
    memcpy((void *)&g_1499d1f10 + v44, a1, 252);
    v45 = a1->f0xfc_16;
    *(uint16_u *)(g_1499d200c + v44) = v45;
    if (v45 < 8964) {
        v46 = ((uint64_t)v45 << 1) + (uint64_t)g_149e4a210;
        v47 = atomic_add16(v46, 1);
    }
    memcpy((void *)&g_1499d2010 + v44, (void *)a1 + 256, 324);
    return 1;
}

void sub_141950da0(uint64_t a1)
{
    uint32_t v1, v3;
    struct s_141950da0_32 *v2;
    void *v4;
    uint64_t local_8;

    local_8 = a1;
    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1499f6f70;
    if (v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_1499f6f68 + ((uint64_t)((uint32_t)a1 % v1) << 3));
        for (; v2 != NULL; v2 = v2->f0x10_64) {
            if (v2->f0x0_64 == a1) {
                v3 = v2->f0x8_32 + 1;
                v4 = (void *)v2 + 8;
                *(uint32_u *)v4 = v3;
                return;
            }
        }
    }
    v4 = (void *)(sub_143367030(&local_8) + 8);
    *(uint32_u *)v4 = 0;
    v3 = 1;
    *(uint32_u *)v4 = v3;
    return;
}
