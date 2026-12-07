#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a790.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000d6e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140743850.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/camera/camera_141ff9360.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff9390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a63920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/camera/camera_14513baf0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451c14b0.h"
#include "americas/src/sub_story/game/camera/camera_1451c1630.h"

void sub_14000cce0(struct class_1466cd530 *a1, struct class_1463cd510 *a2)
{
    int32_t v1;
    void *v2, *v40, *v41, *v49, *v50, *v56;
    uint64_t v3, v4, v5, v13, v16, v18, v21, v36, v52, v53, v55, v57, v61, v63;
    uint128_t v6, v17, v20, v22, v23, v24, v28, v30, v31, v32, v33, v67;
    struct s_14000cce0_33 *v7;
    struct s_14000cce0_34 *v8;
    struct s_14000cce0_32 *v9, *v19, *v26;
    uint32_t v10, v11, v14, v35, v42, v46, v47, v48, v51, v58, v59, v65;
    struct s_14000b940_0 *v12, *v15, *v60, *v62;
    struct s_144dc2ce0_2 *v25;
    struct s_14000cce0_36 *v27;
    float v29, v66, v68, v69;
    struct s_144dc2c90_1 *v34;
    uint16_t v37, v38;
    struct s_14000cce0_41 *v39;
    int16_t v43;
    struct s_14000cce0_43 *v44;
    int64_t v45, v54;
    struct s_141ff9390_0 *v64;
    uint8_t local_328[76];
    uint8_t local_2dc[8];
    uint8_t local_2d4[20];
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint8_t local_2b8[16];
    uint8_t local_2a4[12];
    uint8_t local_298[4];
    uint8_t local_288[24];
    uint8_t local_26c[4];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[16];
    uint8_t local_208[160];
    uint8_t local_168[128];

    a1->f0x74_32 = a1->f0x74_32 & 0xfff7fdff;
    v1 = a1->f0xf4_32;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)&local_208[152] = 16;
    if (v1 < 1) {
        qsort(local_168, (int64_t)v1, 8, sub_144a65a80);
    } else {
        v2 = (void *)a1 + 256;
        v3 = 0;
        do {
            *(ptr_u *)(local_328 + (v3 << 3) + 448) = v2;
            v3 = v3 + 1;
            v2 = v2 + 144;
        } while ((uint64_t)v1 != v3);
        *(uint32_u *)&local_208[156] = v3;
        qsort(local_168, (int64_t)v1, 8, sub_144a65a80);
        v4 = sub_144dc4490(*(uint32_u *)(a1->f0x8_64 + 156));
        *(uint64_u *)&local_2d4[12] = v4;
        *(uint64_u *)&local_2d4[4] = v4 + 32;
        *(uint64_u *)&local_288[16] = v4 + 0x3c04;
        *(ptr_u *)&local_2a4[4] = (void *)a2 + 16;
        v5 = 0;
        v6 = 0x7f7fffff;
        do {
            v7 = *(ptr_u *)(local_328 + (v5 << 3) + 448);
            v8 = (struct s_14000cce0_34 *)sub_144dd0bd0(v7->f0x0_32);
            if (v8 == NULL) goto continue_b26;
            if (v7->f0x7e_8 != 1) {
                if (v7->f0x7f_8 == 1) {
                    if (v8->f0x30_8 == 2) {
                        v9 = (struct s_14000cce0_32 *)a1->f0x8_64;
                        if ((uint8_t)sub_14000d6e0(v9->f0x9c_32, v8) == 0) {
                            if (*(uint64_u *)&local_2d4[12] != 0) {
                                v10 = v8->f0x9c_32;
                                if ((uint8_t)sub_144dc4120(*(uint64_u *)&local_288[16], v10, 1) != 0) {
                                    v11 = v10;
                                    v12 = *(ptr_u *)&local_2d4[4];
                                    v13 = v11;
                                    sub_14000b940(v12, v13);
                                    goto continue_b26;
                                }
                                if (sub_144dc3fb0(*(uint32_u *)(*(uint64_u *)&local_2d4[12] + 0x3e08)) == (uint64_t)v8) {
                                    v14 = v10;
                                    v15 = *(ptr_u *)&local_2d4[4];
                                    v16 = v14;
                                    sub_14000b940(v15, v16);
                                    goto continue_b26;
                                }
                            }
                            *(uint32_u *)local_2dc = 0;
                            v17 = (uint128_t)v7->f0x68_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                            local_228 = *(uint128_t *)((void *)v7 + 32);
                            if ((uint8_t)sub_14513baf0(a2, &local_228, v17, local_288, 0, 0xffffffff, 0xffffffff, 0, local_2dc) != 0) {
                                v18 = sub_144fe3840(v9, 0);
                                VCALL(v9, 138)(v9, &local_238, (uint32_t)v18);
                                v19 = (struct s_14000cce0_32 *)a1->f0x8_64;
                                v20 = v_fsub32x4(*(uint128_t *)local_288, local_238);
                                v21 = sub_144fe3840(v19, 0);
                                VCALL(v19, 142)(v19, &local_248, (uint32_t)v21);
                                v22 = v_shuffle32x4(v_fmul32x4(v20, local_248), 0, 0, 1, 2, 7);
                                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                                if (-1.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) goto continue_b26;
                                ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a2, *(uint32_u *)local_2dc, 1,   &v24);
                                if (-1.0f >= as_f32((uint32_t)v24)) goto continue_b26;
                                v25 = (struct s_144dc2ce0_2 *)sub_14000b0d0(a1->f0x10_64, a1);
                                sub_144dc2ce0(local_2b8, a1->f0x10_64, v25);
                                if (sub_144dc2c90(*(uint32_u *)local_2b8, *(uint64_u *)&local_2b8[8]) == 0) goto continue_b26;
                                v26 = (struct s_14000cce0_32 *)a1->f0x8_64;
                                v27 = (struct s_14000cce0_36 *)sub_144eb35a0(v26->f0x30_8, v26->f0x9c_32);
                                if (v27 != NULL && (v28 = v_fmul32x4(v20, v20), 625.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) && v27->f0xec_16 != 0xffff) {
                                    if (3.4028235e38f > v27->f0x17c_f32) {
                                        sub_144fe3300(v26, local_2d4, local_2a4);
                                        v29 = *(float_u *)local_2a4;
                                        v30 = *(uint128_t *)local_288;
                                        local_2bc = 0xffffffff;
                                        local_258 = v30;
                                        if ((uint8_t)sub_14513baf0(a2, &local_258, f32_fma(v29, -2.0f, -2.0f), local_208, &local_2bc, 0xffffffff, 0xffffffff, 1, 0) != 0) {
                                            if (*(int8_t *)(*(uint64_u *)&local_2a4[4] + (int64_t)(int32_t)local_2bc * 160 + 156) > -1 || *(int8_t *)(*(uint64_u *)&local_2a4[4] + (int64_t)(int32_t)f32_to_i32_trunc(*(float_u *)local_2dc) * 160 + 156) >= 0) {
                                                v31 = sub_140b418d0((void *)v27 + 208);
                                                if (f32_lessgreater(as_f32((uint32_t)v31), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v31), 3.4028235e38f)) {
                                                    if (-0.8f > as_f32((uint32_t)v31)) goto continue_b26;
                                                    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(a2, v31, __noarg, __noarg,   &v32);
                                                    local_2c0 = 0xffffffff;
                                                    local_268 = *(uint128_t *)(a1->f0x8_64 + 112);
                                                    sub_144dc3790(&local_268, local_218);
                                                    if ((uint8_t)sub_1451b06a0(a2, local_218, local_298, &local_2c0, local_26c, 0, 0xffffffff, 0xffffffff, 1) != 0) {
                                                        if (as_f32((uint32_t)v32) >= (float)(int32_t)local_2c0 && *(float_u *)local_2dc >= as_f32((uint32_t)v32)) {
                                                            *(uint32_u *)local_2dc = v32;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        v26 = (struct s_14000cce0_32 *)a1->f0x8_64;
                                    }
                                }
                                v33 = *(uint32_u *)local_2dc;
                                *(uint32_u *)local_298 = 0;
                                *(uint32_u *)local_2d4 = 0;
                                sub_1402f7d20(a2, v26, local_208, v33, 0, local_298, local_2d4);
                                v34 = *(ptr_u *)&local_2b8[8];
                                *(uint32_u *)sub_144dc2c90(*(uint32_u *)local_2b8, v34) = 3;
                                v35 = *(uint32_u *)local_2b8;
                                v36 = sub_144dc2c90(v35, v34) + 211;
                                *(uint8_t *)v36 = *(uint8_t *)v36 | 4;
                                *(uint8_t *)(sub_144dc2c90(v35, v34) + 212) = 0;
                                v37 = *(uint16_u *)local_298;
                                *(uint16_u *)(sub_144dc2c90(v35, v34) + 4) = v37;
                                v38 = *(uint32_u *)local_2d4 + 1;
                                *(uint16_u *)(sub_144dc2c90(v35, v34) + 6) = v38;
                                *(uint32_u *)&local_2dc[4] = v35;
                                v39 = (struct s_14000cce0_41 *)sub_144dc2c90(v35, v34);
                                v39->f0xc_32 = 0;
                                v40 = (void *)v39 + 24;
                                v41 = (void *)v39->f0x10_64;
                                if (((v41 == NULL) | (v40 == v41)) == 0) {
                                    sub_144d9c130(v41);
                                    v34 = *(ptr_u *)&local_2b8[8];
                                    *(uint32_u *)&local_2dc[4] = *(uint32_u *)local_2b8;
                                }
                                v39->f0x10_64 = (uint64_t)v40;
                                v39->f0x8_32 = 10;
                                v42 = *(uint32_u *)&local_2dc[4];
                                v43 = *(uint16_u *)(sub_144dc2c90(v42, v34) + 4);
                                v44 = (struct s_14000cce0_43 *)sub_144dc2c90(v42, v34);
                                if (v43 < (int16_t)v44->f0x6_16) {
                                    v45 = v43;
                                    do {
                                        v46 = v44->f0xc_32;
                                        if (v46 == v44->f0x8_32) {
                                            v47 = (v46 < 2 ? 1 : v46 >> 1) + v46;
                                            *(uint32_u *)&local_2dc[4] = v47;
                                            if (v47 < 11) {
                                                v48 = v46;
                                                v49 = (void *)v44 + 24;
                                            } else {
                                                v49 = (void *)sub_144d9c140(4, (uint64_t)v47 << 4);
                                                v48 = v44->f0xc_32;
                                            }
                                            if (v48 != 0) {
                                                memcpy(v49, v44->f0x10_64, (uint64_t)v48 << 4);
                                            }
                                            v50 = (void *)v44->f0x10_64;
                                            if (((v50 == NULL) | ((uint64_t)v44 + 24 == (uint64_t)v50)) == 0) {
                                                sub_144d9c130(v50);
                                            }
                                            v51 = *(uint32_u *)&local_2dc[4];
                                            v44->f0x10_64 = (uint64_t)v49;
                                            v44->f0x8_32 = v51;
                                            v52 = v44->f0xc_32;
                                        } else {
                                            v52 = v46;
                                            v49 = (void *)v44->f0x10_64;
                                        }
                                        v44->f0xc_32 = v52 + 1;
                                        v53 = ((uint64_t)(uint32_t)v52 << 4) + (uint64_t)v49;
                                        if (v49 != NULL) {
                                            *(uint64_u *)v53 = 0xbf800000;
                                            *(uint32_u *)(v53 + 8) = 0;
                                            *(uint16_u *)(v53 + 12) = 0xffff;
                                        }
                                        v54 = v45 + 1;
                                        *(uint32_u *)v53 = *(uint32_u *)(local_328 + (v45 << 2) + 288);
                                        v44 = (struct s_14000cce0_43 *)sub_144dc2c90(*(uint32_u *)local_2b8, *(uint64_u *)&local_2b8[8]);
                                        v45 = v54;
                                    } while (v45 < (int16_t)v44->f0x6_16);
                                }
                                if (30.0f > as_f32((uint32_t)v24)) {
                                    v55 = sub_144eb3550(v8->f0x9c_32);
                                    if (v55 == 0) {
                                        a1->f0x76_8 = a1->f0x76_8 | 8;
                                    } else {
                                        v56 = (void *)(v55 + 128);
                                        v57 = sub_144eb3520(v56, 3);
                                        v58 = (uint32_t)sub_144eb3520(v56, 4);
                                        if ((v58 > (uint32_t)v57 ? v58 : (uint32_t)v57) >= 0x7531) {
                                            a1->f0x76_8 = a1->f0x76_8 | 8;
                                        }
                                    }
                                }
                            }
                            if (*(uint64_u *)&local_2d4[12] == 0) goto continue_b26;
                            v59 = v8->f0x9c_32;
                            v60 = *(ptr_u *)&local_2d4[4];
                            v61 = v59;
                            sub_14000b940(v60, v61);
                            goto continue_b26;
                        }
                    }
                }
                if (*(uint64_u *)&local_2d4[12] == 0) goto continue_b26;
                v62 = *(ptr_u *)&local_2d4[4];
                v63 = v8->f0x9c_32;
                sub_14000b940(v62, v63);
            } else {
                sub_140743850(sub_144da0df0(*(uint32_u *)(a1->f0x8_64 + 156)));
                if (*(uint64_u *)&local_2d4[12] != 0) {
                    v64 = *(ptr_u *)&local_2d4[4];
                    *(uint64_u *)local_208 = 0;
                    sub_141ff9390(v64, local_208, local_288);
                    if (v7->f0x82_8 != 1 || *(uint64_u *)local_208 != (uint64_t)v8 || !(1.0f > v7->f0x60_f32)) {
                        sub_141ff9360(*(uint64_u *)&local_2d4[4], v8->f0x9c_32);
                    } else {
                        sub_14000b940(*(uint64_u *)&local_2d4[4], v8->f0x9c_32);
                    }
                }
                v65 = a1->f0x74_32;
                a1->f0x74_32 = v65 | 0x200;
                if (v7->f0x81_8 != 1) goto continue_b26;
                a1->f0x74_32 = v65 | 0x201;
                v66 = v7->f0x68_f32;
                v67 = v7->f0x6c_32;
                v68 = (float)(int32_t)a2->f0x1684_32 + a2->f0x1690_f32;
                if (v68 > as_f32((uint32_t)sub_1451c14b0(a2, v67, (uint128_t)as_u32(v66) ^ u128(0x8000000080000000, 0x8000000080000000)))) {
                    a1->f0x74_32 = v65 | 0x10201;
                }
                v69 = as_f32((uint32_t)sub_1451c14b0(a2, v67, insert128(0xc0400000, as_u32(-3.0f - v66), 0, 32)));
                if (a1->f0x60_f32 > v69) {
                    a1->f0x60_f32 = v69;
                }
                if (as_f32((uint32_t)v6) > v69) {
                    v6 = sub_1451c14b0(a2, v67, v66 + 3.0f + a1->f0x68_f32);
                }
            }
        continue_b26:
            v5 = v5 + 1;
        } while (v5 != (uint64_t)v1);
        if (f32_lessgreater(as_f32((uint32_t)v6), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v6), 3.4028235e38f)) {
            sub_1451c1630(a2, local_208, v6);
            *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)local_208;
        }
    }
    return;
}
