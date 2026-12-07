#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a04b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14021c640.h"
#include "americas/src/sub_story/game/control/control_140d03110.h"
#include "americas/src/sub_story/game/frontend/frontend_14104c7b0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_141a04b50(struct s_141a04b50_0 *a1, uint8_t a2)
{
    struct s_141a04b50_32 *v1;
    int32_t v2;
    uint8_t v3, v5;
    void *v4, *v7, *v8, *v13, *v25, *v28, *v33, *v44;
    int64_t v6, v24, v27;
    uint128_t v9, v10, v11;
    uint64_t v12, v14, v17, v19, v23, v31, v34, v36, v38, v39, v40, v42, v45, v47;
    uint32_t v15, v18, v21, v22, v32, v37, v43;
    struct s_141a04b50_33 *v16;
    struct s_141a04b50_34 *v20;
    v256_t v26;
    struct s_1450cb0e0_0 *v29;
    struct s_140d032e0_1 *v30;
    struct s_1450cb0e0_0 *v35;
    struct s_140d032e0_1 *v41;
    struct s_1450cb0e0_0 *v46;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    if (a2 == 0) {
        if (a1->f0x7a50_8 == 1 && a1->f0x7a21_8 == 1) {
            v1 = (struct s_141a04b50_32 *)sub_144f1f810(a1->f0x7a40_32);
        } else {
            v1 = NULL;
        }
        v2 = a1->f0x7c4_32 - 1;
        if (v2 >= 0) {
            v3 = a1->f0x86_8;
            v4 = (void *)a1 + 2000;
            local_90 = (uint64_t)a1 + 192;
            v5 = v3 ^ 1;
            v6 = (uint32_t)v2;
            for (;;) {
                v7 = v4 + v6 * 112;
                sub_14104de60(a1, &local_78, 0);
                v8 = v7 + 16;
                v9 = v_fsub32x4(*(uint128_t *)v8, local_78);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 225.0f)) {
                    if (v1 == NULL || (*(uint32_u *)(v7 + 60) & 0x10000) != 0) {
                        v12 = 0;
                    } else {
                        local_88 = *(uint128_t *)v7;
                        v13 = (void *)v1->f0x18_64;
                        if (v13 == NULL) {
                            v12 = 0;
                        } else {
                            v12 = VCALL(v13, 8)(v13, &local_88);
                        }
                    }
                    if ((((uint8_t)v12 | v5) & 1) != 0) {
                        if ((uint8_t)v12 == 0) goto continue_b14;
                    } else if (*(uint8_t *)(v7 + 101) == 0) goto continue_b14;
                }
                sub_140d032e0(a1, v7);
                if ((*(uint8_t *)(v7 + 60) & 2) != 0) {
                    v14 = *(uint64_u *)(v7 + 48);
                    if (v14 != 0) {
                        v15 = a1->f0xb4_32;
                        if (v15 != 0) {
                            v16 = (struct s_141a04b50_33 *)local_90;
                            v17 = (uint64_t)v15 * 112;
                            for (;;) {
                                v18 = v16->f0x0_32;
                                if (v18 == 0x1ffff) {
                                    v19 = 0;
                                } else {
                                    v20 = *(ptr_u *)&g_14abbe8c8;
                                    v21 = v18 & 0x1ffff;
                                    v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                                    if ((~v22 & v20->f0x30_32) != 0) {
                                        v19 = 0;
                                    } else if ((v22 & 0x7fe0000) == (v18 & 0xfffe0000)) {
                                        v19 = v21 * v20->f0x8_32 + v20->f0x0_64;
                                    } else {
                                        v19 = 0;
                                    }
                                }
                                if (v19 == v14) {
                                    v16->f0x5_8 = v16->f0x5_8 & 0xfe;
                                    break;
                                }
                                v16 = (void *)v16 + 112;
                                v23 = v17 - 112;
                                if (v17 == 112) break;
                                v17 = v23;
                            }
                        }
                    }
                }
                v24 = a1->f0x7c4_32 - 1;
                if (v6 != v24) {
                    v25 = v4 + v24 * 112;
                    v26 = *(v256_u *)v25;
                    *(v256_u *)v8 = *(v256_u *)(v25 + 16);
                    *(v256_u *)v7 = v26;
                    sub_14546b690(v7 + 48, *(uint64_u *)(v25 + 48));
                    *(uint64_u *)(v7 + 56) = *(uint64_u *)(v25 + 56);
                    *(uint32_u *)(v7 + 64) = *(uint32_u *)(v25 + 64);
                    *(uint16_u *)(v7 + 100) = *(uint16_u *)(v25 + 100);
                    *(v256_u *)(v7 + 68) = *(v256_u *)(v25 + 68);
                    v27 = a1->f0x7c4_32 - 1;
                    v24 = v27;
                } else {
                    v27 = v6;
                }
                a1->f0x7c4_32 = v24;
                v28 = v4 + v27 * 112 + 48;
                v29 = *(ptr_u *)v28;
                if (v29 != NULL) {
                    sub_1450cb0e0(v29, v28);
                }
                *(uint64_u *)v28 = 0;
            continue_b14:
                if (v6 > 0) {
                    v6 = v6 - 1;
                } else {
                    break;
                }
            }
        }
    } else {
        if (a1->f0x7c4_32 != 0) {
            v30 = (void *)a1 + 2000;
            v31 = 0;
            do {
                sub_140d032e0(a1, v30);
                v32 = a1->f0x7c4_32;
                v31 = v31 + 1;
                v30 = (void *)v30 + 112;
            } while (v31 < v32);
            if (v32 != 0) {
                v33 = (void *)a1 + 2048;
                v34 = (uint64_t)v32 * 112;
                for (;;) {
                    v35 = *(ptr_u *)v33;
                    if (v35 != NULL) {
                        sub_1450cb0e0(v35, v33);
                    }
                    *(uint64_u *)v33 = 0;
                    v33 = v33 + 112;
                    v36 = v34 - 112;
                    if (v34 == 112) break;
                    v34 = v36;
                }
            }
        }
        a1->f0x7c0_64 = 48;
        v37 = a1->f0xb4_32;
        if (v37 != 0) {
            v38 = (uint64_t)v37 * 112;
            v39 = 0;
            for (;;) {
                v40 = (uint64_t)a1 + v39 + 197;
                *(uint8_t *)v40 = *(uint8_t *)v40 & 0xfe;
                v39 = v39 + 112;
                if (v38 == v39) break;
            }
        }
    }
    a1->f0x70e4_64 = 150;
    a1->f0x74dc_64 = 8;
    a1->f0x7504_64 = 8;
    if (a1->f0x1cd4_32 != 0) {
        v41 = (void *)a1 + 7392;
        v42 = 0;
        do {
            sub_140d032e0(a1, v41);
            v43 = a1->f0x1cd4_32;
            v42 = v42 + 1;
            v41 = (void *)v41 + 112;
        } while (v42 < v43);
        if (v43 != 0) {
            v44 = (void *)a1 + 7440;
            v45 = (uint64_t)v43 * 112;
            for (;;) {
                v46 = *(ptr_u *)v44;
                if (v46 != NULL) {
                    sub_1450cb0e0(v46, v44);
                }
                *(uint64_u *)v44 = 0;
                v44 = v44 + 112;
                v47 = v45 - 112;
                if (v45 == 112) break;
                v45 = v47;
            }
        }
    }
    a1->f0x1cd0_64 = 192;
    a1->f0x79c0_32 = a1->f0x79c0_32 & 0xfffe00ff;
    return;
}
