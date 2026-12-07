#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144c82c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_140696050.h"
#include "americas/src/sub_story/game/scene/scene_1407fff00.h"
#include "americas/src/sub_story/game/script/script_14084ab70.h"
#include "americas/src/sub_story/game/scene/scene_140a83ca0.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/vfx/vfx_141747600.h"
#include "americas/src/sub_story/game/audio/audio_1419a22c0.h"
#include "americas/src/sub_story/game/physics/physics_14210f750.h"
#include "americas/src/sub_story/game/physics/physics_14210f780.h"
#include "americas/src/sub_story/game/vfx/vfx_142126a20.h"
#include "americas/src/sub_story/game/vfx/vfx_142504490.h"
#include "americas/src/sub_story/game/vfx/vfx_142507760.h"
#include "americas/src/sub_story/game/scene/scene_142969810.h"
#include "americas/src/sub_story/game/scene/scene_142e7e9b0.h"
#include "americas/src/sub_story/game/stats/stats_142e7eb50.h"
#include "americas/src/sub_story/game/scene/scene_143d38a20.h"
#include "americas/src/sub_story/game/vfx/vfx_144c82ab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14670e7e0::vf40(struct class_1463cd830 *a2, uint32_t a3)
{
    struct s_144c82c30_33 *v1;
    struct s_144c82c30_34 *v2, *v7, *v35, *v71;
    uint32_t v3, v5, v11, v13, v15, v16, v20, v22, v23, v36, v37, v45, v47, v48, v52, v54, v55, v63, v65,
        v66, v73, v78;
    struct s_144c82c30_35 *v4;
    v256_t v6;
    float v8, v41, v72;
    struct s_144c82c30_38 *v9;
    struct s_144c82c30_39 *v10;
    uint64_t v12, v17, v18, v31, v33, v38, v39, v59, v61, v62, v75, v76, v77, v82;
    struct s_144c82c30_47 *v14;
    struct s_144c82c30_48 *v19;
    struct s_144c82c30_49 *v21;
    struct s_144c82c30_43 *v24;
    struct s_144c82c30_50 *v25;
    int32_t v26, v29, v30, v57;
    uint128_t v27, v28, v60;
    struct s_144c82c30_45 *v32, *v40, *v44, *v58;
    struct s_1400affa0_1 *v34;
    struct s_144c82c30_55 *v42;
    struct s_144c82c30_56 *v43;
    struct s_144c82c30_53 *v46;
    void *v49, *v56, *v67;
    struct s_1407fff00_1 *v50;
    struct s_1400aec80_0 *v51;
    struct s_144c82c30_42 *v53;
    struct s_144c82c30_51 *v64;
    struct s_140696050_0 *v68;
    struct s_143d38a20_0 *v69;
    struct s_142505950_0 *v70;
    struct s_144c82c30_59 *v74;
    struct s_144c82c30_60 *v79;
    struct s_144c82c30_61 *v80;
    struct s_144c82c30_62 *v81;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint8_t local_2a8[4];
    uint32_t local_294;
    uint8_t local_290[8];
    uint8_t local_288[272];
    uint32_t local_178;
    uint32_t local_174;
    uint64_t local_170;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[58];

    if (((a2 != NULL) & (a3 == 6)) != 1) {
        return;
    }
    sub_1403805c0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_174);
    sub_1402499a0(a2, &local_170, local_174, 1, 0);
    v1 = (struct s_144c82c30_33 *)local_170;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   == 0) {
        return;
    }
    v2 = (struct s_144c82c30_34 *)this->f0x8_64;
    v3 = v2->f0x48_32;
    v4 = (struct s_144c82c30_35 *)sub_144dd0bd0(v1->f0x110_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v3 - 15;
    if (v5 <= 5) {
        switch ((uint64_t)v5) {
        case 0:
            v6 = *(v256_t *)&g_14615da40;
            *(uint64_u *)local_288 = 0;
            *(v256_u *)&local_288[8] = v6;
            *(uint64_u *)&local_288[40] = 0xbf800000;
            *(uint64_u *)&local_288[48] = 0xbf800000bf800000;
            *(uint64_u *)&local_288[56] = 0xffffffff00000000;
            *(uint32_u *)&local_288[64] = 0x1010001;
            *(uint16_u *)&local_288[68] = 0;
            *(uint8_t *)&local_288[70] = 0;
            *(uint64_u *)&local_288[72] = 0xbf800000bf800000;
            *(uint32_u *)&local_288[80] = 0xbf800000;
            *(v256_u *)&local_288[84] = v256(0, 0, 0, 0);
            *(v256_u *)&local_288[108] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_288[140] = 0xffffff;
            *(uint16_u *)&local_288[148] = 0;
            *(uint32_u *)&local_288[152] = 0xffffffff;
            *(uint64_u *)&local_288[156] = 0x3f80000000000000;
            *(uint32_u *)&local_288[164] = 0xffffffff;
            *(uint64_u *)&local_288[184] = 0;
            *(uint128_u *)&local_288[168] = 0;
            *(uint64_u *)&local_288[192] = 0x3f800000bf800000;
            *(uint64_u *)&local_288[200] = 0x3d4ccccdbf800000;
            *(uint64_u *)&local_288[208] = 0xbf80000040200000;
            *(uint128_u *)&local_288[216] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint128_u *)&local_288[232] = 0;
            }
            v7 = (struct s_144c82c30_34 *)this->f0x8_64;
            *(uint32_u *)&local_288[32] = v7->f0x4c_32;
            v8 = v7->f0x50_f32;
            if (v8 > 0.0f) {
                *(float_u *)&local_288[48] = v8;
            }
            v9 = (struct s_144c82c30_38 *)sub_1419a2c20(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), ((struct s_1400aec80_1 *)(local_288)));
            if (v9 == NULL) {
                v1->f0x198_32 = 0x1ffff;
            } else {
                v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                v11 = (uint32_t)(((uint64_t)v9 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                v1->f0x198_32 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                v12 = *(uint64_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_1453c0100)(v9->f0x9c_32, __noarg)))   + 24) + 444;
                *(uint8_t *)v12 = *(uint8_t *)v12 & 0xef;
                ((struct class_1462e6510 *)((struct class_1462e6510 *)v9))->class_14633e180__vf60_off1(3, 0, 0);
            }
            break;
        case 1:
            v13 = v1->f0x198_32;
            if (v13 != 0x1ffff) {
                v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v15 = v13 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) == 0) {
                    if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                        v17 = v14->f0x0_64;
                        if (v17 != 0) {
                            v18 = v15 * v14->f0x8_32;
                            goto L_b40;
                        }
                    }
                }
            }
            sub_1403805c0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)), &local_178);
            sub_140240750(a2, local_288, local_178, 1, 0);
            v19 = ((struct s_142126a20_32 *)(*(ptr_u *)local_288));
            if (v19 == NULL) break;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 17))(v19)   == 0) break;
            v20 = v19->f0x198_32;
            if (v20 == 0x1ffff) break;
            v21 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v22 = v20 & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
            if ((~v23 & v21->f0x30_32) != 0) break;
            if ((v23 & 0x7fe0000) != (v20 & 0xfffe0000)) break;
            v17 = v21->f0x0_64;
            if (v17 == 0) break;
            v18 = v22 * v21->f0x8_32;
            v2 = (struct s_144c82c30_34 *)this->f0x8_64;
        L_b40:
            v24 = (struct s_144c82c30_43 *)(v17 + v18);
            v25 = (struct s_144c82c30_50 *)sub_1453c0100(v24->f0x9c_32);
            if (f32_to_i32_trunc(v2->f0x5c_f32) != 999) {
                v26 = f32_to_i32_trunc(v2->f0x58_f32);
                if (v26 == 555) {
                    v27 = u128(0x3e9db22dbdc28f5c, 0x3e9db22d);
                } else {
                    v27 = 0;
                }
                if (v26 != 555) {
                    v28 = 0;
                } else {
                    v28 = u128(0x3e9db22d3dc28f5c, 0x3e9db22d);
                }
                v29 = f32_to_i32_trunc(v2->f0x4c_f32);
                v30 = f32_to_i32_trunc(v2->f0x50_f32);
                *(uint64_u *)&local_288[264] = v25->f0x18_64;
                *(uint64_u *)local_288 = 0xbf800000bf800000;
                *(uint32_u *)&local_288[8] = 0xbf800000;
                *(v256_u *)&local_288[12] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_288[42] = 0;
                *(uint64_u *)&local_288[56] = 0xbf8000003f800000;
                *(uint64_u *)&local_288[64] = 0xbf800000bf800000;
                *(uint128_t *)&local_288[80] = 0;
                *(uint8_t *)&local_288[96] = 0;
                *(uint64_u *)&local_288[100] = 0x3f800000;
                *(uint64_u *)&local_288[112] = 0;
                *(uint32_u *)&local_288[120] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_294 = v30;
                v31 = v30 != 1;
                *(uint32_u *)&local_288[124] = 0;
                local_118 = 0;
                local_128 = v28;
                sub_1400affa0(((struct s_1400aff80_0 *)(local_108)), v4, (uint32_t)v29, &local_128, ((uint64_t)(&local_118)), 0);
                v32 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_288[264]));
                v33 = (v31 | 0x20000) << 32;
                sub_141596de0(v32, ((struct s_140088f00_0 *)(local_290)), 0, v33, ((uint64_t)(local_108)), ((uint64_t)(local_288)), 0);
                v34 = (struct s_1400affa0_1 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)));
                if (v34 == NULL) goto L_b79;
                v35 = (struct s_144c82c30_34 *)this->f0x8_64;
                if (v35->f0x64_32 == 0) goto L_b79;
                v36 = v35->f0x60_32;
                *(uint64_u *)local_288 = 0xbf800000bf800000;
                *(uint32_u *)&local_288[8] = 0xbf800000;
                *(v256_u *)&local_288[12] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_288[42] = 0;
                *(uint64_u *)&local_288[56] = 0xbf8000003f800000;
                *(uint64_u *)&local_288[64] = 0xbf800000bf800000;
                *(uint128_t *)&local_288[80] = 0;
                *(uint8_t *)&local_288[96] = 0;
                *(uint64_u *)&local_288[100] = 0x3f800000;
                *(uint64_u *)&local_288[112] = 0;
                *(uint32_u *)&local_288[120] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    *(ptr_u *)&local_288[256] = v34;
                    sub_1455db994();
                    v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_288[256]));
                }
                *(uint32_u *)&local_288[124] = 0;
                local_138 = 0;
                local_148 = v27;
                sub_1400affa0(((struct s_1400aff80_0 *)(local_108)), v34, v36, &local_148, ((uint64_t)(&local_138)), 0);
                v37 = local_294;
                *(uint8_t *)local_2a8 = 0;
                local_2b8 = (uint64_t)local_108;
                local_2b0 = (uint64_t)local_288;
                v38 = (uint64_t)local_290;
                v39 = v37 == 1 ? (uint64_t)0x2000100000000 : 0x2000000000000;
                v40 = v32;
                sub_141596de0(v32, ((struct s_140088f00_0 *)(v38)), 0, v39, local_2b8, local_2b0, *(uint32_u *)local_2a8);
                v32 = v40;
                goto L_b79;
            }
            break;
        case 2:
            if (v4->f0x30_8 == 3) {
                v41 = v2->f0x4c_f32;
                if (f32_to_i32_trunc(v41) != 9999) {
                    if (!(v41 > 2222.0f)) {
                        if (!(v41 > 10.0f)) {
                            v42 = (struct s_144c82c30_55 *)sub_144f03110(v4->f0x9c_32);
                            if (v42 != NULL) {
                                v43 = (struct s_144c82c30_56 *)v42->f0x38_64;
                                if (v43 != NULL && v41 > 1.0f) {
                                    v44 = (struct s_144c82c30_45 *)sub_142e7e9b0(v43->f0x10_32);
                                    sub_14210f750(v44);
                                }
                            }
                        } else if (!(v41 > 20.0f)) {
                            sub_14084b780(v1);
                        } else {
                            v45 = v1->f0x198_32;
                            if (v45 != 0x1ffff) {
                                v46 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                v47 = v45 & 0x1ffff;
                                v48 = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2));
                                if ((~v48 & v46->f0x30_32) == 0) {
                                    if ((v48 & 0x7fe0000) == (v45 & 0xfffe0000)) {
                                        v49 = (void *)v46->f0x0_64;
                                        if (v49 != NULL) {
                                            v50 = ((struct s_1402b2330_0 *)(*(ptr_u *)(((char *)(sub_1453c0100(*(uint32_u *)(((char *)(v49)) + v47 * v46->f0x8_32 + 156)))) + 24)));
                                            sub_14210f750(v50);
                                            if (*(float_u *)(this->f0x8_64 + 76) > 30.0f) {
                                                sub_14210f780(v50, &local_158, 0x100003f000000);
                                                v51 = ((struct s_1400aec80_0 *)(*(ptr_u *)&g_14ab6c900));
                                                local_168 = v_fadd32x4(local_158, u128(0xbf800000, 0x0));
                                                sub_1407fff00(v51, v50, &local_158, &local_168, 0x3da3d70a, 0x3da3d70a, 0x41400000, 0);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v52 = v1->f0x198_32;
                    if (v52 != 0x1ffff) {
                        v53 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v54 = v52 & 0x1ffff;
                        v55 = *(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2));
                        if ((~v55 & v53->f0x30_32) == 0) {
                            if ((v55 & 0x7fe0000) == (v52 & 0xfffe0000)) {
                                v56 = (void *)v53->f0x0_64;
                                if (v56 != NULL) {
                                    v57 = f32_to_i32_trunc(v2->f0x50_f32);
                                    v24 = ((struct class_1462e6510 *)(((char *)(v56)) + v54 * v53->f0x8_32));
                                    v58 = ((struct s_1402b2330_0 *)(*(ptr_u *)(((char *)(sub_1453c0100(v24->f0x9c_32))) + 24)));
                                    *(uint64_u *)local_288 = 0xbf800000bf800000;
                                    *(uint32_u *)&local_288[8] = 0xbf800000;
                                    *(v256_u *)&local_288[12] = v256(0, 0, 0, 0);
                                    *(uint64_u *)&local_288[42] = 0;
                                    *(uint64_u *)&local_288[56] = 0xbf8000003f800000;
                                    *(uint64_u *)&local_288[64] = 0xbf800000bf800000;
                                    *(uint8_t *)&local_288[96] = 0;
                                    *(uint128_t *)&local_288[80] = 0;
                                    *(uint64_u *)&local_288[100] = 0x3f800000;
                                    *(uint64_u *)&local_288[112] = 0;
                                    *(uint32_u *)&local_288[120] = 0;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                        v2 = (struct s_144c82c30_34 *)this->f0x8_64;
                                    }
                                    *(uint32_u *)&local_288[124] = 0;
                                    v59 = v2->f0x58_64;
                                    v60 = v2->f0x54_32;
                                    local_2b0 = (uint64_t)local_288;
                                    local_2b8 = (uint64_t)local_108;
                                    *(uint8_t *)local_2a8 = 0;
                                    *(uint128_t *)local_108 = v_shuffle32x4(v_shuffle32x4(insert128(v60, v59, 64, 64), (uint128_t)v59, 0, 2, 5, 7), v60, 0, 1, 2, 4);
                                    *(uint64_u *)&local_108[48] = 0xffffffff00000000;
                                    *(v256_u *)&local_108[16] = v256(0, 0, 0, 0);
                                    *(uint16_u *)&local_108[56] = 0;
                                    v61 = (uint64_t)local_290;
                                    v62 = ((uint64_t)(v57 != 1) | 0x20000) << 32;
                                    v32 = v58;
                                    sub_141596de0(v58, ((struct s_140088f00_0 *)(v61)), 0, v62, local_2b8, local_2b0, *(uint32_u *)local_2a8);
                                    goto L_b79;
                                }
                            }
                        }
                    }
                }
            }
            break;
        case 3: case 4:
            break;
        case 5:
            if (v4->f0x30_8 != 2) {
                v63 = v1->f0x198_32;
                if (v63 != 0x1ffff) {
                    v64 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v65 = v63 & 0x1ffff;
                    v66 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)v65 << 2));
                    if ((~v66 & v64->f0x30_32) == 0) {
                        if ((v66 & 0x7fe0000) == (v63 & 0xfffe0000)) {
                            v67 = (void *)v64->f0x0_64;
                            if (v67 != NULL) {
                                v68 = ((struct s_1402b2330_0 *)(*(ptr_u *)(((char *)(sub_1453c0100(*(uint32_u *)(((char *)(v67)) + v65 * v64->f0x8_32 + 156)))) + 24)));
                                *(uint16_u *)&local_288[16] = 0;
                                *(uint128_t *)local_288 = 0;
                                sub_140a83ca0(v68, 0, ((struct s_140a83ca0_2 *)(local_288)), 0.0);
                                *(uint16_u *)&local_288[16] = 0;
                                *(uint128_t *)local_288 = 0;
                                sub_140a83ca0(v68, (__clobbered_rdx & 0xffffffffffff0000) | 1, ((struct s_140a83ca0_2 *)(local_288)), 0.0);
                            }
                        }
                    }
                }
            } else {
                v69 = (struct s_143d38a20_0 *)sub_14518cf60(v4->f0x9c_32);
                if (v69 != NULL) {
                    v70 = (struct s_142505950_0 *)sub_143d38a20(v69);
                    if (v70 != NULL) {
                        v71 = (struct s_144c82c30_34 *)this->f0x8_64;
                        v72 = v71->f0x4c_f32;
                        if (v72 > 40.0f) {
                            if (42.0f > v72) {
                                sub_142507760(v70, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(f32_to_i32_trunc(v71->f0x50_f32) != 0));
                                break;
                            }
                        }
                        if (v72 > 30.0f) {
                            if (32.0f > v72) break;
                        }
                        if (!(v72 > 20.0f)) {
                            sub_142507390(v70);
                        } else if (!(22.0f > v72)) {
                            sub_142507390(v70);
                        }
                    }
                }
            }
            break;
        default:
            __unreachable();
        }
    }
L_b81:
    if (v4->f0x30_8 != 3) {
        return;
    }
    v73 = v4->f0x9c_32;
    v74 = (struct s_144c82c30_59 *)sub_144e726b0(v73);
    if (v3 == 7) {
        if (!(*(float_u *)(this->f0x8_64 + 76) > 10.0f)) {
            v75 = sub_144ef6280(v73) + 24;
            *(uint8_t *)v75 = *(uint8_t *)v75 | 0x80;
        }
    } else if (v3 == 8) {
        v76 = sub_144ef6280(v73) + 24;
        *(uint8_t *)v76 = *(uint8_t *)v76 & 0x7f;
    } else {
        if (v3 != 12) {
            if ((v3 & 0xfffffffe) != 12) {
                if (v3 == 6) {
                    v74->f0x10_8 = v74->f0x10_8 | 2;
                    v74->f0x3bd_8 = f32_to_i32_trunc(*(float_u *)(this->f0x8_64 + 76));
                    return;
                }
                if (v3 != 14) {
                    return;
                }
                v77 = sub_144ef6280(v73) + 27;
                *(uint8_t *)v77 = *(uint8_t *)v77 & 0x7f;
                return;
            }
            v78 = v73;
        } else if (f32_to_i32_trunc(*(float_u *)(this->f0x8_64 + 80)) != 2002) {
            v78 = v73;
        } else {
            v79 = (struct s_144c82c30_60 *)sub_144f03110(v73);
            if (v79 == NULL) {
                v78 = v73;
            } else {
                v80 = (struct s_144c82c30_61 *)v79->f0x38_64;
                if (v80 == NULL) {
                    v78 = v73;
                } else {
                    sub_142e7eb50(v80->f0x10_32);
                    v81 = (struct s_144c82c30_62 *)sub_142e7e9b0(*(uint32_u *)(v79->f0x38_64 + 16));
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)*(uint64_u *)(v81->f0xb0_64 + 72)))->class_14633e180__vf60_off1(3, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
                    v81->f0x1bc_8 = v81->f0x1bc_8 | 0x10;
                    v78 = v4->f0x9c_32;
                }
            }
        }
        v82 = sub_144ef6280(v78) + 27;
        *(uint8_t *)v82 = *(uint8_t *)v82 | 0x80;
        sub_142969810(((struct s_140a39a50_33 *)(v74)), (uint8_t)f32_to_i32_trunc(*(float_u *)(this->f0x8_64 + 76)));
    }
    return;
L_b79:
    v32->f0x1bc_8 = v32->f0x1bc_8 | 0x10;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v24))->class_14633e180__vf60_off1(3, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    sub_14210f750(v32);
    goto L_b81;
}
