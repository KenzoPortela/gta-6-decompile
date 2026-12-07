#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145482c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae5650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145483220.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145482c60(struct s_145482c60_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_145482c60_32 *rax;
    struct s_145482c60_33 *v1;
    int32_t v2, v18, v22, v48;
    uint32_t v3, v6, v9, v20, v21, v36, v38, v46, v47, v52;
    void *v4, *v5, *v24, *v28, *v39, *v43, *v56;
    bool v7;
    struct s_145482c60_34 *v8;
    uint64_t v10, v19, v23, v25, v29, v30, v33, v34, v41, v42, v44, v50, v51, v53, v54, v57;
    uint128_t v11, v12, v13, v14, v15;
    float v16, v17;
    struct s_145482c60_40 *v26, *v27;
    struct s_145482c60_35 *v31;
    uint16_t v32, v35;
    struct s_145482c60_39 *v37;
    int64_t v40, v49;
    struct s_145482c60_36 *v45;
    struct s_145482c60_37 *v55;
    struct s_145482c60_38 *v58, *v59;
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = (struct s_145482c60_33 *)a1->f0x1240_64;
    *(ptr_u *)&local_f8[16] = a1;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = (void *)a1 + 4680;
        if (v1 == v5) {
            v2 = 0;
            v3 = 0;
            v4 = NULL;
        } else {
            *(uint64_u *)&local_f8[32] = 0;
            v3 = 0;
            v4 = NULL;
            v2 = 0;
            do {
                v6 = v1->f0x4_32;
                if (v6 != -1) {
                    v7 = v3 == 0;
                    if (!v7) {
                        rax = *(ptr_u *)(v4 + ((uint64_t)(v6 % v3) << 3));
                        for (; rax != NULL; rax = rax->f0x18_64) {
                            if (v6 == rax->f0x0_32) goto L_b4;
                        }
                    }
                    v8 = *(ptr_u *)&g_149e576c8;
                    *(uint32_u *)&local_f8[52] = v2;
                    v9 = v6 & 0xffffff;
                    v10 = (~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) != 0 ? 0 : v9 * v8->f0x8_32 + v8->f0x0_64;
                    v11 = *(uint128_t *)(v10 + 32);
                    sub_144f8c5c0(local_f8);
                    v12 = v_fsub32x4(v11, *(uint128_u *)local_f8);
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    v16 = as_f32(rsqrtss((uint32_t)v15));
                    v17 = f32_fma(-0.5f, as_f32((uint32_t)v15) * (v16 * v16), 0.5f);
                    if (v7) {
                        v18 = (uint32_t)sub_1400f6200(10);
                        v19 = (uint64_t)(uint32_t)v18 << 3;
                        v4 = (void *)sub_144f97130(v18 < 0 ? 0xffffffffffffffff : v19);
                        *(uint64_u *)&local_f8[32] = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                        if (v18 == 0) {
                            v3 = 0;
                        } else {
                            *(ptr_u *)&local_f8[56] = v4;
                            memset(v4, 0, v19);
                            v4 = *(ptr_u *)&local_f8[56];
                            v3 = v18;
                        }
                    }
                    v20 = *(uint32_u *)&local_f8[52];
                    *(ptr_u *)&local_f8[56] = v4;
                    v21 = v20 + 1;
                    *(uint32_u *)&local_f8[52] = v21;
                    if (((*(uint8_t *)&local_f8[32] == 0) | (v21 != v3)) == 0) {
                        v22 = (uint32_t)sub_1400f6200(v3);
                        *(uint32_u *)&local_f8[40] = v22;
                        v23 = (uint64_t)(uint32_t)v22 << 3;
                        *(uint64_u *)&local_f8[24] = v23;
                        v24 = (void *)sub_144f97130(v22 > -1 ? v23 : 0xffffffffffffffff);
                        memset(v24, 0, *(uint64_u *)&local_f8[24]);
                        if (v3 != 0) {
                            v25 = 0;
                            do {
                                v26 = *(ptr_u *)(*(uint64_u *)&local_f8[56] + (v25 << 3));
                                while (v26 != NULL) {
                                    v27 = (struct s_145482c60_40 *)v26->f0x18_64;
                                    v28 = v24 + ((uint64_t)(v26->f0x0_32 % *(uint32_u *)&local_f8[40]) << 3);
                                    v26->f0x18_64 = *(uint64_u *)v28;
                                    *(ptr_u *)v28 = v26;
                                    v26 = v27;
                                }
                                v25 = v25 + 1;
                            } while (v25 != v3);
                        }
                        if (*(uint64_u *)&local_f8[56] != 0) {
                            sub_144d9c130(*(uint64_u *)&local_f8[56]);
                        }
                        v3 = *(uint32_u *)&local_f8[40];
                        *(ptr_u *)&local_f8[56] = v24;
                    }
                    v29 = (uint64_t)(v6 % v3) << 3;
                    *(uint64_u *)&local_f8[40] = *(uint64_u *)(*(uint64_u *)&local_f8[56] + v29);
                    rax = (struct s_145482c60_32 *)sub_144f97130(32);
                    if (rax == NULL) {
                        v4 = *(ptr_u *)&local_f8[56];
                        v2 = *(uint32_u *)&local_f8[52];
                        *(ptr_u *)(v4 + v29) = rax;
                    } else {
                        v30 = *(uint64_u *)&local_f8[40];
                        rax->f0x0_32 = v6;
                        rax->f0x8_64 = v10;
                        rax->f0x10_32 = f32_to_i64_trunc(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32) & insert128(v15, as_u32(f32_fma(v17, v16, v16) * as_f32((uint32_t)v15)), 0, 32))));
                        rax->f0x18_64 = v30;
                        v4 = *(ptr_u *)&local_f8[56];
                        v2 = *(uint32_u *)&local_f8[52];
                        *(ptr_u *)(v4 + v29) = rax;
                    }
                }
            L_b4:
                v1 = (struct s_145482c60_33 *)v1->f0x20_64;
                if (v1 == NULL) {
                    rax = (struct s_145482c60_32 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
                } else {
                    rax = (struct s_145482c60_32 *)(((uint64_t)rax & 0xffffffffffffff00) | (uint8_t)(v1 == v5));
                }
            } while ((uint8_t)(uint64_t)rax == 0);
        }
    }
    v31 = *(ptr_u *)&local_f8[16];
    v32 = v31->f0x12d8_16;
    if (v32 != 0) {
        v33 = 4;
        v34 = 0;
        v35 = v32;
        for (;;) {
            v36 = *(uint32_u *)(v31->f0x12d0_64 + v33);
            if (v36 != -1) {
                v37 = *(ptr_u *)&g_149e576c8;
                v38 = v36 & 0xffffff;
                if ((~*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) & v37->f0x30_32) == 0) {
                    v39 = (void *)v37->f0x0_64;
                    if (v39 != NULL) {
                        sub_145483220(v39 + v38 * v37->f0x8_32, 11, 0, 0);
                        v35 = v31->f0x12d8_16;
                        v2 = v2;
                    }
                }
            }
            v34 = v34 + 1;
            v33 = v33 + 24;
            if (v34 >= v35) break;
        }
    }
    v31->f0x12d8_16 = 0;
    v40 = v3;
    *(ptr_u *)&local_f8[56] = v4;
    if (v2 != 0) {
        v41 = (int64_t)v2 << 4;
        __chkstk();
        v42 = (uint64_t)local_f8 - v41;
        v43 = *(ptr_u *)&local_f8[56];
        if ((int32_t)v3 < 1) {
            qsort(v42, 0, 16, sub_143ae5990);
        } else {
            v44 = 0;
            for (;;) {
                v45 = *(ptr_u *)(v43 + (v44 << 3));
                if (v45 != NULL) break;
                v44 = v44 + 1;
                if ((uint64_t)v40 == v44) {
                    qsort(v42, 0, 16, sub_143ae5990);
                    goto L_b45;
                }
            }
            v46 = 1;
            v47 = 0;
            for (;;) {
                *(uint128_u *)(v42 + ((uint64_t)v47 << 4)) = *(uint128_u *)((void *)v45 + 8);
                v45 = (struct s_145482c60_36 *)v45->f0x18_64;
                if (v45 != NULL) goto continue_b35;
                v48 = v44 + 1;
                if (v48 >= (int32_t)v3) goto continue_b35;
                v49 = (int64_t)v48 + 1;
                for (;;) {
                    v45 = *(ptr_u *)(v43 + (v49 << 3) - 8);
                    if (v45 != NULL) break;
                    if (v49 < v40) {
                        v49 = v49 + 1;
                    } else {
                        break;
                    }
                }
                v44 = v49 - 1;
            continue_b35:
                v50 = v47 + 1;
                if (v45 != NULL) {
                    v46 = v46 + 1;
                    v47 = v50;
                } else {
                    break;
                }
            }
            qsort(v42, v50, 16, sub_143ae5990);
            if (v47 != -1) {
                v51 = (uint64_t)v46 << 4;
                v52 = 3;
                v53 = 0;
                do {
                    if (v52 != 0) {
                        v54 = v42 + v53;
                        if (*(uint32_u *)(v54 + 8) < 101) {
                            v55 = *(ptr_u *)v54;
                            if ((uint8_t)sub_144ded180(v55->f0xa0_32, (__clobbered_rdx & 0xffffffffffffff00) | v55->f0xc4_8) == 0) {
                                sub_145483220(v55, 11, 4, 0);
                                v52 = v52 - 1;
                                goto continue_b41;
                            }
                        }
                    }
                    sub_145483220(*(uint64_u *)(v42 + v53), 11, 0, 0);
                continue_b41:
                    v53 = v53 + 16;
                } while (v51 != v53);
            }
        }
    }
L_b45:
    v56 = *(ptr_u *)&local_f8[56];
    if (v3 != 0) {
        v57 = 0;
        do {
            v58 = *(ptr_u *)(v56 + (v57 << 3));
            if (v58 == NULL) goto continue_b48;
            for (;;) {
                v59 = (struct s_145482c60_38 *)v58->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v58, 32);
                if (v59 == NULL) break;
                v58 = v59;
            }
        continue_b48:
            v57 = v57 + 1;
        } while (v57 != (uint64_t)v40);
    }
    if (v56 != NULL) {
        sub_144d9c130(v56);
    }
    return;
}
