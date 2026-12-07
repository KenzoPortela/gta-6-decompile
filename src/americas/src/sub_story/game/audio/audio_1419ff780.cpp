#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419ff780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/task/ai_140fd9ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/camera/camera_14129fec0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14388a4d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e7d3e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f680e0.h"
#include "americas/src/sub_story/game/physics/physics_144fda820.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/scene/scene_1452ae040.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"

void sub_1419ff780(struct s_1419ff780_0 *a1)
{
    uint64_t rbp;
    struct s_1419ff780_32 *v1;
    uint64_t v2, v9, v10, v19, v20, v22, v27, v44, v50, v52;
    void *v3, *v4, *v11, *v12, *v13, *v35, *v39, *v49, *v57;
    struct s_144e40a00_0 *v5;
    uint128_t v6, v7, v8, v24, v25, v36, v40, v51, v61, v62, v63, v64, v65, v66, v67, v68, v69;
    uint32_t v14, v16, v17, v18, v23, v26, v29, v30, v31, v32, v33, v34, v37, v38, v41, v42, v43, v45,
        v54, v55, v56, v58, v60;
    struct s_1419ff780_33 *v15;
    struct s_14388abc0_0 *v21;
    struct s_1419ff780_34 *v28;
    uint8_t v46;
    int32_t v47;
    struct s_1419ff780_36 *v48;
    float v53;
    struct s_1419ff780_38 *v59;
    struct class_1462e6510 *v70;
    struct s_1419ff780_39 *v71;
    uint8_t local_170[8];
    uint64_t local_168;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[40];
    uint128_t local_f8;

    v1 = (struct s_1419ff780_32 *)a1->f0xd8_64;
    if (((v1 != NULL) & (a1->f0x121_8 >> 2)) != 1) {
        return;
    }
    v2 = a1->f0x8_64;
    local_160 = (uint64_t)a1;
    v3 = (void *)(v2 & 0xfffffffffffffff0);
    v4 = ((char *)(v3)) + 156;
    v5 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)v4);
    if (v5 == NULL) {
        return;
    }
    sub_144e40a00(v5, local_138);
    if (v1->f0x1c4_32 == 0) {
        return;
    }
    v6 = *(uint128_t *)local_138;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = 0;
    v10 = 72;
    for (;;) {
        v11 = (void *)v1->f0x1c8_64;
        v12 = ((char *)(v11)) + v9 * 656;
        v13 = ((char *)(v12)) + 120;
        v14 = *(uint32_u *)v13;
        if (v14 != 0x1ffff) {
            v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
            v17 = ~v16 & v15->f0x30_32;
            if (v17 == 0) {
                v18 = v16 & 0x7fe0000;
                if (v18 == (v14 & 0xfffe0000) && v15->f0x0_64 != 0) {
                    v19 = *(uint64_u *)(((char *)(v3)) + 32);
                    v20 = VCALL(v3, 81)(v3, v18, v17);
                    v21 = (struct s_14388abc0_0 *)local_160;
                    if (v19 != 0) {
                        if ((uint8_t)v20 != 0 && *(uint64_u *)(((char *)(v12)) + 232) == 0) {
                            sub_1419ffe60(((struct s_1400016d0_33 *)(v3)), v21, ((struct s_1419ffe60_2 *)(v12)));
                            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_138))->ctor_92();
                            v22 = (rbp & 0xffffffffffffff00) | 1;
                            if (*(uint8_t *)(((char *)(v3)) + 250) == 0) {
                                if ((uint8_t)sub_144e681a0(*(uint32_u *)v4, ((struct s_144e68240_1 *)(local_138))) != 0) {
                                    v22 = (uint32_t)sub_1419ffce0(((void *)(*(uint64_u *)&local_138[32])));
                                }
                            }
                            v23 = *(uint32_u *)v4;
                            v24 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)(((char *)(v3)) + 96)), 0, 0, 1, 2, 7);
                            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                            v26 = movemask32x4(v_fcmp_uge32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))));
                            *(uint32_u *)local_170 = v26;
                            v27 = ((uint64_t)local_138 & 0xffffffffffffff00) | (uint8_t)(v26 == 0);
                            v28 = (struct s_1419ff780_34 *)sub_144fe37f0(v23);
                            if (v28 != NULL) {
                                v29 = v28->f0x30_32;
                                if (v29 != 0) {
                                    v30 = v29 - 1;
                                    v31 = *(uint32_u *)(*(uint64_u *)&g_146c42758 + 104);
                                    v32 = ((v31 >> 16) ^ v31) * 0x85ebca6b;
                                    v33 = ((v32 >> 13) ^ v32) * 0xc2b2ae35;
                                    v34 = (v33 >> 16) ^ v33;
                                    v35 = (void *)v28->f0x38_64;
                                    v36 = (uint8_t)v34 & 0x7f;
                                    v37 = v34 >> 7;
                                    for (;;) {
                                        v38 = v37 & v30;
                                        v39 = ((char *)(v35)) + (uint64_t)v38 * 144;
                                        v40 = *(uint128_t *)v39;
                                        v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v41 != 0) {
                                            v27 = (uint16_t)v41;
                                            for (;;) {
                                                v42 = ctz32((uint32_t)v27);
                                                if (*(uint32_u *)(((char *)(v39)) + ((uint64_t)v42 << 3) + 16) != v31) goto continue_1419ffaaf;
                                                v43 = (v38 << 4) | v42;
                                                if (v43 == -1) goto break_b27;
                                                v44 = *(uint64_u *)(v28->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v35)) + (uint64_t)(v43 >> 4) * 144 + ((uint64_t)(v42 & 0xf) << 3) + 20) << 3));
                                                goto L_b28;
                                            continue_1419ffaaf:
                                                v45 = ((uint32_t)v27 - 1) & (uint32_t)v27;
                                                if (v45 != 0) {
                                                    v27 = v45;
                                                } else {
                                                    v27 = v45;
                                                    break;
                                                }
                                            }
                                        }
                                        if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
                                        v37 = v38 + 1;
                                    }
                                }
                            break_b27:
                                v44 = 0;
                            L_b28:
                                v27 = (v27 & 0xffffffffffffff00) | ((v44 == 0) & ((uint8_t)*(uint32_u *)local_170 == 0));
                            }
                            v46 = (uint8_t)v22 | ((uint8_t)v27 ^ 1);
                            rbp = (v22 & 0xffffffffffffff00) | v46;
                            if (v46 == 0) {
                                v47 = *(uint32_u *)(((char *)(v12)) + 68);
                                if (v47 >= 1) {
                                    v48 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                    v49 = ((char *)(v11)) + v10;
                                    local_168 = v47;
                                    *(ptr_u *)local_170 = v48;
                                    v50 = 0;
                                    v51 = 0;
                                    v52 = v47;
                                    v53 = 0.0f;
                                    do {
                                        v54 = *(uint32_u *)(((char *)(v49)) + (v50 << 2));
                                        if (v54 == 0x1ffff) goto continue_b40;
                                        v55 = v54 & 0x1ffff;
                                        v56 = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)v55 << 2));
                                        if ((~v56 & v48->f0x30_32) != 0) goto continue_b40;
                                        if ((v56 & 0x7fe0000) != (v54 & 0xfffe0000)) goto continue_b40;
                                        v57 = (void *)v48->f0x0_64;
                                        if (v57 != NULL) {
                                            v58 = *(uint32_u *)(((char *)(v57)) + v55 * v48->f0x8_32 + 156);
                                            if ((uint8_t)sub_144f680e0(v58) != 0) {
                                                v59 = ((struct s_1419ff780_38 *)(*(ptr_u *)(((char *)(sub_1453c0100(v58))) + 24)));
                                                v51 = v_fadd32x4(v51, *(uint128_u *)v59->f0x18_64);
                                                v53 = as_f32(v59->f0xa0_32);
                                            }
                                            v48 = ((struct s_140001440_34 *)(*(ptr_u *)local_170));
                                            rbp = v58;
                                        }
                                        v52 = local_168;
                                    continue_b40:
                                        v50 = v50 + 1;
                                    } while (v52 != v50);
                                    if (v53 > 0.0f) {
                                        v60 = *(uint32_u *)v13;
                                        v61 = (uint128_t)as_u32(1.0f / (float)(int32_t)v52);
                                        v62 = v_fmul32x4(v51, v_shuffle32x4(v61, v61, 0, 0, 0, 0));
                                        v63 = v_shuffle64x2(v62, v62, 1, 2);
                                        v64 = v_shuffle32x4(v62, insert128(v63, as_u32(as_f32((uint32_t)v63) - v53), 0, 32), 0, 1, 4, 3);
                                        local_158 = *(uint128_t *)(v48->f0x0_64 + (v60 & 0x1ffff) * v48->f0x8_32 + 112);
                                        sub_144dc3790(&local_158, &local_148);
                                        v65 = v_fsub32x4(local_148, v64);
                                        v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                                        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                                        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v68) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                            v69 = rsqrtps(v68);
                                            v70 = (struct class_1462e6510 *)sub_14152eca0(v60);
                                            local_f8 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v65), v64);
                                            ((struct class_1462e6510 *)(v70))->class_14633e180__vf47_off1(&local_f8, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1, 0);
                                        }
                                        rbp = v60;
                                    }
                                }
                            }
                            v71 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                            sub_1419ffd30(((struct s_1400016d0_33 *)((*(uint32_u *)v13 & 0x1ffff) * v71->f0x8_32 + v71->f0x0_64)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 4.0f);
                        }
                    }
                }
            }
        }
        v9 = v9 + 1;
        v10 = v10 + 656;
        if (v9 >= v1->f0x1c4_32) break;
    }
    return;
}

int8_t sub_1419ffce0(void *a1)
{
    bool v1;

    v1 = *(uint32_u *)(((char *)(sub_1419ffd00(a1))) + 20) == 0;
    return v1;
}

void *sub_1419ffd00(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xd7ee4aa6)   != 0 ? a1 : NULL;
}

void sub_1419ffd30(struct s_144e258f0_0 *a1, uint8_t a2)
{
    struct s_1419ffd30_32 *v1;
    bool v2;
    uint32_t v3, v5, v8, v9, v14;
    void *v4, *v6, *v7, *v10, *v11;
    struct s_14069e150_1 *v12;
    struct s_1419ffd30_33 *v13;
    uint8_t local_38[20];

    v1 = (struct s_1419ffd30_32 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a2 != 0;
    if (v2) {
        v3 = 0x3ca3d70a;
    } else {
        v3 = 0x3f800000;
    }
    v4 = (void *)v1->f0x8_64;
    if (v2) {
        v5 = 0x3c23d70a;
    } else {
        v5 = 0x3f000000;
    }
    v6 = ((char *)(v4)) + 128;
    *(uint128_t *)v6 = v_shuffle32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0), *(uint128_u *)v6, 0, 1, 2, 7);
    v7 = ((char *)(v4)) + 144;
    *(uint128_t *)v7 = v_shuffle32x4(v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0), *(uint128_u *)v7, 0, 1, 2, 7);
    if (v2) {
        v8 = 0x3e99999a;
    } else {
        v8 = 0x40400000;
    }
    if (v2) {
        v9 = 0x3fa66666;
    } else {
        v9 = 0x40800000;
    }
    v10 = ((char *)(v4)) + 176;
    *(uint128_t *)v10 = v_shuffle32x4(v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0), *(uint128_u *)v10, 0, 1, 2, 7);
    v11 = ((char *)(v4)) + 192;
    *(uint128_t *)v11 = v_shuffle32x4(v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0), *(uint128_u *)v11, 0, 1, 2, 7);
    v12 = (struct s_14069e150_1 *)v1->f0x20_64;
    v13 = (struct s_1419ffd30_33 *)sub_1419ffe50(v12);
    if (v13 != NULL) {
        *(uint128_t *)local_38 = *(uint128_u *)v13;
        v14 = v13->f0x10_32;
        *(uint64_u *)local_38 = 0x3e4ccccd3d4ccccd;
        *(uint32_u *)&local_38[16] = v14;
        sub_14069e150(v1->f0x1c_8, v12, ((struct s_140003340_34 *)(local_38)));
    }
    return;
}

void *sub_1419ffe50(void *a1)
{
    return (void *)(a1 == NULL ? (uint64_t)a1 : (uint64_t)a1 + 20);
}

void sub_1419ffe60(struct s_140ea24e0_1 *a1, struct s_14388abc0_0 *a2, struct s_1419ffe60_2 *a3)
{
    uint32_t v1, v3, v4, v17;
    struct s_1419ffe60_32 *v2;
    struct s_144ee9d60_1 *v5;
    uint128_t v6, v8;
    struct s_140f0a560_0 *v7;
    uint64_t v9, v12, v14, v16, v18, v19, v20;
    uint16_t v10, v15;
    uint8_t v11;
    struct s_1419ffe60_33 *v13;
    struct s_1419ffe60_34 *v21;
    float v22;
    uint64_t local_f70;
    uint128_t local_f68;
    uint8_t local_f58[12];
    uint8_t local_f48[12];
    uint128_t local_f38;
    uint8_t local_f28[37];
    uint8_t local_ef8[240];
    uint8_t local_df8[1584];
    uint8_t local_7c8[572];
    uint8_t local_588[24];

    v1 = a3->f0x78_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_144ee9d60_1 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v5 = NULL;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_588)), v5);
    if ((a3->f0x130_8 & 0x10) != 0) {
        local_f38 = 0;
        ((uint64_t (*)(FD_ANYARGS))class_1462e68f0__vf67)((struct class_1462e68f0 *)sub_14152eca0(a3->f0x78_32), &local_f38,   &v6);
        *(uint32_u *)&local_df8[1552] = 0;
        *(uint128_u *)&local_df8[1560] = 0;
        *(ptr_u *)&local_df8[1576] = local_7c8;
        *(uint32_u *)&local_df8[1568] = 6;
        *(uint64_u *)&local_7c8[48] = 128;
        *(uint32_u *)&local_7c8[568] = 0;
        sub_14129fec0(((struct s_14129fec0_0 *)(local_df8)));
        v7 = (struct s_140f0a560_0 *)sub_144febb80(local_df8);
        v8 = (uint32_t)v6;
        *(uint128_t *)local_f28 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        sub_140f0a560(v7, &local_f38, local_f28);
        sub_140ea2430(((struct s_1407f7ed0_32 *)(local_df8)), a1, 0);
        *(uint64_u *)&local_df8[1136] = 0x20000c0;
        *(ptr_u *)local_f28 = local_ef8;
        *(uint128_u *)&local_f28[8] = 0;
        *(uint64_u *)&local_f28[24] = 0x4ffffffff;
        *(uint32_u *)&local_f28[32] = 0;
        *(uint8_t *)&local_f28[36] = 0;
        *(v256_u *)&local_ef8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_ef8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_ef8[32] = 0xffffffff00000000;
        *(uint16_u *)&local_ef8[40] = 0xffff;
        *(v256_u *)&local_ef8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_ef8[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_ef8[96] = 0xffffffff00000000;
        *(uint16_u *)&local_ef8[104] = 0xffff;
        *(v256_u *)&local_ef8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_ef8[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_ef8[160] = 0xffffffff00000000;
        *(uint16_u *)&local_ef8[168] = 0xffff;
        *(v256_u *)&local_ef8[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_ef8[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_ef8[224] = 0xffffffff00000000;
        *(uint16_u *)&local_ef8[232] = 0xffff;
        sub_144f65410(((struct s_140095710_0 *)(local_df8)), ((struct s_1400cb5a0_34 *)(local_f28)));
        v9 = sub_1400d0610(((struct s_140095710_0 *)(local_df8)), 0);
        v10 = *(uint16_u *)&local_f28[28];
        if (((v10 != 0) & (uint8_t)v9) != 1) {
            v11 = 0;
        } else {
            v12 = 32;
            v13 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            v14 = 0;
            v15 = v10;
            do {
                v16 = *(uint64_u *)local_f28 + v12;
                v17 = *(uint32_u *)v16;
                v18 = v13->f0x28_64 + ((uint32_t)(uint16_t)v17 << 4);
                if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) goto continue_b15;
                if (*(uint64_u *)v18 == 0) goto continue_b15;
                if ((uint8_t)sub_14388abc0(a2, *(uint64_u *)v16) != 0) {
                    v11 = 16;
                    goto L_b17;
                }
                v15 = *(uint16_u *)&local_f28[28];
                v13 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            continue_b15:
                v14 = v14 + 1;
                v12 = v12 + 64;
            } while (v14 < v15);
            v11 = 0;
        }
    L_b17:
        a3->f0x130_8 = (a3->f0x130_8 & 0xef) | v11;
        sub_144e510e0(((struct class_1463708a0 *)(local_f28)));
        *(uint64_u *)&local_7c8[48] = 128;
        *(uint32_u *)&local_df8[1572] = 0;
        v19 = *(uint64_u *)&local_df8[1576];
        if ((uint64_t)local_7c8 != v19 && v19 != 0) {
            sub_144d9c130(v19);
        }
        *(uint32_u *)&local_df8[1568] = 6;
        *(uint64_u *)&local_df8[1576] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_df8)));
    } else {
        v20 = *(uint64_u *)local_588;
        if (v20 == 0) {
            return;
        }
        if ((uint8_t)sub_144ee9de0(v20, *(uint32_u *)&local_588[20]) == 0) {
            return;
        }
        sub_1451f54f0(((struct s_1451f54f0_0 *)(local_df8)), ((struct class_1461bf888 *)(local_588)), 0);
        *(ptr_u *)local_f28 = local_df8;
        *(uint64_u *)&local_f28[8] = 0;
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_f28)));
        v21 = ((struct s_1419ffe60_34 *)(*(ptr_u *)local_f28));
        if (v21 == NULL) {
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_df8)));
            return;
        }
        do {
            sub_140f6b510(((struct s_140acc9a0_0 *)(((char *)((void *)v21)) + 1360)), local_f48);
            v22 = *(float_u *)&local_f48[8];
            local_f68 = *(uint128_t *)(((char *)((void *)v5)) + 112);
            sub_144dc3790(&local_f68, local_f58);
            if (!(*(float_u *)&local_f58[8] > v22)) goto continue_b24;
            sub_144e3ba40(v21->f0x658_64, &local_f70);
            if ((uint8_t)sub_14388abc0(a2, local_f70) != 0) {
                a3->f0x130_8 = a3->f0x130_8 | 0x10;
            }
        continue_b24:
            sub_14033c5e0(((struct s_14033c5e0_0 *)(local_f28)));
            v21 = ((struct s_1419ffe60_34 *)(*(ptr_u *)local_f28));
        } while (v21 != NULL);
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_df8)));
    }
    return;
}
