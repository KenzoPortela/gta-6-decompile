#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14040b420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/renderer/renderer_141533110.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419992b0.h"
#include "americas/src/sub_story/game/scene/scene_141fda6e0.h"
#include "americas/src/sub_story/game/scene/scene_141fe0340.h"
#include "americas/src/sub_story/game/task/ai_1420244b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/task/ai_14343a540.h"
#include "americas/src/sub_story/game/task/ai_14343a5e0.h"
#include "americas/src/sub_story/game/task/ai_14343a5f0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/task/ai_145c12ca0.h"
#include "americas/src/sub_story/game/system/system_145e89060.h"
#include "americas/src/sub_story/game/renderer/renderer_145e89330.h"
#include "americas/src/sub_story/game/scene/scene_145e89a20.h"
#include "americas/src/sub_story/game/network/network_145efd5c0.h"

void sub_14040b420(struct class_146404bd0 *a1, struct s_14040b420_1 *a2, uint8_t a3)
{
    struct s_14040b420_32 *v1;
    uint64_t v2, v4, v10, v25, v51, v53, v54, v55, v56, v59, v64, v65, v66, v67, v70, v75, v76, v77, v78,
        v81, v90, v91, v92, v93, v96;
    uint32_t v3, v7, v8, v14, v16, v26, v27, v28, v29, v30, v31, v34, v35, v38, v39, v40, v41, v43, v58,
        v69, v80, v83, v85, v87, v95;
    struct s_14126a770_1 *v5;
    struct s_14040b420_33 *v6;
    bool v9, v57, v68, v79, v94;
    uint8_t v11, v12, v62;
    void *v13, *v32, *v36, *v60, *v71, *v82, *v86, *v97, *v98;
    struct s_144e40a00_0 *v15;
    uint128_t v17, v18, v19, v20, v33, v37, v45, v46, v47;
    float v21, v22, v23, v48, v49, v50;
    struct s_14040b420_37 *v24;
    struct s_14040b420_38 *v42;
    struct s_144e40a00_0 *v44;
    struct s_14040b420_40 *v52;
    struct s_14040b420_36 *v61;
    struct s_14040b420_35 *v63;
    struct s_140acef20_0 *v72;
    struct s_14040b420_41 *v73;
    struct s_14040b420_42 *v74;
    int32_t v84;
    struct s_14040b420_43 *v88;
    struct s_14040b420_44 *v89;
    uint64_t local_258;
    uint32_t local_24c;
    uint8_t local_248[305];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[24];
    uint8_t local_a0[32];
    uint8_t local_80[34];

    v1 = (struct s_14040b420_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144eb3780(a2->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    if (((uint64_t)(sub_144eb37f0(((void *)(v2 + 64))))) != (uint64_t)v1) {
        return;
    }
    if ((uint8_t)(a2->f0xfa_8 - 12) < 3) {
        return;
    }
    v3 = a1->f0x328_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_14126a770_1 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    *(uint32_u *)&local_248[40] = 0;
    *(v256_u *)&local_248[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_248 = (void *)&g_146714218;
    *(uint128_t *)&local_248[48] = 0;
    *(uint32_u *)&local_248[64] = 0x104083;
    *(uint128_u *)&local_248[72] = 0;
    *(uint32_u *)&local_248[88] = 0;
    *(uint64_u *)&local_248[92] = 0xbf800000;
    *(uint8_t *)&local_248[100] = 0;
    *(v256_u *)&local_248[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_248[168] = 0;
    *(uint8_t *)&local_248[184] = 0;
    *(uint128_t *)&local_248[192] = 0;
    *(uint32_u *)&local_248[208] = 0;
    *(uint64_u *)&local_248[212] = 0x42700000;
    *(uint8_t *)&local_248[220] = 0;
    *(uint128_t *)&local_248[224] = 0;
    *(uint32_u *)&local_248[244] = 0;
    *(v256_u *)&local_248[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_248[92] = 0x40800000;
    *(uint32_u *)&local_248[212] = 0x42700000;
    *(uint32_u *)&local_248[240] = 0x1ffff;
    local_f8 = 0;
    local_e8 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_e8, &local_f8) == 0) {
        *(uint32_u *)&local_248[244] = 0;
    }
    *(uint128_t *)&local_248[272] = 0;
    *(uint128_t *)&local_248[128] = 0;
    v9 = v5 == NULL;
    if (v9) {
        sub_145e89a20(((struct class_146714218 *)(local_248)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 768)));
        local_258 = 0;
    } else {
        sub_14126a770(((struct s_140fdecc0_1 *)(local_248)), v5);
        local_258 = (uint64_t)v5;
    }
    local_24c = 0xffffffff;
    VCALL(a2, 138)(a2, local_b8, 0);
    sub_141fe0340(&local_24c, local_b8);
    sub_1420244b0(((struct class_1463ca1c0 *)(a1)), a2, ((struct class_146714218 *)(local_248)));
    v10 = sub_144fc6490(*(uint32_u *)(a2->f0x20_64 + 92));
    if ((uint8_t)v10 == 0) {
        v11 = a2->f0xfa_8;
        v12 = v11;
        if ((uint32_t)((uint64_t)v11 - 5) < 2 || v11 == 1) {
            *(uint32_u *)&local_248[212] = 0x42c80000;
            v12 = a2->f0xfa_8;
        } else {
            if (v11 == 8) {
                *(uint32_u *)&local_248[212] = 0x41a00000;
                goto L_b52;
            }
            *(uint32_u *)&local_248[212] = 0x42200000;
        }
    } else {
        v13 = (void *)sub_1406ca280(a2);
        if (v13 == NULL) {
            v12 = a2->f0xfa_8;
        } else {
            sub_145efd5c0(v13);
            v12 = a2->f0xfa_8;
        }
    }
    if (v12 <= 6) {
        if (((uint32_t)98 >> ((uint32_t)v12 & 0x1f)) & 1) {
            v14 = a2->f0x9c_32;
            v15 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v14, 98);
            if (v15 == NULL) {
                v16 = v14;
                v17 = __clobbered_xmm3;
            } else {
                sub_144e40a00(v15, &local_c8);
                v18 = local_c8;
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                v22 = as_f32(rsqrtss(as_u32(v21)));
                v23 = f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22);
                *(float_u *)&local_248[212] = f32_max_x86(*(float_u *)&local_248[212], as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(v23 * v21)) + 10.0f);
                v16 = a2->f0x9c_32;
                v17 = insert128(0xbf000000, as_u32(v23), 0, 32);
            }
            v24 = (struct s_14040b420_37 *)sub_144fe37f0(v16);
            if (v24 == NULL) {
                v25 = __clobbered_r8;
            } else {
                v26 = v24->f0x30_32;
                if (v26 == 0) {
                    v25 = __clobbered_r8;
                } else {
                    v27 = v26 - 1;
                    v28 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                    v29 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
                    v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
                    v31 = (v30 >> 16) ^ v30;
                    v32 = (void *)v24->f0x38_64;
                    v33 = (uint8_t)v31 & 0x7f;
                    v34 = v31 >> 7;
                    for (;;) {
                        v35 = v34 & v27;
                        v36 = ((char *)(v32)) + (uint64_t)v35 * 144;
                        v37 = *(uint128_t *)v36;
                        v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v38 != 0) {
                            v39 = (uint16_t)v38;
                            do {
                                v40 = ctz32(v39);
                                if (*(uint32_u *)(((char *)(v36)) + ((uint64_t)v40 << 3) + 16) != v28) goto continue_14040b8d0;
                                v41 = (v35 << 4) | v40;
                                if (v41 == -1) {
                                    v25 = v28;
                                    goto break_b43;
                                }
                                v42 = ((struct s_14040b420_38 *)(*(ptr_u *)(v24->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v32)) + (uint64_t)(v41 >> 4) * 144 + ((uint64_t)(v40 & 0xf) << 3) + 20) << 3))));
                                if (v42 == NULL) {
                                    v25 = v28;
                                    goto break_b43;
                                }
                                *(float_u *)&local_248[212] = f32_max_x86(*(float_u *)&local_248[212], v42->f0xa8_f32 * 0.9f);
                                v25 = v28;
                                goto break_b43;
                            continue_14040b8d0:
                                v43 = (v39 - 1) & v39;
                                v39 = v43;
                            } while (v39 != 0);
                        }
                        if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) {
                            v25 = v28;
                            break;
                        }
                        v34 = v35 + 1;
                    }
                }
            }
        break_b43:
            if (!v9 && ((uint32_t)28 >> (*(uint32_u *)(local_258 + 48) & 0x1f)) & 1) {
                v44 = (struct s_144e40a00_0 *)sub_1450bb780(v16);
                if (v44 == NULL) {
                    v25 = __clobbered_r8;
                } else {
                    sub_144e40a00(v44, &local_d8);
                    v45 = local_d8;
                    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
                    v49 = as_f32(rsqrtss(as_u32(v48)));
                    v50 = f32_fma(f32_fma(v49 * v49 * v48, -0.5f, 0.5f), v49, v49);
                    *(float_u *)&local_248[212] = f32_max_x86(*(float_u *)&local_248[212], as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v48) & as_u32(v50 * v48)) + 10.0f);
                    v25 = __clobbered_r8;
                    v17 = insert128(0xbf000000, as_u32(v50), 0, 32);
                }
            }
            local_108 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v51 = sub_145e89330(&local_108, __noarg, v25, v17);
            v52 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v53 = v52->f0x20_64;
            for (;;) {
                if ((uint32_t)v53 == 0x1fffe) {
                    __trap("bp");
                }
                v54 = (uint64_t)(uint32_t)v53 << 2;
                v55 = (*(uint32_u *)(v52->f0x28_64 + v54) & 0x1ffff) | (v53 & 0xffffffff00000000);
                v56 = atomic_cas64((uint64_t)&v52->f0x20_64, v53, v55);
                v57 = v53 == v56;
                if (v53 != v56) {
                    v53 = v57 ? v53 : v56;
                } else {
                    break;
                }
            }
            v58 = atomic_add32((uint64_t)&v52->f0x10_32, 1);
            v59 = v52->f0x28_64 + v54;
            *(uint32_u *)v59 = *(uint32_u *)v59 | v52->f0x30_32;
            v60 = (void *)v52->f0x0_64;
            if (v60 == NULL) {
                __trap("bp");
            }
            v61 = ((struct class_1466a7c90 *)(((char *)(v60)) + v52->f0x8_32 * (uint32_t)v53));
            if (v52->f0x18_64 != 0) {
                sub_14004c030(v52, v61);
            }
            ((struct class_1466aa4b0 *)((struct class_1466aa4b0 *)v61))->ctor(((struct s_140fdecc0_1 *)(local_248)), (uint32_t)v51, 0, 0, 0);
            v62 = 1;
            goto L_b75;
        }
    }
    if ((uint8_t)(v12 - 9) <= 2) {
        v63 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v64 = v63->f0x20_64;
        for (;;) {
            if ((uint32_t)v64 == 0x1fffe) {
                __trap("bp");
            }
            v65 = (uint64_t)(uint32_t)v64 << 2;
            v66 = (*(uint32_u *)(v63->f0x28_64 + v65) & 0x1ffff) | (v64 & 0xffffffff00000000);
            v67 = atomic_cas64((uint64_t)&v63->f0x20_64, v64, v66);
            v68 = v64 == v67;
            if (v64 != v67) {
                v64 = v68 ? v64 : v67;
            } else {
                break;
            }
        }
        v69 = atomic_add32((uint64_t)&v63->f0x10_32, 1);
        v70 = v63->f0x28_64 + v65;
        *(uint32_u *)v70 = *(uint32_u *)v70 | v63->f0x30_32;
        v71 = (void *)v63->f0x0_64;
        if (v71 == NULL) {
            __trap("bp");
        }
        v61 = ((struct class_1466a7c90 *)(((char *)(v71)) + v63->f0x8_32 * (uint32_t)v64));
        if (v63->f0x18_64 == 0) {
            ((struct class_1466afaa0 *)((struct class_1466afaa0 *)v61))->ctor_2(((struct class_146714218 *)(local_248)));
        } else {
            sub_14004c030(v63, v61);
            ((struct class_1466afaa0 *)((struct class_1466afaa0 *)v61))->ctor_2(((struct class_146714218 *)(local_248)));
        }
        v62 = 1;
        goto L_b75;
    }
L_b52:
    if ((uint8_t)sub_14342b8e0(a2->f0xfa_8) == 0) {
        if ((uint32_t)(((uint64_t)((a2->f0xe8_32 >> 19) & 7) << 1) - 2) <= 3) {
            v72 = (struct s_140acef20_0 *)sub_144f855e0(a2->f0x9c_32);
            if (v72 != NULL) {
                sub_140acef10(v72, 1);
            }
        }
    }
    v73 = (struct s_14040b420_41 *)sub_144fe39f0(a2->f0x9c_32);
    if (v73 != NULL) {
        v61 = (struct s_14040b420_36 *)sub_1451a56d0(((struct class_146628a10 *)(v73->f0x78_64)));
        if (v61 != NULL && (v61->f0xd0_32 & 0x7ff) == 466) {
            sub_140fdecc0(((struct class_1463ca1c0 *)(v61)), ((struct s_140fdecc0_1 *)(local_248)));
            v61->f0x270_32 = a1->f0xb68_32;
            v62 = 0;
            goto L_b68;
        }
    }
    v74 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v75 = v74->f0x20_64;
    for (;;) {
        if ((uint32_t)v75 == 0x1fffe) break;
        v76 = (uint64_t)(uint32_t)v75 << 2;
        v77 = (*(uint32_u *)(v74->f0x28_64 + v76) & 0x1ffff) | (v75 & 0xffffffff00000000);
        v78 = atomic_cas64((uint64_t)&v74->f0x20_64, v75, v77);
        v79 = v75 == v78;
        if (v75 == v78) {
            v80 = atomic_add32((uint64_t)&v74->f0x10_32, 1);
            v81 = v74->f0x28_64 + v76;
            *(uint32_u *)v81 = *(uint32_u *)v81 | v74->f0x30_32;
            v82 = (void *)v74->f0x0_64;
            if (v82 == NULL) break;
            v61 = ((struct class_1466a7c90 *)(((char *)(v82)) + v74->f0x8_32 * (uint32_t)v75));
            if (v74->f0x18_64 != 0) {
                sub_14004c030(v74, v61);
            }
            ((struct class_1466a7c90 *)((struct class_1466a7c90 *)v61))->ctor(((struct s_140fdecc0_1 *)(local_248)), a1->f0xb68_32, 1.0f);
            v62 = 1;
            goto L_b68;
        }
        v75 = v79 ? v75 : v78;
    }
    __trap("bp");
L_b68:
    if (a1->f0x558_8 != 1) {
        *(uint128_t *)(((char *)((void *)v61)) + 672) = 0;
    } else {
        if (a1->f0x559_8 == 0) {
            v83 = a1->f0x550_32;
            v84 = *(uint32_u *)&g_14abbef40;
        } else {
            v85 = *(uint32_u *)&g_14abbef40;
            a1->f0x550_32 = v85;
            a1->f0x559_8 = 0;
            v83 = v85;
            v84 = v85;
        }
        if ((int32_t)(v83 + a1->f0x554_32) <= v84) {
            *(uint128_t *)(((char *)((void *)v61)) + 672) = 0;
        } else {
            v86 = ((char *)((void *)a1)) + 1328;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v86)) & 7) != 0) {
                *(uint128_t *)(((char *)((void *)v61)) + 672) = *(uint128_t *)v86;
            } else {
                *(uint128_t *)(((char *)((void *)v61)) + 672) = 0;
            }
        }
    }
L_b75:
    a1->f0xa2e_8 = a1->f0xa2e_8 | 8;
    a1->f0xdc_8 = a1->f0xdc_8 + 1;
    if ((v1->f0xe8_32 & 0x380000) != 0x180000) {
        v87 = v1->f0x9c_32;
        if ((uint8_t)sub_141fda6e0(v87) == 0) {
            v88 = (struct s_14040b420_43 *)sub_144e591d0(v87);
            if (v88 != NULL) {
                sub_141533110(v88->f0x8_64, (uint8_t)v88->f0x10_32);
            }
        }
    }
    *(ptr_u *)local_a0 = local_80;
    *(ptr_u *)&local_a0[8] = (void *)sub_14343a540;
    *(ptr_u *)local_80 = v1;
    *(ptr_u *)&local_80[8] = a2;
    *(ptr_u *)&local_80[16] = v61;
    *(ptr_u *)&local_80[24] = a1;
    *(uint8_t *)&local_80[32] = v62;
    *(ptr_u *)&local_a0[16] = (void *)sub_1422e66b0;
    *(uint8_t *)&local_80[33] = a3;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a0)));
    v89 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v90 = v89->f0x20_64;
    for (;;) {
        if ((uint32_t)v90 == 0x1fffe) break;
        v91 = (uint64_t)(uint32_t)v90 << 2;
        v92 = (*(uint32_u *)(v89->f0x28_64 + v91) & 0x1ffff) | (v90 & 0xffffffff00000000);
        v93 = atomic_cas64((uint64_t)&v89->f0x20_64, v90, v92);
        v94 = v90 == v93;
        if (v90 == v93) {
            v95 = atomic_add32((uint64_t)&v89->f0x10_32, 1);
            v96 = v89->f0x28_64 + v91;
            *(uint32_u *)v96 = *(uint32_u *)v96 | v89->f0x30_32;
            v97 = (void *)v89->f0x0_64;
            if (v97 == NULL) break;
            v98 = ((char *)(v97)) + v89->f0x8_32 * (uint32_t)v90;
            if (v89->f0x18_64 != 0) {
                sub_14004c030(v89, v98);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v98))->ctor(a2, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v98)), 0);
            sub_14343a5e0(a1);
            sub_14343a5f0(a1);
            return;
        }
        v90 = v94 ? v90 : v93;
    }
    __trap("bp");
}
