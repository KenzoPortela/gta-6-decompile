#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/frontend/frontend_140072c40.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5290.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bda0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038cad0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/network/network_140744ef0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8c650.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/scene/scene_140ec9d00.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14104b350.h"
#include "americas/src/sub_story/game/renderer/renderer_14104b360.h"
#include "americas/src/sub_story/game/network/network_141212e60.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/renderer/renderer_141524fd0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/camera/camera_1417ebe90.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/peds/peds_141bae830.h"
#include "americas/src/sub_story/game/system/system_141d12f20.h"
#include "americas/src/sub_story/game/network/network_142093b70.h"
#include "americas/src/sub_story/game/scene/scene_142134cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e14060.h"
#include "americas/src/sub_story/game/frontend/frontend_142e52620.h"
#include "americas/src/sub_story/game/frontend/frontend_142e527f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127240.h"
#include "americas/src/sub_story/game/animation/animation_1435f1de0.h"
#include "americas/src/sub_story/game/task/ai_143804550.h"
#include "americas/src/sub_story/game/scene/scene_143d2d720.h"
#include "americas/src/sub_story/game/system/system_143d6ce40.h"
#include "americas/src/sub_story/game/task/ai_1449b83e0.h"
#include "americas/src/sub_story/game/task/ai_1449b8410.h"
#include "americas/src/sub_story/game/task/ai_1449b8480.h"
#include "americas/src/sub_story/game/task/ai_1449b8870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/stats/stats_144f51140.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_14515da50.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/network/network_1452d3170.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/text/text_145403690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/control/control_14548bea0.h"
#include "americas/src/sub_story/game/system/system_1454e8ad0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14572a930.h"
#include "americas/src/sub_story/game/task/ai_14572a9e0.h"
#include "americas/src/sub_story/game/task/ai_14572aa50.h"
#include "americas/src/sub_story/game/task/ai_14572ab70.h"
#include "americas/src/sub_story/game/peds/peds_14572ae40.h"
#include "americas/src/sub_story/game/task/ai_14572b150.h"

int32_t class_1466a7c90::vf27(uint32_t a2, uint64_t a3)
{
    struct s_141046f40_32 *v1;
    uint32_t v2;

    v1 = (struct s_141046f40_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 1;
    }
    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (a2 == 4) {
            if ((uint32_t)a3 == 1) {
                sub_141047150(this, v1);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                sub_141049790(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_14104abf0(this, v1);
            return 0;
        }
        if (a2 > 9) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 1)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                sub_14104a580(this, v1);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_14104a8f0(this, v1);
            return 0;
        case 1:
            if ((uint32_t)a3 == 0) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_141049aa0(this, v1);
                return 0;
            }
            if ((uint32_t)a3 != 1) {
                return 0;
            }
            sub_14104a650(this, v1);
            return 0;
        case 2:
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                sub_14572a930(this, v1, a3, 0x4676f830);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 1)) {
                return 0;
            }
            sub_14572ae40(this, v1);
            return 0;
        case 3:
            if ((uint32_t)a3 == 1) {
                sub_1449b8870(this, v1);
                return 0;
            }
            break;
        case 4:
            return 1;
        case 5:
            if ((uint32_t)a3 == 1) {
                sub_141049b00(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_14572ab70(this, v1);
            return 0;
        case 6:
            if ((uint32_t)a3 == 0) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_1449b8c80(v1->f0x9c_32);
                return 0;
            }
            if ((uint32_t)a3 != 1) {
                return 0;
            }
            sub_1449b8910(this, v1);
            return 0;
        case 7:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 1)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1449b8e00(this, v1, a3, 0x4676f830);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1449b8cb0(this, v1);
            return 0;
        case 8:
            if ((uint32_t)a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1449b8ea0(this, v1);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1449b8e60(v1);
            return 0;
        case 9:
            if ((uint32_t)a3 == 1) {
                return sub_14104a4c0(this, v1);
            }
            if ((uint32_t)a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_14572a9e0(this);
            return 0;
        default:
            __unreachable();
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

void sub_141047150(struct class_1466a7c90 *a1, struct s_141047150_1 *a2)
{
    uint32_t v1, v2, v7, v8, v9, v21, v25, v26, v31, v32, v36, v37, v38, v43, v46, v47, v60, v61, v65;
    struct s_141047150_33 *v3;
    struct s_141047150_36 *v4, *v35, *v39;
    uint64_t v5, v11, v13, v16, v17, v23, v28, v41, v52, v54, v57, v58;
    struct s_141047150_34 *v6;
    int32_t v10, v12, v15, v19, v20, v50, v53, v56;
    struct s_141047150_44 *v14;
    int64_t v18;
    uint16_t v22;
    struct s_141047150_35 *v24;
    void *v27, *v40;
    uint128_t v29, v30, v33, v34;
    bool v42, v64;
    struct s_141047150_37 *v44;
    struct s_141047150_38 *v45;
    struct s_141047150_40 *v48;
    uint8_t v49, v51, v62, v63;
    struct s_141047150_41 *v55;
    struct s_141047150_42 *v59;
    struct s_141047150_43 *v66;
    struct s_1410497d0_2 *v67;
    uint8_t local_1f8[48];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[14];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x274_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x20) == 0), 0)) {
        v2 = a2->f0x9c_32;
        v3 = (struct s_141047150_33 *)sub_144fe39f0(v2);
        if (v3 != NULL) {
            if (__builtin_expect(!!(sub_145403690(v3->f0x8_64, ((struct class_146628a10 *)(v3->f0x78_64))) == 0), 0)) {
                if (a1->f0x68_32 == 0) {
                    v4 = NULL;
                } else {
                    v4 = (struct s_141047150_36 *)a1->f0x20_64;
                }
                if ((uint8_t)sub_1410497a0(v4) == 0) {
                    a1->f0x274_32 = v1 | 0x18;
                    v5 = 9;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                    sub_144ecf9b0(); return;
                }
            }
        }
        v6 = (struct s_141047150_34 *)sub_144e24670(v2);
        if (__builtin_expect(!!(a1->f0x2b6_8 == 1), 0)) {
            v7 = a1->f0x2c4_32;
            v8 = a1->f0x2c8_32;
            v9 = *(uint32_u *)&g_14abbef40;
            if (__builtin_expect(!!(v9 - (v7 > v8 ? v7 : v8) >= 2001), 0)) {
                a1->f0x2c8_32 = v9;
                if ((a1->f0x141_8 & 2) != 0) {
                    sub_1449b9790(a1);
                    sub_144ecf9b0(); return;
                }
                v10 = a1->f0x68_32;
                if (v10 < 1) {
                    sub_144ecf9b0(); return;
                }
                v11 = (int64_t)v10 + 1;
                v12 = 0;
                do {
                    v13 = *(uint64_u *)(((char *)((void *)a1)) + (v11 << 3) + 16);
                    if (v13 != 0) {
                        *(uint64_u *)(local_1f8 + ((int64_t)v12 << 3) + 176) = v13;
                        v12 = v12 + 1;
                    }
                    v11 = v11 - 1;
                } while (v11 > 1);
                if (v12 == 0) {
                    sub_144ecf9b0(); return;
                }
                for (;;) {
                    v14 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_1f8 + ((int64_t)v12 << 3) + 168)));
                    if ((v14->f0xd0_32 & 0x7ff) == 516) break;
                    v15 = v14->f0x68_32;
                    v12 = v12 - 1;
                    if (v15 < 1) goto continue_b103;
                    v16 = (int64_t)v15 + 1;
                    do {
                        v17 = *(uint64_u *)(((char *)((void *)v14)) + (v16 << 3) + 16);
                        if (v17 != 0) {
                            *(uint64_u *)(local_1f8 + ((int64_t)v12 << 3) + 176) = v17;
                            v12 = v12 + 1;
                        }
                        v16 = v16 - 1;
                    } while (v16 > 1);
                continue_b103:
                    if (v12 == 0) {
                        sub_144ecf9b0(); return;
                    }
                }
                if (v6 == NULL) {
                    sub_144ecf9b0(); return;
                }
                if ((uint8_t)sub_144eb5740(v6->f0x5d0_16, v6->f0x5d8_16) == 0) {
                    v18 = 2;
                } else {
                    v19 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144eb6c10)(((char *)((void *)v6)) + 1488, 2)   - 1;
                    v20 = (int32_t)(int16_t)v6->f0x6e8_16 + 2;
                    v18 = (uint32_t)(v20 >= v19 ? v19 : v20);
                }
                sub_140ec9d00(v14, v18);
                sub_144ecf9b0(); return;
            }
        }
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_1c8);
        v21 = a1->f0x1f0_32;
        v22 = a1->f0x270_32;
        v23 = (uint64_t)v21 & 0x1ffff;
        if (v23 != 0x1ffff) {
            v24 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
            if (v24 != NULL) {
                v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                if (((v25 >> 17) & 0x3ff) == v21 >> 22 && (v26 = v24->f0x30_32, (v25 & v26) == v26) && v24->f0x0_64 != 0) goto L_b9;
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_1c8)) & 7) == 0) {
            v5 = 9;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
            sub_144ecf9b0(); return;
        }
    L_b9:
        sub_1410481d0(a1, a2);
        sub_141047c60(a1);
        if ((uint8_t)sub_141049190(a1, a2) != 0) {
            if ((v22 >> 12) & 1) {
                v5 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                sub_144ecf9b0(); return;
            }
            if (a1->f0xd4_f32 > 2.0f) {
                v5 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                sub_144ecf9b0(); return;
            }
        }
        v27 = ((char *)((void *)a2)) + 112;
        local_188 = *(uint128_t *)v27;
        sub_144dc3790(&local_188, local_158);
        v28 = sub_1410479a0(local_158, 50.0f, 250.0f, 100.0f);
        if (a1->f0xd8_f32 > 1.5f) {
            local_198 = *(uint128_t *)v27;
            sub_144dc3790(&local_198, &local_168);
            v29 = v_fsub32x4(local_1c8, local_168);
            v30 = v_fmul32x4(v29, v29);
            if ((~(uint8_t)v28 & !(10000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))))) == 0) {
                *(uint16_u *)&local_148[12] = 0;
                *(uint32_u *)local_148 = 0x40f00000;
                *(uint64_u *)&local_148[4] = 500;
                *(uint16_u *)&local_148[8] = 257;
                *(uint8_t *)&local_148[11] = 1;
                *(uint8_t *)&local_148[12] = 1;
                sub_1410483d0(((struct s_1410483d0_0 *)(&g_14a4a2a00)), a2, ((struct s_1410483d0_2 *)(local_148)));
            }
        }
        if ((uint8_t)(a2->f0xfa_8 - 9) >= 3) {
            if (__builtin_expect(!!((uint8_t)sub_141047b80(a1, a2) != 0), 0)) {
                v5 = 7;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                sub_144ecf9b0(); return;
            }
            v31 = a1->f0x270_32;
            v32 = a2->f0x9c_32;
            if (((uint8_t)v31 & 0x20) == 0) {
                if ((uint8_t)sub_141047980(v31, v32) == 0) goto L_b17;
            }
            if (__builtin_expect(!!((uint8_t)sub_144dc1db0(v32) == 0), 0)) {
                if ((uint8_t)sub_1449b8f00(a1, a2, 4) != 0) {
                    a1->f0xca_8 = a1->f0xca_8 | 2;
                    a1->f0x274_8 = a1->f0x274_8 | 8;
                    v5 = 9;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                    sub_144ecf9b0(); return;
                }
            }
        }
    L_b17:
        v33 = local_1c8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v33, 0)) & 7) != 0) {
            v34 = *(uint128_t *)v27;
            local_1b8 = v33;
            local_1a8 = v34;
            if ((uint8_t)sub_141047d30(a1, &local_1a8, &local_1b8) != 0) {
                v5 = 9;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                sub_144ecf9b0(); return;
            }
        }
        if ((a1->f0x272_8 & 1) != 0) {
            sub_141047e30(((struct s_14012e600_0 *)(((char *)((void *)a1)) + 752)), 3);
        }
        sub_1410488c0(a1, a2);
        sub_1410479c0(a1, a2);
        if (a1->f0x68_32 != 0) {
            v35 = (struct s_141047150_36 *)a1->f0x20_64;
            if (__builtin_expect(!!(v35 != NULL), 0)) {
                v36 = v35->f0xd0_32;
                if ((v36 & 0x7ff) == 462) {
                    if (v35->f0x68_32 == 0) goto L_b26;
                    v35 = (struct s_141047150_36 *)v35->f0x20_64;
                    if (v35 == NULL) goto L_b26;
                    v37 = v35->f0xd0_32;
                } else {
                    v37 = v36;
                }
                if ((v37 & 0x7ff) == 516) {
                    *(uint128_t *)(((char *)((void *)v35)) + 848) = *(uint128_t *)(((char *)((void *)a1)) + 672);
                    if ((a1->f0x271_8 & 0x40) != 0) {
                        v38 = *(uint32_u *)&g_14abbef40;
                        if (v38 - a1->f0x2dc_32 >= 1001) {
                            sub_1449b9470(&local_178, a2);
                            *(uint128_t *)(((char *)((void *)v35)) + 864) = local_178;
                            a1->f0x2dc_32 = v38;
                        }
                    }
                }
            }
        }
    L_b26:
        if (a1->f0x68_32 == 0) {
            v39 = NULL;
        } else {
            v39 = (struct s_141047150_36 *)a1->f0x20_64;
        }
        if (v6 == NULL) {
            sub_144ecf9b0(); return;
        }
        v40 = ((char *)((void *)v6)) + 4288;
        v41 = sub_140072c40(v40, 0.0f);
        v42 = v39 == NULL;
        if (!v42 && (uint8_t)v41 == 0 && (v39->f0xd0_32 & 0x7ff) == 516) {
            if (a1->f0xd4_f32 > 2.0f) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                sub_144ecf9b0(); return;
            }
        }
        v43 = a2->f0x9c_32;
        v44 = (struct s_141047150_37 *)sub_144f85630(v43);
        if (v44 == NULL) {
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_144eb5740(v44->f0x0_16, v44->f0x8_16) == 0) {
            sub_144ecf9b0(); return;
        }
        v45 = (struct s_141047150_38 *)sub_145229d80(v44);
        if (__builtin_expect(!!(v42 || v45 == NULL), 0)) {
            sub_144ecf9b0(); return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v46 = a2->f0x9c_32;
        } else {
            v46 = v43;
        }
        v47 = ((uint32_t)1 << (v45->f0x2b_8 & 0x1f)) & v6->f0xe88_32;
        v48 = (struct s_141047150_40 *)sub_144eb34d0(v46);
        *(uint32_u *)&local_1f8[44] = v46;
        if (v48 != NULL) {
            v49 = v48->f0x10_8 >> 7;
        } else {
            v49 = 0;
        }
        v50 = a1->f0x68_32;
        if (v50 < 1) {
            v51 = 0;
        } else {
            v52 = (int64_t)v50 + 1;
            v53 = 0;
            do {
                v54 = *(uint64_u *)(((char *)((void *)a1)) + (v52 << 3) + 16);
                if (v54 != 0) {
                    *(uint64_u *)(local_1f8 + ((int64_t)v53 << 3) + 176) = v54;
                    v53 = v53 + 1;
                }
                v52 = v52 - 1;
            } while (v52 > 1);
            while (v53 != 0) {
                v55 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_1f8 + ((int64_t)v53 << 3) + 168)));
                if (__builtin_expect(!!((v55->f0xd0_32 & 0x7ff) == 475), 0)) {
                    v51 = v55 != NULL;
                    goto L_b54;
                }
                v56 = v55->f0x68_32;
                v53 = v53 - 1;
                if (v56 < 1) continue;
                v57 = (int64_t)v56 + 1;
                do {
                    v58 = *(uint64_u *)(((char *)((void *)v55)) + (v57 << 3) + 16);
                    if (v58 != 0) {
                        *(uint64_u *)(local_1f8 + ((int64_t)v53 << 3) + 176) = v58;
                        v53 = v53 + 1;
                    }
                    v57 = v57 - 1;
                } while (v57 > 1);
            }
            v51 = 0;
        }
    L_b54:
        v59 = (struct s_141047150_42 *)v6->f0x700_64;
        v60 = a1->f0x140_32;
        v61 = v39->f0x140_32;
        if ((int32_t)v59->f0x15f0_32 < 1) {
            v62 = 0;
        } else {
            v62 = v59->f0x1680_8;
        }
        v63 = (v60 >> 30) & 1;
        v64 = v47 == 0;
        if (((v51 | (v49 | (((uint8_t)sub_140072c40(v40, 0.0f) ^ 1) | v64) | v62) | (!((v61 >> 30) & 1) ^ v63)) & 1) == 0) {
            if (a1->f0xd4_f32 > 2.0f) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                sub_144ecf9b0(); return;
            }
        }
        v65 = *(uint32_u *)&local_1f8[44];
        if ((a1->f0x270_8 & 8) == 0) {
            sub_144ecf9b0(); return;
        }
        v66 = (struct s_141047150_43 *)sub_144fe39f0(v65);
        if (v66 == NULL) {
            sub_144ecf9b0(); return;
        }
        v67 = (struct s_1410497d0_2 *)sub_145403690(v66->f0x8_64, ((struct class_146628a10 *)(v66->f0x78_64)));
        if (v67 == NULL) {
            sub_144ecf9b0(); return;
        }
        sub_1410497d0(a1, a2, v67);
        sub_144ecf9b0(); return;
    }
    a1->f0x274_32 = v1 & 0xffffffdf;
    v5 = 6;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
    sub_144ecf9b0(); return;
}

int32_t sub_141047980(uint32_t a1, uint32_t a2)
{
    if ((a1 & 0x24000) != 0) {
        return 0;
    }
    return sub_141047a00(a2);
}

uint64_t sub_1410479a0(void *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_141047a80(((struct s_140005a50_0 *)(&local_18)), a2, a3, a4);
}

uint64_t sub_1410479c0(struct class_1466a7c90 *a1, struct s_141047fd0_1 *a2)
{
    uint64_t v1;

    v1 = sub_141047fd0(a1, a2);
    if ((a1->f0x275_8 & 0x10) == 0) {
        v1 = sub_1450c9840(a2);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            return sub_141048640(a1, a2);
        }
    }
    return v1;
}

int8_t sub_141047a00(uint32_t a1)
{
    struct s_141047a00_32 *v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = (struct s_141047a00_32 *)sub_144e24670(a1);
    if (__builtin_expect(!!((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = sub_1451ba5a0(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
        v4 = sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
        if (__builtin_expect(!!(v3 == 0 || *(uint8_t *)(v3 + 43) <= 4), 1)) {
            v2 = 0;
        } else {
            v2 = *(uint8_t *)(v3 + 49) & 1;
        }
        if (__builtin_expect(!!(v4 != 0 && *(uint8_t *)(v4 + 43) > 4), 0)) {
            return v2 | (*(uint8_t *)(v4 + 49) & 1);
        }
    }
    return v2 | 0;
}

uint64_t sub_141047a80(struct s_141047a80_0 *a1, float a2, float a3, float a4)
{
    uint64_t rax;
    void *v1, *v2;
    uint64_t v3;
    uint128_t v4, v5, v6;
    float v7;
    bool v8;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (void *)sub_144e3bfa0(((void *)(*(uint64_u *)&g_14a94d9f0)));
        v3 = sub_1452d3170(v2, a1->f0x0_32, a1->f0x4_32, a1->f0x8_32, a2, 0);
        local_78 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_78, &local_68);
        v4 = v_fsub32x4(local_68, *(uint128_u *)a1);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = a4 * a4 > v7;
        rax = v8;
        a1 = (struct s_141047a80_0 *)(uint64_t)((uint32_t)v3 == 0 ? (uint32_t)v8 : (uint32_t)(a3 * a3 > v7));
    }
    return (rax & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)a1);
}

int8_t sub_141047b80(struct class_1466a7c90 *a1, struct s_141047b80_1 *a2)
{
    uint32_t v1, v3, v4, v8;
    struct s_141047b80_33 *v2;
    uint128_t v5, v6, v7;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!((a1->f0x270_8 & 1) == 0), 1)) {
        return 0;
    }
    v1 = a1->f0x274_32;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = ((struct s_140377240_1 *)(*(ptr_u *)(sub_144e24670(a2->f0x9c_32) + 1792)));
        v3 = v2->f0x15f0_32;
        if ((int32_t)v3 >= 1) {
            v4 = v2->f0x15f4_32;
            if (v4 < v3) {
                v5 = *(uint128_t *)(((char *)((void *)v2)) + (uint64_t)v4 * 160 + 32);
                local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_58, &local_48);
                v6 = v_shuffle32x4(v_fmul32x4((uint128_t)a2->f0x40_64, (uint128_t)(uint64_t)v_fsub32x4(v5, local_48)), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = (uint32_t)(((uint64_t)((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 1) + 2) | v1;
                a1->f0x274_32 = v8;
                return 1;
            }
        }
    }
    return 0;
}

void sub_141047c60(struct class_1466a7c90 *a1)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_141047c60_32 *v5;
    uint32_t v9;
    uint8_t local_108[264];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        a1->f0x275_8 = a1->f0x275_8 & 0xfb;
        return;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        a1->f0x275_8 = a1->f0x275_8 & 0xfb;
        return;
    }
    for (;;) {
        v5 = ((struct s_141047c60_32 *)(*(ptr_u *)(local_108 + ((int64_t)v3 << 3) - 8)));
        if ((v5->f0xd0_32 & 0x7ff) == 475) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b13;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b13:
        if (v3 == 0) {
            a1->f0x275_8 = a1->f0x275_8 & 0xfb;
            return;
        }
    }
    v9 = a1->f0x274_32;
    if ((v9 >> 10) & 1) {
        return;
    }
    if (v5->f0xd8_f32 * 1000.0f > 25000.0f || v5->f0x2b0_32 >= 10) {
        a1->f0x274_32 = v9 | 0x400;
    }
    return;
}

int8_t sub_141047d30(struct class_1466a7c90 *a1, void *a2, void *a3)
{
    float v1, v7;
    uint128_t v2, v3, v5, v6, v8, v9;
    uint8_t v4;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x284_f32;
    v2 = *(uint128_t *)a2;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        v3 = *(uint128_t *)a3;
        local_88 = v2;
        sub_144dc3790(&local_88, &local_68);
        v4 = 1;
        v5 = v_fsub32x4(local_68, v3);
        v6 = v_fmul32x4(v5, v5);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > v1 * v1) {
            return v4;
        }
    }
    v7 = a1->f0x288_f32;
    if (__builtin_expect(!!(v7 > 0.0f), 0)) {
        local_98 = v2;
        sub_144dc3790(&local_98, &local_78);
        v8 = v_fsub32x4(local_78, *(uint128_u *)(((char *)((void *)a1)) + 592));
        v9 = v_fmul32x4(v8, v8);
        return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > v7 * v7;
    }
    return 0;
}

void sub_141047e30(struct s_141047e30_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5;
    struct s_141047e30_32 *v3;
    void *v6, *v7;
    struct s_141047e30_33 *v8;
    struct s_144edb730_0 *v9;
    uint128_t v10, v11, v12, v13;
    float v14;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2;
    v2 = a1->f0x38_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v8 = (struct s_141047e30_33 *)sub_144eb3750(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 != NULL) {
        v9 = (struct s_144edb730_0 *)sub_144fa1860(v8->f0x9c_32);
        if (v9 != NULL) {
            if ((uint8_t)sub_144edb730(v9, 157) != 0) {
                a1->f0x6c_32 = 1;
                sub_141047fa0(a1, ((struct s_1400016d0_33 *)(v7)), __noarg, __noarg); return;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x60_32 != 2), 0)) {
        v10 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) != 0) {
            local_68 = *(uint128_t *)(((char *)(v7)) + 112);
            sub_144dc3790(&local_68, &local_58);
            v11 = v_fsub32x4(local_58, v10);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            if (__builtin_expect(!!(v14 > 4900.0f), 0)) {
                v1 = (a2 > 2 ? a2 : 2) - 2;
            } else if (v14 > 2025.0f) {
                v1 = a2 - 1;
            }
        }
    }
    a1->f0x6c_32 = v1;
    if (v1 != 0) {
        sub_141047fa0(a1, ((struct s_1400016d0_33 *)(v7)), __noarg, __noarg); return;
    }
    return;
}

void sub_141047fa0(struct s_141047fa0_0 *a1, struct s_14572b150_1 *a2, uint8_t a3, uint64_t a4)
{
    if (__builtin_expect(!!(a1->f0x60_32 != 2), 0)) {
        sub_14572b150(a1, a2, a3, a4);
        a1->f0x60_32 = 2;
    }
    return;
}

uint64_t sub_141047fd0(struct class_1466a7c90 *a1, struct s_141047fd0_1 *a2)
{
    uint128_t v1, v4;
    int32_t v2, v9, v11;
    bool v3;
    struct s_1454e8ad0_0 *v5;
    uint8_t v6, v10;
    struct s_141047fd0_33 *v7;
    struct s_141047fd0_35 *v8;
    struct s_141047fd0_36 *v12;
    float v13;
    uint128_t local_58;

    sub_144fe3470(&local_58, a2, 0);
    v1 = local_58;
    v2 = a1->f0x274_32;
    v3 = *(uint32_u *)&g_14abbef40 - a1->f0x2c0_32 > 1500;
    v4 = v_fmul32x4(v1, v1);
    v5 = (struct s_1454e8ad0_0 *)sub_14515d910(a2->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = (struct s_141047fd0_33 *)sub_1454e8ad0(v5);
        if (v7 == NULL) {
            v6 = 0;
        } else {
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 != -1) {
                } else {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v8 = (struct s_141047fd0_35 *)v7->f0x1188_64;
            if (v8 == NULL) {
                v8 = ((struct s_140049ac0_43 *)(*(ptr_u *)&g_14a01fe40));
            }
            v6 = v8->f0x14_f32 > 2.0f;
        }
    }
    v9 = a1->f0x274_32;
    v10 = (uint8_t)(v2 >> 11) & v3;
    if ((v9 >> 12) & 1 && ((v6 ^ 1) | ((int16_t)v9 < 0)) == 0) {
        sub_1404f0ed0(a2, 0xd2389192, 0, 0);
        v11 = a1->f0x274_32 | 0x8000;
        a1->f0x274_32 = v11;
        v12 = (struct s_141047fd0_36 *)(uint64_t)v11;
    } else {
        v12 = (struct s_141047fd0_36 *)(uint64_t)v9;
    }
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (((v13 > 4.0f) | v10) != 0) {
        if (((uint64_t)v12 >> 12) & 1) {
            a1->f0x274_32 = (uint32_t)(uint64_t)v12 & 0xffff6fff;
            ((__regs_t (*)(FD_ANYARGS))sub_14104a750)(a2->f0x9c_32,   &v12);
        }
        if (!(v13 > 4.0f)) {
            return (uint64_t)v12;
        }
        v12 = (struct s_141047fd0_36 *)(uint64_t)(a1->f0x274_32 & 0xfffff7ff);
    } else {
        if (((uint64_t)v12 >> 11) & 1) {
            return (uint64_t)v12;
        }
        v12 = (struct s_141047fd0_36 *)sub_144e24670(a2->f0x9c_32);
        if (v12 == NULL) {
            return (uint64_t)v12;
        }
        if (!(v12->f0x10a8_f32 > 20.0f)) {
            return (uint64_t)v12;
        }
        sub_14572aa50(a1, a2);
        v12 = (struct s_141047fd0_36 *)(uint64_t)(a1->f0x274_32 | 0x800);
    }
    a1->f0x274_32 = (uint32_t)(uint64_t)v12;
    return (uint64_t)v12;
}

void sub_1410481d0(struct class_1466a7c90 *a1, struct s_1410481d0_1 *a2)
{
    uint32_t v1, v4, v5, v14, v16, v18, v19, v20;
    struct s_1410481d0_32 *v2;
    uint8_t v3;
    struct s_1410481d0_33 *v6;
    struct s_1410481d0_34 *v7;
    bool v8, v21;
    struct s_1410481d0_35 *v9;
    uint128_t v10, v11;
    float v12, v13;
    uint64_t v15;
    struct s_1410481d0_36 *v17;
    uint128_t local_38;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1410481d0_32 *)sub_144e24670(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v4 = v2->f0x130_32;
        v5 = v4 & 0x4000000;
        if (v5 != 0) {
            v3 = v5 >> 26;
        } else {
            v6 = (struct s_1410481d0_33 *)sub_144f581d0((uint8_t)v4, v2->f0x178_64);
            if (v6 != NULL) {
                v3 = 1.0f >= v6->f0x48_f32;
            } else {
                v3 = 0;
            }
        }
        v7 = (struct s_1410481d0_34 *)sub_144fe39f0(v1);
        v8 = v7 == NULL;
        if (!v8 && v3 == 0) {
            v3 = (uint8_t)sub_1450c9980(((struct class_146628a10 *)(v7->f0x90_64)), 556);
        }
        if (!v8 && v3 == 0 && (int8_t)a1->f0x140_8 <= -1) {
            v9 = (struct s_1410481d0_35 *)sub_145403690(v7->f0x8_64, ((struct class_146628a10 *)(v7->f0x78_64)));
            if (v9 == NULL) {
                v3 = 0;
            } else {
                v3 = (v9->f0xd0_32 & 0x1fc0000) == 0xc0000;
            }
        }
    }
    sub_144fe3470(&local_38, a2, 0);
    if (v3 == 0) {
        v10 = local_38;
        v11 = v_fmul32x4(v10, v10);
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32))) > 1.5f)) {
            v14 = a1->f0x2b0_32;
            v15 = sub_144dc06c0(v14);
            v16 = a1->f0x2e0_32;
            if (__builtin_expect(!!(v16 != 0x1ffff), 0)) {
                v17 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
                v18 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)(v16 & 0x1ffff) << 2));
                if ((~v18 & v17->f0x30_32) != 0 || (v18 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                    v19 = 2500;
                    v20 = 5000;
                } else {
                    v21 = v17->f0x0_64 != 0;
                    v19 = v21 ? (uint32_t)500 : 2500;
                    v20 = v21 ? (uint32_t)500 : 5000;
                }
            } else {
                v19 = 2500;
                v20 = 5000;
            }
            if (v14 == 0) {
                return;
            }
            if ((uint32_t)v15 > v19) {
                a1->f0x275_8 = a1->f0x275_8 | 2;
            }
            if ((uint32_t)v15 <= v20) {
                return;
            }
            a1->f0x276_8 = a1->f0x276_8 | 1;
            return;
        }
    }
    a1->f0x2b0_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x274_32 = a1->f0x274_32 & 0xfffefdff;
    return;
}

uint64_t sub_1410483d0(struct s_1410483d0_0 *a1, struct s_1410483d0_1 *a2, struct s_1410483d0_2 *a3)
{
    struct s_1410483d0_32 *v1;
    uint32_t v2, v3, v4, v11, v19;
    struct s_1410483d0_33 *v5, *v6, *v16;
    uint64_t v7, v15;
    uint8_t v8, v9, v12, v18;
    void *v10, *v17;
    uint128_t v13, v14;
    uint32_t local_3c;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c747e8)));
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = a1->f0x4_32;
    v3 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v4 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    if (v2 != 0) {
        v5 = (struct s_1410483d0_33 *)a1->f0x8_64;
        v6 = v5;
        v7 = 0;
        do {
            if (v6->f0x0_32 != v4) goto continue_14104843b;
            v8 = a3->f0xc_8;
            if (__builtin_expect(!!(v8 != v6->f0x13_8), 0)) {
                if (v8 == 0 || (a2->f0xec_8 & 0x20) == 0) {
                    v9 = 0;
                } else {
                    sub_141524fd0(a2, 0);
                    v9 = 1;
                    v5 = (struct s_1410483d0_33 *)a1->f0x8_64;
                }
                *(uint8_t *)(((char *)((void *)v5)) + v7 * 24 + 19) = v9;
            }
            v10 = ((char *)((void *)v5)) + v7 * 24;
            *(float_u *)(((char *)(v10)) + 12) = f32_min_x86(25.0f, a3->f0x0_f32);
            *(uint8_t *)(((char *)(v10)) + 16) = a3->f0x8_8;
            *(uint8_t *)(((char *)(v10)) + 17) = a3->f0x9_8;
            *(uint8_t *)(((char *)(v10)) + 18) = a3->f0xa_8;
            *(uint8_t *)(((char *)(v10)) + 20) = a3->f0xd_8;
            v11 = a3->f0x4_32;
            *(uint32_u *)(((char *)(v10)) + 8) = v11 == -1 ? v11 : *(uint32_u *)&g_14abbef40 + v11;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c747e8)))));
        continue_14104843b:
            v7 = v7 + 1;
            v6 = ((struct s_1410483d0_33 *)(((char *)((void *)v6)) + 24));
        } while (v2 != v7);
    }
    if (a3->f0x8_8 == 1) {
        v12 = a2->f0x30_8;
        if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v12, a2->f0x9c_32, &local_3c) == 0), 0)) {
            v13 = 0;
        } else {
            v13 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v12 << 3)) + 8) + ((uint64_t)local_3c << 4));
        }
        v14 = v_fmul32x4(v13, v13);
        if (0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c747e8)))));
        }
    }
    if (__builtin_expect(!!(v2 >= 5 && a3->f0xb_8 != 0), 1)) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c747e8)))));
    }
    if (__builtin_expect(!!(v2 == a1->f0x0_32), 0)) {
        sub_14104ab60(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v15 = a1->f0x4_32;
    } else {
        v15 = v2;
    }
    v16 = (struct s_1410483d0_33 *)a1->f0x8_64;
    a1->f0x4_32 = v15 + 1;
    v17 = ((char *)((void *)v16)) + (uint64_t)(uint32_t)v15 * 24;
    if (v16 != NULL) {
        *(uint64_u *)(((char *)(v17)) + 8) = 0x4120000000000000;
        *(uint32_u *)(((char *)(v17)) + 16) = 0;
        *(uint8_t *)(((char *)(v17)) + 20) = 0;
    }
    *(uint32_u *)v17 = v4;
    *(float_u *)(((char *)(v17)) + 12) = f32_min_x86(25.0f, a3->f0x0_f32);
    *(uint32_u *)(((char *)(v17)) + 4) = *(uint32_u *)&g_14abbef40;
    *(uint8_t *)(((char *)(v17)) + 16) = a3->f0x8_8;
    *(uint8_t *)(((char *)(v17)) + 17) = a3->f0x9_8;
    *(uint8_t *)(((char *)(v17)) + 18) = a3->f0xa_8;
    *(uint8_t *)(((char *)(v17)) + 20) = a3->f0xd_8;
    if (__builtin_expect(!!(a3->f0xc_8 == 1 && (a2->f0xec_8 & 0x20) != 0), 0)) {
        sub_141524fd0(a2, 0);
        v18 = 1;
    } else {
        v18 = 0;
    }
    *(uint8_t *)(((char *)(v17)) + 19) = v18;
    v19 = a3->f0x4_32;
    *(uint32_u *)(((char *)(v17)) + 8) = v19 == -1 ? v19 : *(uint32_u *)&g_14abbef40 + v19;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c747e8)))));
}

uint64_t sub_141048640(struct class_1466a7c90 *a1, struct s_141048640_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v14;
    struct s_141048640_32 *v3;
    float v5;
    uint128_t v6, v7, v12, v13;
    uint8_t v8;
    bool v9;
    struct s_141048640_33 *v10;
    uint64_t v11;
    uint8_t local_78[29];

    v1 = a2->f0x9c_32;
    v2 = (void *)sub_144ec2d10(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_141048640_32 *)sub_144e24670(v1);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = a1->f0x270_32;
    if (__builtin_expect(!!((v4 & 0x24000) != 0), 0)) {
        if ((uint8_t)sub_144eb5740(v3->f0x5d0_16, v3->f0x5d8_16) == 0) {
            v5 = a1->f0x2b8_f32;
            v6 = 0;
            v7 = 0;
        } else {
            v8 = a2->f0xfa_8 - 7;
            v9 = v8 < 2;
            if (v9) {
                v7 = 0xbe4ccccd;
            } else {
                v7 = 0;
            }
            if (__builtin_expect(!!(v8 > 1), 1)) {
                v6 = 0;
            } else {
                v6 = 0x3e800000;
            }
            if (__builtin_expect(!!((v4 >> 14) & 1), 0)) {
                v10 = (struct s_141048640_33 *)sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)v3)) + 1488)));
                if ((uint8_t)sub_1449b9800(a2, ((struct s_14000e2a0_36 *)(((char *)((void *)v3)) + 1488))) == 0) {
                    if (__builtin_expect(!!(v10 != NULL && !v9 && v10->f0x2b_8 == 0), 0)) {
                        v7 = 0xbdcccccd;
                        v6 = 0;
                    }
                } else {
                    v7 = *(uint32_u *)(g_146183388 + ((uint64_t)v9 << 2));
                    v6 = 0x3dcccccd;
                }
            }
            v5 = a1->f0x2b8_f32;
            if (v5 > 0.0f) {
                v7 = insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), 0.0f)), 0, 32);
            }
        }
        *(uint32_u *)local_78 = 1;
        *(uint64_u *)&local_78[4] = 0x3f4ccccd3f000000;
        *(uint64_u *)&local_78[12] = 0x414000003f99999a;
        if (v5 > 0.0f) {
            if ((a1->f0xd0_32 & 0x1fc0000) != 0x140000 || !(a1->f0xd4_f32 > 5.0f)) {
                v11 = 0;
            } else {
                *(uint32_u *)&local_78[4] = 0x3e4ccccd;
                v11 = 0;
            }
        } else {
            v11 = 0;
        }
    } else {
        if ((int16_t)v4 <= -1) {
            v12 = 0;
            goto L_b4;
        }
        *(uint32_u *)local_78 = 1;
        *(uint64_u *)&local_78[4] = 0x3f4ccccd3f000000;
        *(uint64_u *)&local_78[12] = 0x414000003f99999a;
        if (a1->f0x2b8_f32 > 0.0f) {
            *(uint32_u *)&local_78[4] = 0x3e4ccccd;
            v11 = ((uint64_t)(sub_1404e2c40(a1->f0x1f0_32)));
            v6 = 0;
            v7 = 0;
        } else {
            v11 = ((uint64_t)(sub_1404e2c40(a1->f0x1f0_32)));
            v6 = 0;
            v7 = 0;
        }
    }
    ((uint128_t (*)(FD_ANYARGS))sub_141049820)(a2, v11, local_78,   &v13);
    v12 = v_shuffle32x4(v7, insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v13))), 0, 32), 0, 4, 2, 3);
L_b4:
    v14 = ((char *)(v2)) + 120;
    *(uint128_u *)&local_78[13] = 0;
    *(uint128_t *)local_78 = 0;
    v2 = (void *)sub_14515da50(((struct s_140647fe0_0 *)(v14)), ((struct s_14515da80_0 *)(local_78)));
    *(uint64_u *)local_78 = v_fmin_x86_32x4(v12, u128(0x3f8000003f800000, 0x3f8000003f800000));
    sub_1410488a0(((struct s_140647fe0_0 *)(v14)), local_78);
    return (uint64_t)v2;
}

void sub_1410488a0(struct s_1410488a0_0 *a1, void *a2)
{
    *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)a2;
    a1->f0x61_8 = 1;
    return;
}

void sub_1410488c0(struct class_1466a7c90 *a1, struct s_1410488c0_1 *a2)
{
    float v1, v2, v12, v13, v14, v19, v20;
    bool v3;
    struct s_1410488c0_32 *v4;
    uint128_t v5, v16, v17, v18;
    uint32_t v6, v10;
    uint8_t v7, v8;
    void *v9;
    struct s_1410488c0_33 *v11;
    struct s_144fe3470_1 *v15;
    uint128_t local_58;

    v1 = a1->f0x1d4_f32;
    v2 = a1->f0x27c_f32;
    v3 = f32_unordered(v2, v1);
    if (f32_lessgreater(v2, v1) || v3) {
        a1->f0x27c_f32 = v1;
        a1->f0x280_f32 = f32_min_x86(f32_max_x86(*(float_u *)&g_149fefbe8, v1), v1);
    }
    if (a1->f0x68_32 == 0) {
        return;
    }
    v4 = (struct s_1410488c0_32 *)a1->f0x20_64;
    if (v4 == NULL) {
        return;
    }
    if ((a1->f0x270_8 & 0x40) != 0) {
        v5 = (uint128_t)as_u32(v1);
    } else {
        v6 = a1->f0x280_32;
        v7 = a1->f0x38d_8;
        v8 = v7;
        v9 = ((char *)((void *)a1)) + 880;
        if (v7 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_144dc1db0(a2->f0x9c_32) != 0), 1)) {
                sub_142e52620(((struct s_142e52620_0 *)(v9)), v6);
                v8 = a1->f0x38d_8;
            }
        }
        v10 = a2->f0x9c_32;
        if ((v8 & 1) != 0) {
            v11 = (struct s_1410488c0_33 *)sub_144da0df0(v10);
            v12 = f32_max_x86(0.0f, as_f32((uint32_t)sub_142e527f0(((struct s_142e52620_0 *)(v9)), v4->f0x1d4_32, v11->f0x68_32)));
            if (!(0.0f >= v12)) {
                v5 = (uint128_t)as_u32(v12);
            } else {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 9);
                v5 = (uint128_t)as_u32(v12);
            }
        } else if ((uint8_t)sub_14505a9f0(v10) == 0) {
            v5 = v6;
        } else {
            v13 = a1->f0x27c_f32;
            v14 = a1->f0x278_f32;
            v5 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14))), a1->f0x280_f32 - v13, v13));
        }
    }
    if ((uint8_t)sub_141048b20(a1, a2) != 0) {
        sub_140acb390(((struct s_140acb390_0 *)(sub_144eb3550(a2->f0x9c_32))));
        v5 = 0;
    } else if (a1->f0x2b6_8 == 1) {
        v15 = (struct s_144fe3470_1 *)sub_140177fa0(a1->f0x1f0_32);
        if (v15 == NULL) {
            v16 = 0;
        } else {
            sub_144fe3470(&local_58, v15, 0);
            v16 = local_58;
        }
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        v20 = as_f32(rsqrtss(as_u32(v19)));
        v5 = insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), f32_min_x86(15.0f, f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19)) + -10.0f, 0.0f)))), 0, 32);
    }
    sub_1453e5ef0(v4, v5);
    return;
}

int32_t sub_141048b20(struct class_1466a7c90 *a1, struct s_141048b20_1 *a2)
{
    uint64_t v1, v3;
    uint8_t v2;
    struct s_141048b20_32 *v4;
    uint32_t v5;
    uint8_t local_14[4];

    v1 = sub_144dc2180(a2->f0x30_8, a2->f0x9c_32);
    v2 = (uint8_t)a1->f0x270_32 & 8;
    if (__builtin_expect(!!(((v2 == 0) | ((uint8_t)v1 ^ 1)) == 0), 0)) {
        v2 = a1->f0x141_8 & 2;
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = 0;
    } else {
        if (a1->f0x68_32 == 0) {
            return 0;
        }
        v4 = (struct s_141048b20_32 *)a1->f0x20_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0xd0_32 & 0x7ff;
            if (__builtin_expect(!!(v5 == 479), 0)) {
                v3 = ((uint64_t)v5 & 0xffffffffffffff00) | ((v4->f0x513_8 & 2) >> 1);
            } else {
                v3 = sub_141048bb0(a2, local_14, 0);
            }
        }
    }
    return v3;
}

int32_t sub_141048bb0(struct s_141048bb0_0 *a1, void *a2, uint8_t a3)
{
    uint64_t rbp;
    struct s_1451bf360_0 *v1;
    struct s_141048bb0_32 *v2;
    struct s_141048bb0_33 *v3;
    float v4, v12, v19, v20, v27, v29, v35, v37, v44, v45, v52;
    struct s_141048bb0_35 *v5;
    uint64_t v6, v26, v31, v51;
    uint128_t v7, v8, v9, v13, v14, v16, v17, v18, v21, v22, v23, v24, v25, v32, v33, v34, v38, v39, v41,
        v42, v43, v46, v47, v48, v49, v50;
    bool v10;
    struct s_141048bb0_37 *v11;
    struct s_141048bb0_38 *v15;
    struct s_141048bb0_34 *v28;
    struct s_141048bb0_36 *v30;
    struct s_141048bb0_39 *v36;
    struct s_141048bb0_40 *v40;
    uint8_t local_98[16];
    uint64_t local_88;
    uint128_t local_78;

    v1 = (struct s_1451bf360_0 *)sub_144e24670(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1451bf360(v1) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_141048bb0_32 *)sub_144eb35a0(a1->f0x30_8, a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(v2->f0xec_16 != 0xffff), 0)) {
        if (3.4028235e38f > v2->f0x17c_f32) {
            v3 = (struct s_141048bb0_33 *)sub_144f4a7f0(v2->f0xec_32);
            if (v3 != NULL) {
                if (__builtin_expect(!!(v3->f0xb11_8 == 1), 1)) {
                    if ((uint8_t)sub_1451bf2c0(v3, 0, 0) != 0) {
                        v4 = v2->f0x17c_f32;
                        v5 = (struct s_141048bb0_35 *)sub_1435f1de0(v3);
                        if ((uint8_t)sub_143127270(v5->f0x0_32, v5->f0x8_64) != 0) {
                            if (0.0f > v4 && v3->f0xb15_8 != 0) {
                                v6 = ((uint64_t)(sub_143127750(((struct s_143127750_0 *)(sub_1435f1de0(v3))), 0)));
                                if (v6 != 0) {
                                    v7 = *(uint128_u *)v6;
                                    VCALL(a1, 138)(a1, &local_78, 0);
                                    v8 = v_fsub32x4(v7, local_78);
                                    VCALL(a1, 142)(a1, &local_88, 0);
                                    v9 = v_fmul32x4((uint128_t)local_88, v8);
                                    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.0f;
                                    if ((v10 | a3) == 0) goto L_b37;
                                    if (v10) {
                                        *(uint32_u *)a2 = 0;
                                        return (rbp & 0xffffffffffffff00) | 1;
                                    }
                                    goto L_b38;
                                }
                            }
                        }
                        if (a3 == 0) {
                        L_b37:
                            if (__builtin_expect(!!(v3->f0xb15_8 == 0), 1)) {
                                v11 = (struct s_141048bb0_37 *)sub_1435f1de0(v3);
                                if ((uint8_t)sub_143127270(v11->f0x0_32, v11->f0x8_64) == 0) goto L_b7;
                                v12 = f32_min_x86(v3->f0x9a0_f32, v3->f0x9c8_f32);
                                v13 = (uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000);
                                v14 = insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), v12)), 0, 32);
                                v15 = (struct s_141048bb0_38 *)sub_1435f1de0(v3);
                                v16 = sub_1431272c0(v15->f0x0_32, v15->f0x8_64);
                                sub_144fe3470(local_98, a1, 1);
                                v17 = *(uint128_t *)local_98;
                                v18 = v_fmul32x4(v17, v17);
                                v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                                v20 = as_f32(rsqrtss(as_u32(v19)));
                                v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32);
                                v22 = v_shuffle32x4(insert128(v21, as_u32(f32_max_x86(as_f32((uint32_t)v21), *(float_u *)a2)), 0, 32), v16, 0, 4, 2, 3);
                                v23 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v22), v_fdiv32x4(v_shuffle32x4((uint128_t)as_u32(v4 + 10.0f), v14, 0, 4, 2, 3), v22), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                                if (!(as_f32((uint32_t)v23) >= as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3)))) goto L_b7;
                            }
                        L_b38:
                            if ((!(v4 > 0.0f) | a3) != 0) {
                                v24 = (uint128_t)as_u32(v4);
                            } else {
                                ((uint128_t (*)(FD_ANYARGS))sub_140ec32a0)(a1,   &v25);
                                v24 = (uint128_t)as_u32(f32_max_x86(v4 - f32_max_x86(as_f32((uint32_t)v25) + as_f32((uint32_t)v25), 5.5f), 0.0f));
                            }
                        } else {
                            v24 = (uint128_t)as_u32(v4);
                        }
                        *(uint32_u *)local_98 = *(uint32_u *)a2;
                        v26 = sub_1402f56a0(a1, local_98, v24);
                        v27 = *(float_u *)local_98;
                        *(float_u *)a2 = f32_min_x86(*(float_u *)a2, v27);
                        if ((uint8_t)v26 != 0) {
                            if (0.5f >= v27) {
                                *(uint32_u *)a2 = 0;
                                return (rbp & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                }
            }
        }
    }
L_b7:
    if (__builtin_expect(!!(v2->f0x1bc_16 == 0xffff), 1)) {
        return 0;
    }
    if (!(3.4028235e38f > v2->f0x24c_f32)) {
        return 0;
    }
    v28 = (struct s_141048bb0_34 *)sub_144f4a7f0(v2->f0x1bc_32);
    if (v28 == NULL) {
        return 0;
    }
    if (v28->f0xb11_8 != 1) {
        return 0;
    }
    if ((uint8_t)sub_1451bf2c0(v28, 0, 0) == 0) {
        return 0;
    }
    v29 = v2->f0x24c_f32;
    v30 = (struct s_141048bb0_36 *)sub_1435f1de0(v28);
    if ((uint8_t)sub_143127270(v30->f0x0_32, v30->f0x8_64) != 0) {
        if (0.0f > v29 && v28->f0xb15_8 != 0) {
            v31 = ((uint64_t)(sub_143127750(((struct s_143127750_0 *)(sub_1435f1de0(v28))), 0)));
            if (v31 != 0) {
                v32 = *(uint128_u *)v31;
                VCALL(a1, 138)(a1, &local_78, 0);
                v33 = v_fsub32x4(v32, local_78);
                VCALL(a1, 142)(a1, &local_88, 0);
                v34 = v_fmul32x4((uint128_t)local_88, v33);
                v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
                if ((!(v35 > 0.0f) & (a3 ^ 1)) != 0) goto L_b40;
                if (v35 > 0.0f) {
                    rbp = 0;
                    *(uint32_u *)a2 = 0;
                    return (rbp & 0xffffffffffffff00) | 1;
                }
                goto L_b41;
            }
        }
    }
    if (a3 == 0) {
    L_b40:
        if (__builtin_expect(!!(v28->f0xb15_8 == 0), 0)) {
            v36 = (struct s_141048bb0_39 *)sub_1435f1de0(v28);
            if ((uint8_t)sub_143127270(v36->f0x0_32, v36->f0x8_64) == 0) {
                return 0;
            }
            v37 = f32_min_x86(v28->f0x9a0_f32, v28->f0x9c8_f32);
            v38 = (uint128_t)as_u32(v37) ^ u128(0x8000000080000000, 0x8000000080000000);
            v39 = insert128(v38, as_u32(f32_max_x86(as_f32((uint32_t)v38), v37)), 0, 32);
            v40 = (struct s_141048bb0_40 *)sub_1435f1de0(v28);
            v41 = sub_1431272c0(v40->f0x0_32, v40->f0x8_64);
            sub_144fe3470(local_98, a1, 1);
            v42 = *(uint128_t *)local_98;
            v43 = v_fmul32x4(v42, v42);
            v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
            v45 = as_f32(rsqrtss(as_u32(v44)));
            v46 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v44), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v45 * v45 * v44, -0.5f, 0.5f), v45, v45) * v44), 0, 32);
            v47 = v_shuffle32x4(insert128(v46, as_u32(f32_max_x86(as_f32((uint32_t)v46), *(float_u *)a2)), 0, 32), v41, 0, 4, 2, 3);
            v48 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v47), v_fdiv32x4(v_shuffle32x4((uint128_t)as_u32(v29 + 10.0f), v39, 0, 4, 2, 3), v47), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
            if (!(as_f32((uint32_t)v48) >= as_f32((uint32_t)v_shuffle32x4(v48, v48, 1, 1, 3, 3)))) {
                return 0;
            }
        }
    L_b41:
        if ((!(v29 > 0.0f) | a3) != 0) {
            v49 = (uint128_t)as_u32(v29);
        } else {
            ((uint128_t (*)(FD_ANYARGS))sub_140ec32a0)(a1,   &v50);
            v49 = (uint128_t)as_u32(f32_max_x86(v29 - f32_max_x86(as_f32((uint32_t)v50) + as_f32((uint32_t)v50), 5.5f), 0.0f));
        }
    } else {
        v49 = (uint128_t)as_u32(v29);
    }
    *(uint32_u *)local_98 = *(uint32_u *)a2;
    v51 = sub_1402f56a0(a1, local_98, v49);
    v52 = *(float_u *)local_98;
    *(float_u *)a2 = f32_min_x86(*(float_u *)a2, v52);
    if ((uint8_t)v51 == 0 || !(0.5f >= v52)) {
        return 0;
    }
    rbp = 0;
    *(uint32_u *)a2 = 0;
    return (rbp & 0xffffffffffffff00) | 1;
}

int8_t sub_141049190(struct class_1466a7c90 *a1, struct s_141049190_1 *a2)
{
    uint32_t v1, v3, v14, v15, v21, v32, v33, v36;
    struct s_141049190_32 *v2;
    bool v4, v24, v38, v41;
    struct s_141049190_33 *v5, *v12, *v13;
    uint128_t v6, v25, v26, v27, v43, v44, v46, v47, v48;
    uint8_t v7, v17, v18, v19, v20, v22, v23, v37, v40, v50;
    uint64_t v8, v16, v31, v34, v39, v42, v51;
    uint16_t v9;
    struct s_141049190_34 *v10;
    int32_t v11;
    float v28, v29, v30, v45, v49;
    struct s_141049190_35 *v35;
    uint32_t local_11c;
    uint64_t local_118;
    uint32_t local_10c;
    uint128_t local_108;
    uint8_t local_f8[40];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = a1->f0x270_32;
    if (__builtin_expect(!!((uint8_t)sub_1401778a0(v1) == 0), 1)) {
        return 0;
    }
    v2 = (struct s_141049190_32 *)sub_144e24670(a2->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((a1->f0x275_8 & 0x40) != 0) {
        return 0;
    }
    v3 = a1->f0xd0_32 & 0x1fc0000;
    v4 = v3 != 0x140000;
    if (!v4) {
        if (__builtin_expect(!!(1.0f > a1->f0xd4_f32), 0)) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)sub_144eb5740(v2->f0x5d0_16, v2->f0x5d8_16) == 0) {
        return 0;
    }
    v5 = (struct s_141049190_33 *)sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)v2)) + 1488)));
    if (v5 == NULL) {
        return 0;
    }
    if (v4) {
        v6 = 0;
    } else {
        v6 = *(uint32_u *)(g_146183370 + ((uint64_t)((uint32_t)sub_142093b70(((struct s_142093b70_0 *)(v2))) < 5000) << 2));
    }
    if ((v5->f0x32_8 & 0x20) == 0 || (v5->f0x10_8 & 4) != 0) {
        v7 = 0;
    } else {
        v7 = (uint8_t)v1 >> 7;
    }
    v8 = sub_140072c40(((char *)((void *)v2)) + 4288, v6);
    local_118 = (uint64_t)&v2->f0x5d0_16;
    if (v7 != 0 || (uint8_t)v8 != 0) {
        v9 = v1;
    } else {
        v10 = (struct s_141049190_34 *)sub_1451ba5a0(((struct s_14000e2a0_36 *)(((char *)((void *)v2)) + 1488)));
        if ((v10 == NULL || (v10->f0xc_8 & 0x40) == 0) && (v5->f0xc_8 & 0x40) == 0) {
            return 0;
        }
        sub_14038bda0(((struct s_14038bda0_0 *)(local_f8)));
        *(uint32_u *)&local_f8[32] = 0x27ff;
        *(ptr_u *)local_f8 = a2;
        *(uint32_u *)&local_f8[12] = 0x41c80000;
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_88, local_68);
        if ((uint8_t)sub_14038cad0(((struct s_14038cad0_0 *)(local_f8)), local_68) != 0) {
            if (*(float_u *)&local_f8[36] > as_f32((uint32_t)v6)) {
                return 0;
            }
        }
        v9 = a1->f0x270_32;
    }
    if ((v9 >> 14) & 1 && v5->f0x2b_8 >= 6) {
        v11 = (int32_t)(int16_t)v2->f0x6e8_16 + 1;
        if (v11 >= (int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(local_118)))) {
            v12 = v5;
        } else {
            v13 = (struct s_141049190_33 *)sub_144eb7050(((void *)(local_118)), (uint32_t)v11);
            v12 = v13 != NULL ? v13 : v5;
        }
    } else {
        v12 = v5;
    }
    v14 = a1->f0x270_32;
    v15 = v14 & 0x24000;
    if (v15 == 0) {
        v16 = sub_140272050(v14, a1->f0x2b4_8);
        if ((uint8_t)v16 == 0) {
            v17 = 0;
        } else {
            v18 = v12->f0x2b_8;
            v19 = v18 == 6;
            v17 = (v18 == 9) | v19;
        }
        if ((v12->f0x31_8 & 1) != 0) {
            v20 = v12->f0x2b_8;
            v21 = 0;
            v22 = (v20 == 9) | (v20 == 6);
        } else {
            v21 = 0;
            v22 = 0;
        }
    } else {
        local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_98, local_78);
        v21 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(sub_140f3a890(local_78) != 0);
        v22 = 0;
        v17 = 0;
    }
    if ((uint8_t)v21 == 0) {
        v23 = v12->f0x2b_8;
        v24 = v23 == 5;
        if (v23 >= 5 && v15 == 0 && (v22 | v17 | v24) == 0) {
            return 0;
        }
    }
    if ((v5->f0x32_8 & 0x20) != 0 && (a1->f0x270_8 & 8) == 0 && (v5->f0x10_8 & 4) == 0) {
        return 0;
    }
    local_11c = v21;
    sub_144fe3470(local_f8, a2, 0);
    v25 = *(uint128_t *)local_f8;
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
    v29 = as_f32(rsqrtss(as_u32(v28)));
    v30 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v28), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28), 0, 32)));
    if (v4) {
        v31 = sub_142134cf0(((struct s_14000e2a0_36 *)(local_118)), 2 - (uint32_t)((a1->f0x270_32 >> 12) & 1));
        if (v30 > 10.0f && (uint8_t)v31 != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(sub_143d2dd70(v2->f0x130_32, v2->f0x210_64) != 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x2b4_8 != 1), 0)) {
        v32 = a2->f0x9c_32;
        if (((uint32_t)a1->f0x271_16 & 0xa40) == 0) {
            if (sub_144e4f2a0(v32) != 0) {
                return 0;
            }
            sub_144fe3370(a2, local_f8, &local_10c, 1);
            if (as_f32(local_10c) > 10.0f) {
                return 0;
            }
            v33 = a2->f0x9c_32;
            if ((uint8_t)sub_1451bb750(v33) != 0 || (v5->f0x30_32 >> 18) & 1) {
                return 0;
            }
            v34 = v33;
        } else {
            v34 = v32;
        }
    } else {
        v34 = a2->f0x9c_32;
    }
    v35 = (struct s_141049190_35 *)sub_144fe39f0(v34);
    if (v35 != NULL) {
        v35 = (struct s_141049190_35 *)sub_1450c9980(((struct class_146628a10 *)(v35->f0x90_64)), 556);
        if ((uint8_t)(uint64_t)v35 != 0) {
            return 0;
        }
    }
    v36 = a1->f0x270_32;
    v37 = a1->f0x142_8 >> 5;
    v38 = (v36 & 0x24000) == 0;
    if ((v38 & v37) != 1) {
        v39 = ((uint64_t)v35 & 0xffffffffffffff00) | v37;
        v40 = local_11c;
    } else {
        v41 = v3 == 0x140000;
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_f8);
        local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_a8, &local_108);
        v42 = (v36 & 0x1000) != 0 ? (uint64_t)&g_146183378 : (uint64_t)&g_146183380;
        if (!((v36 >> 11) & 1)) {
            v43 = v_fsub32x4(*(uint128_t *)local_f8, local_108);
            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v45 = *(float_u *)(v42 + ((uint64_t)v41 << 2));
            v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) > v45 * v45) {
                return 0;
            }
        }
        if (((*(float_u *)(g_146183128 + ((uint64_t)v41 << 2)) > v30) & !((v36 >> 12) & 1)) != 0) {
            return 0;
        }
        if (a1->f0x2b6_8 != 0) {
            return 0;
        }
        v39 = 0;
        v40 = local_11c;
    }
    if ((!((v36 >> 14) & 1) | v4) != 0) {
        v2 = (struct s_141049190_32 *)((v39 & 0xffffffffffffff00) | (uint8_t)v4);
    } else {
        v2 = (struct s_141049190_32 *)v2->f0x700_64;
        if (__builtin_expect(!!((int32_t)v2->f0x15f0_32 >= 1 && v2->f0x1730_8 == 1), 1)) {
            v47 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v2)) + 5712), *(uint128_u *)(((char *)((void *)v2)) + 5792));
            v48 = v_fmul32x4(v47, v47);
            v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
            v2 = (struct s_141049190_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)!(v49 > 900.0f));
            if (((v49 > 900.0f) | v38) == 0) goto L_b61;
            return (uint64_t)v2;
        }
    }
    if (v38) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
L_b61:
    v50 = v12->f0x2b_8;
    if (__builtin_expect(!!(((v50 != 9) | v40) != 0), 0)) {
        v2 = (struct s_141049190_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v50);
    } else {
        v51 = sub_14163b130(a2);
        if ((uint8_t)v51 != 0) {
            return 0;
        }
        v2 = (struct s_141049190_32 *)((v51 & 0xffffffffffffff00) | v12->f0x2b_8);
    }
    if ((uint8_t)(uint64_t)v2 > 10) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    if (!(((uint32_t)1408 >> ((uint32_t)(uint8_t)(uint64_t)v2 & 0x1f)) & 1)) {
        v2 = (struct s_141049190_32 *)(uint64_t)(uint8_t)(uint64_t)v2;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_141049190_32 *)sub_1449b9920(a1, a2);
    if (((uint8_t)local_11c | (uint8_t)(uint64_t)v2) == 1) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_141049790(struct class_1466a7c90 *a1)
{
    a1->f0x275_8 = a1->f0x275_8 & 0xfb;
    return;
}

int8_t sub_1410497a0(struct s_1410497a0_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0xd0_32 << 21;
    return (v1 == 0x40c00000) | (v1 == 0x39c00000);
}

void sub_1410497d0(struct class_1466a7c90 *a1, struct s_1410497d0_1 *a2, struct s_1410497d0_2 *a3)
{
    if ((a1->f0x275_8 & 0x40) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14104a1d0(a1, a2) == 0), 1)) {
            sub_1410499f0(a1, a2->f0x30_8, a2->f0x9c_32, a3->f0x278_32 == 3); return;
        }
    }
    return;
}

uint128_t sub_141049820(struct s_141049820_0 *a1, void *a2, struct s_141049820_2 *a3)
{
    float v1, v4, v13, v14, v15, v17;
    uint128_t v2, v3, v5, v9, v10, v16, v18;
    uint32_t v6;
    struct s_141049820_32 *v7;
    struct s_141049820_33 *v8;
    int64_t v11;
    struct s_141049820_34 *v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a3->f0x0_8 != 1) {
        return 0;
    }
    v1 = a3->f0x4_f32;
    if (1e-6f >= v1) {
        return 0;
    }
    if (((a1 == a2) | (a2 == NULL)) == 0) {
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_78, &local_58);
        local_88 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_88, &local_68);
        v2 = v_fsub32x4(local_58, local_68);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = a3->f0x10_f32;
        v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    v6 = a1->f0x9c_32;
    v7 = (struct s_141049820_32 *)sub_144da0df0(v6);
    if (v7 == NULL || (v7->f0x28_8 & 4) != 0) {
        return 0;
    }
    v8 = (struct s_141049820_33 *)sub_14515d910(v6);
    if (v8 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((int32_t)v8->f0x94_32 < 1), 0)) {
        v9 = 0;
        v10 = (uint128_t)as_u32(v1);
    } else {
        v11 = 0;
        v9 = 0;
        do {
            v12 = ((struct s_1400e7bc0_34 *)(*(ptr_u *)(v8->f0x98_64 + (v11 << 3))));
            if (v12 == NULL) goto continue_b12;
            if ((uint8_t)sub_144fbcfc0(v12->f0xa0_32, ((struct s_1400016d0_33 *)(v12->f0x110_64)), 0) != 0) {
                v9 = insert128(v9, as_u32(f32_max_x86(as_f32((uint32_t)v9), as_f32((uint32_t)sub_144f51140(((char *)((void *)v12)) + 2784)))), 0, 32);
            }
        continue_b12:
            v11 = v11 + 1;
        } while (v11 < (int32_t)v8->f0x94_32);
        v10 = a3->f0x4_32;
    }
    v13 = a3->f0x8_f32;
    v14 = a3->f0xc_f32;
    v15 = v14 - v13;
    if (__builtin_expect(!!(!(v15 >= 1e-6f)), 1)) {
        v16 = (uint128_t)(uint32_t)-(int32_t)(v14 <= as_f32((uint32_t)v9)) & v10;
    } else {
        v17 = (as_f32((uint32_t)v9) - v13) / v15;
        v18 = ~insert128(v9, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v17)), 0, 32);
        v16 = insert128(v18, as_u32(as_f32((uint32_t)v18) * as_f32((uint32_t)v10)), 0, 32);
    }
    return v16;
}

int8_t sub_1410499f0(struct class_1466a7c90 *a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1410499f0_32 *v1;
    uint32_t v2, v6;
    uint64_t v3;
    struct s_1410499f0_33 *v4;
    uint16_t v5;
    bool v7;
    uint8_t v8;
    void *v9;
    uint128_t local_18;

    if (__builtin_expect(!!(a4 == 0), 1)) {
        return 0;
    }
    v1 = (struct s_1410499f0_32 *)sub_144eb35a0(a2, a3);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xec_32;
    v3 = (uint64_t)v2 & 0xffff;
    if (v3 == 0xffff || (uint32_t)v3 > 4799) {
        return 0;
    }
    v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v3 << 3) + 3120)));
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x8_16;
    v6 = v2 >> 16;
    v7 = v5 != 0;
    v8 = v4->f0x48_16 != 0;
    if (v6 >= v5) {
        return 0;
    }
    if ((v7 | v8) == 0) {
        return 0;
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 != NULL) {
        local_18 = *(uint128_u *)(((char *)(v9)) + (uint64_t)v6 * 52);
        sub_1452fe170(a1, &local_18);
        sub_1449b9790(a1);
        return 1;
    }
    return 0;
}

void sub_141049aa0(struct class_1466a7c90 *a1, struct s_141049aa0_1 *a2)
{
    struct s_141049aa0_32 *v1;
    uint32_t v2;

    a1->f0x270_8 = a1->f0x270_8 & 0xf9;
    v1 = (struct s_141049aa0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if ((v2 >> 9) & 1) {
            v1->f0x10_32 = v2 & 0xfffffdff;
            if (__builtin_expect(!!((v1->f0x30_64 | v1->f0x20_64) != 0), 0)) {
                ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 9); return;
            }
        }
    }
    return;
}

void sub_141049b00(struct class_1466a7c90 *a1, struct s_141049b00_1 *a2)
{
    uint32_t v1, v17, v18, v22, v25, v26, v27, v35, v40, v41, v43, v46;
    uint64_t v2, v3, v5, v8, v11, v12, v23, v47;
    struct s_141049b00_32 *v4;
    uint128_t v6, v7, v9, v10, v30, v31, v36, v37;
    struct s_141049b00_33 *v13;
    float v14, v15, v16, v32, v33, v34, v38, v39;
    struct s_141049b00_34 *v19;
    struct s_141049b00_35 *v20;
    int8_t v21, v42, v45;
    struct s_141049b00_36 *v24;
    void *v28, *v29;
    bool v44;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x274_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x20) != 0), 0)) {
        a1->f0x274_32 = v1 & 0xffffffdf;
        v2 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    } else if (a1->f0x68_32 == 0) {
        a1->f0x274_32 = v1 | 0x10;
        v3 = 9;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    } else {
        v4 = (struct s_141049b00_32 *)a1->f0x20_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_141049190(a1, a2) == 0) {
                v5 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                sub_144ecf9b0();
                return;
            }
            sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_98);
            v6 = local_98;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
                v7 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                local_e8 = v6;
                local_d8 = v7;
                if ((uint8_t)sub_141047d30(a1, &local_d8, &local_e8) != 0) {
                    v8 = 9;
                    goto L_b57;
                }
            }
            if (a1->f0xd8_f32 > 1.5f) {
                local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_f8, &local_a8);
                v9 = v_fsub32x4(v6, local_a8);
                v10 = v_fmul32x4(v9, v9);
                if (10000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                    *(uint16_u *)&local_118[12] = 0;
                    *(uint32_u *)local_118 = 0x40f00000;
                    *(uint64_u *)&local_118[4] = 500;
                    *(uint16_u *)&local_118[8] = 257;
                    *(uint8_t *)&local_118[11] = 1;
                    *(uint8_t *)&local_118[12] = 1;
                    sub_1410483d0(((struct s_1410483d0_0 *)(&g_14a4a2a00)), a2, ((struct s_1410483d0_2 *)(local_118)));
                }
            }
            if (__builtin_expect(!!((uint8_t)(a2->f0xfa_8 - 9) >= 3), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_141047b80(a1, a2) != 0), 0)) {
                    v11 = 7;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11);
                    sub_144ecf9b0();
                    return;
                }
                if ((a1->f0x270_8 & 0x20) != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_144dc1db0(a2->f0x9c_32) == 0), 0)) {
                        if ((uint8_t)sub_1449b8f00(a1, a2, 5) != 0) {
                            a1->f0xca_8 = a1->f0xca_8 | 2;
                            a1->f0x274_8 = a1->f0x274_8 | 8;
                            v12 = 9;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12);
                            sub_144ecf9b0();
                            return;
                        }
                    }
                }
            }
            if ((a1->f0x272_8 & 1) != 0) {
                sub_141047e30(((struct s_14012e600_0 *)(((char *)((void *)a1)) + 752)), 3);
            }
            v13 = (struct s_141049b00_33 *)sub_144e24670(a2->f0x9c_32);
            if (v13 != NULL) {
                sub_1402f4050(((struct s_1402f4050_0 *)(((char *)((void *)v13)) + 7428)), ((struct s_14000e2a0_36 *)(((char *)((void *)v13)) + 1488)));
                v14 = a1->f0x2b8_f32;
                if (__builtin_expect(!!(v14 > 0.3f), 0)) {
                    v15 = f32_fma(v14, 1.331558f, -0.33155793f);
                    v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15)));
                    v13->f0xcd0_f32 = f32_fma(v16, -0.19999999f, 0.8f);
                    v13->f0xcd8_f32 = f32_fma(v16, -0.29999995f, 0.9f);
                    v17 = a1->f0x140_32;
                    if (!((v17 >> 28) & 1)) {
                        a1->f0x140_32 = v17 | 0x10000000;
                    }
                    a1->f0x2b5_8 = 1;
                }
            }
            sub_1453e5ef0(v4, a1->f0x1d4_32);
            *(uint128_t *)(((char *)((void *)v4)) + 1376) = *(uint128_t *)(((char *)((void *)a1)) + 672);
            if ((a1->f0x271_8 & 0x40) != 0) {
                v18 = *(uint32_u *)&g_14abbef40;
                if (__builtin_expect(!!(v18 - a1->f0x2dc_32 >= 1001), 0)) {
                    sub_1449b9470(&local_b8, a2);
                    *(uint128_t *)(((char *)((void *)v4)) + 1392) = local_b8;
                    a1->f0x2dc_32 = v18;
                }
            }
            sub_1410479c0(a1, a2);
            if ((a1->f0x143_8 & 0x40) >> 6 != (v4->f0x143_8 & 0x40) >> 6) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                sub_144ecf9b0();
                return;
            }
            v19 = (struct s_141049b00_34 *)sub_144dc4490(a2->f0x9c_32);
            if (v19 != NULL) {
                v20 = (struct s_141049b00_35 *)v19->f0x3e88_64;
                if (v20 != NULL) {
                    v21 = v20->f0x2a280_8;
                    v20->f0x2a280_8 = (a1->f0x270_32 >> 14) & 1 ? (uint32_t)(v21 | 6) : (uint32_t)((v21 & 0xf9) | 2);
                }
                v22 = a1->f0x1f0_32;
                v23 = (uint64_t)v22 & 0x1ffff;
                if (v23 != 0x1ffff) {
                    v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                    if (v24 != NULL) {
                        v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                        v26 = (v25 >> 17) & 0x3ff;
                        if (v26 == v22 >> 22) {
                            v27 = v24->f0x30_32;
                            if ((v25 & v27) == v27) {
                                v28 = (void *)v24->f0x0_64;
                                if (v28 != NULL) {
                                    v29 = ((char *)(v28)) + (uint32_t)v23 * v24->f0x8_32;
                                    if (*(uint8_t *)(((char *)(v29)) + 48) == 3) {
                                        local_108 = *(uint128_t *)(((char *)(v29)) + 112);
                                        sub_144dc3790(&local_108, local_118);
                                        VCALL(a2, 138)(a2, &local_c8, 0, v26);
                                        v30 = v_fsub32x4(*(uint128_t *)local_118, local_c8);
                                        v31 = v_fmul32x4(v30, v30);
                                        v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                                        v33 = as_f32(rsqrtss(as_u32(v32)));
                                        v34 = f32_fma(f32_fma(-0.5f, v33 * v33 * v32, 0.5f), v33, v33) * v32;
                                        v35 = -(int32_t)(1.1754944e-38f <= v32);
                                        sub_144fe3470(local_118, a2, 0);
                                        if (7.0f > as_f32(v35 & as_u32(v34))) {
                                            v36 = *(uint128_t *)local_118;
                                            v37 = v_fmul32x4(v36, v36);
                                            v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
                                            v39 = as_f32(rsqrtss(as_u32(v38)));
                                            if (__builtin_expect(!!(5.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v38), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v39 * v39 * v38, -0.5f, 0.5f), v39, v39) * v38), 0, 32)))), 0)) {
                                                sub_144dc42f0(((char *)((void *)v19)) + 32, ((struct s_1400016d0_33 *)(v29)), 10, 500, 1);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v40 = a1->f0x270_32;
            if (__builtin_expect(!!(((uint8_t)v40 & 8) != 0), 0)) {
                sub_14104a160(a1, a2, ((struct s_14104a160_2 *)(v4)));
                v41 = a1->f0x270_32;
            } else {
                v41 = v40;
            }
            if (__builtin_expect(!!(!((v41 >> 14) & 1)), 1)) {
                sub_144ecf9b0();
                return;
            }
            v42 = a1->f0x274_32;
            if ((v41 >> 18) & 1) {
                if ((int8_t)v42 < 0) {
                    sub_144ecf9b0();
                    return;
                }
                v43 = 128;
            } else if ((uint8_t)sub_1449b94c0(a2, v42 >> 7, a1->f0xd4_32) == 0) {
                if ((int8_t)v42 > -1) {
                    sub_144ecf9b0();
                    return;
                }
                v43 = 0;
            } else {
                v44 = (int8_t)v42 < 0;
                v45 = (uint8_t)sub_1449b95f0(a2);
                if ((uint8_t)v44 != v45) {
                    sub_144ecf9b0();
                    return;
                }
                v43 = (uint32_t)(v45 ^ 1) << 7;
            }
            v46 = (a1->f0x274_32 & 0xffffff7f) | v43;
            a1->f0x274_32 = v46;
            v47 = sub_1449b8480((uint8_t)v46, a2->f0x9c_32, a2->f0xfa_8);
            sub_142e14ce0(a2, (uint32_t)v47);
            sub_144ecf9b0();
            return;
        }
        a1->f0x274_32 = v1 | 0x10;
        v8 = 9;
    L_b57:
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
    }
    sub_144ecf9b0();
    return;
}

void sub_14104a160(struct class_1466a7c90 *a1, struct s_14104a160_1 *a2, struct s_14104a160_2 *a3)
{
    if ((a1->f0x275_8 & 0x40) == 0) {
        if ((uint8_t)sub_14104a1d0(a1, a2) == 0) {
            if ((uint8_t)sub_1410499f0(a1, a2->f0x30_8, a2->f0x9c_32, (uint8_t)(((uint32_t)a3->f0x512_16 >> 9) & 1)) == 0) {
                sub_14104a780(a1, a2, a3->f0x584_32, __noarg); return;
            }
        }
    }
    return;
}

int8_t sub_14104a1d0(struct class_1466a7c90 *a1, struct s_14104a1d0_1 *a2)
{
    struct s_14104a1d0_32 *v1;
    uint32_t v2, v5;
    uint16_t v3;
    uint32_t v4, v6;
    uint64_t v7, v8;
    struct s_14104a1d0_33 *v9;
    uint128_t v10, v11, v13, v14, v15, v16, v19, v20, v23, v24, v25;
    void *v12, *v27;
    struct s_14104a1d0_34 *v17;
    uint8_t v18;
    float v21, v22, v26;
    uint64_t local_110;
    uint128_t local_108;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_14104a1d0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0) {
        return 0;
    }
    v2 = v1->f0x6e8_32;
    v3 = (int16_t)v2 > 1 ? v2 : 1;
    v5 = (uint64_t)v3 - 1;
    v4 = (uint32_t)v3 + 4;
    for (;;) {
        v6 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
        if ((int32_t)v5 >= (v4 < v6 ? v4 : v6)) break;
        v7 = sub_144eb7050(((char *)((void *)v1)) + 1488, v5);
        if (v7 == 0 || (*(uint8_t *)(v7 + 50) & 0x20) == 0) goto continue_b6;
        if ((*(uint8_t *)(v7 + 16) & 4) != 0) goto continue_b6;
        local_f0 = 0;
        local_108 = *(uint128_u *)v7;
        v8 = ((uint64_t)(sub_141d12f20(&local_108, &local_f0, 3.4028235e38f)));
        v9 = (struct s_14104a1d0_33 *)local_f0;
        local_110 = v8;
        if (((v8 == 0) | (v9 == NULL)) != 0) goto continue_b6;
        if ((uint8_t)sub_143804550(((struct s_140163360_0 *)(v9->f0x70_64)), 0xef209e99) != 0) goto continue_b6;
        sub_144fe3470(&local_108, a2, 0);
        v10 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        local_d8 = v10;
        v11 = local_108;
        sub_144dc3790(&local_d8, &local_a8);
        v12 = (void *)local_110;
        v13 = *(uint128_t *)v12;
        v14 = v_fsub32x4(v13, local_a8);
        local_e8 = v10;
        sub_144dc3790(&local_e8, &local_b8);
        v15 = *(uint128_t *)(((char *)(v12)) + 16);
        v16 = v_fsub32x4(v15, local_b8);
        v17 = (struct s_14104a1d0_34 *)sub_1451ba5a0(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
        if (v17 == NULL) {
            v18 = 0;
        } else {
            v18 = v17->f0x11_8 >> 7;
        }
        if ((int8_t)a1->f0x270_8 < 0) {
            v19 = v_fmul32x4(v14, v14);
            v20 = v_fmul32x4(v16, v16);
            v21 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))));
            if (v18 != 0) {
                v22 = 81.0f;
            } else {
                v22 = 225.0f;
            }
            if (!(v21 > 2500.0f)) {
                v23 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > v22)) goto L_b13;
            }
            ((void (*)(FD_ANYARGS))sub_1417ec1b0)(v9->f0x70_64, 0xb2acc881,   &v25);
            if (__builtin_expect(!!(v18 != 0), 1)) {
                *(uint32_u *)(v1->f0x700_64 + 7360) = 0x42020000;
                break;
            }
            if ((uint8_t)sub_1451bb750(a2->f0x9c_32) != 0) {
                v26 = 0.3f;
            } else {
                v26 = 0.4f;
            }
            if (v26 > as_f32((uint32_t)v25)) break;
            v27 = (void *)local_110;
            v15 = *(uint128_t *)(((char *)(v27)) + 16);
            v13 = *(uint128_t *)v27;
        }
    L_b13:
        local_c8 = v_fmuladd32x4(v_fsub32x4(v15, v13), u128(0x3f0000003f000000, 0x3f0000003f000000), v13);
        sub_1452fe170(a1, &local_c8);
        sub_1449b9790(a1);
        return 1;
    continue_b6:
        v5 = v5 + 1;
    }
    return 0;
}

int32_t sub_14104a4c0(struct class_1466a7c90 *a1, struct s_14104a4c0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x274_32;
    if (__builtin_expect(!!((v1 & 8) != 0), 0)) {
        if ((v1 & 0x10) != 0) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        if ((uint8_t)sub_144dc1db0(a2->f0x9c_32) != 0) {
            v2 = 0;
        } else if ((uint8_t)sub_1449b8f00(a1, a2, (uint32_t)((int32_t)a1->f0xd0_32 >> 25)) != 0) {
            v2 = 0;
        } else {
            a1->f0x274_32 = a1->f0x274_32 & 0xfffffef7;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)((int32_t)a1->f0xd0_32 >> 25));
            v3 = (void *)a1->f0x20_64;
            if (((v3 == NULL) | (a1->f0x68_32 == 0)) != 0) {
                v2 = 0;
            } else {
                sub_1453e5ef0(v3, a1->f0x1d4_32);
                v2 = 0;
            }
        }
    } else if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        v2 = 1;
    } else {
        v2 = (uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 519);
    }
    sub_144ecf9b0();
    return v2;
}

void sub_14104a580(struct class_1466a7c90 *a1, struct s_14104a580_1 *a2)
{
    struct s_14104a580_32 *v1;
    uint8_t v2;
    uint32_t v3, v4, v5;

    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    v1 = (struct s_14104a580_32 *)sub_144eb3780(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x41_8 != 0;
    }
    v3 = a1->f0x270_32;
    if ((v3 >> 16) & 1) {
        v4 = v3;
    } else {
        v5 = v2 == 0 ? ((a2->f0xe8_32 & 0x380000) == 0x180000 ? v3 : v3 | 0x10000) : v3;
        a1->f0x270_32 = v5;
        v4 = v5;
    }
    if ((int16_t)v4 >= 0) {
        if ((v2 | ((a2->f0xe8_32 & 0x380000) == 0x180000)) == 0) {
            v4 = (uint8_t)sub_140272050(v4, a1->f0x2b4_8) == 0 ? v4 | 0x8000 : v4;
        }
        a1->f0x270_32 = v4;
    }
    a1->f0x2b0_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x274_32 = a1->f0x274_32 & 0xfffefdff;
    return;
}

void sub_14104a650(struct class_1466a7c90 *a1, struct s_14104a650_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v4;
    uint32_t v3, v6, v7;
    struct s_14104a650_32 *v5;
    uint128_t local_28;

    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_28);
    a1->f0x2b0_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x274_32 = a1->f0x274_32 & 0xfffefdff;
    v1 = a1->f0x270_32;
    if ((v1 & 2) != 0) {
        v2 = 2;
    } else if ((v1 & 4) != 0) {
        v2 = 3;
    } else {
        v3 = a1->f0x1f0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) == v7 && v5->f0x0_64 != 0) goto L_b7;
                }
            }
        }
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_28)) & 7) == 0), 1)) {
            v2 = 9;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
    L_b7:
        if (sub_144e24670(a2->f0x9c_32) == 0) {
            return;
        }
        v2 = (uint32_t)(uint8_t)sub_141049190(a1, a2) | 4;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

__regs_t sub_14104a750(uint32_t a1)
{
    uint128_t xmm0;
    void *v1;

    v1 = (void *)sub_144ec2d10(a1);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    return __tailcall(sub_140647fe0(((struct s_140647fe0_0 *)(((char *)(v1)) + 120))));
}

void sub_14104a780(struct class_1466a7c90 *a1, struct s_14104a780_1 *a2, int32_t a3, uint128_t a4)
{
    uint32_t v1;
    struct s_14104a780_32 *v2;
    struct s_14104a780_33 *v3;
    uint128_t v4, v5, v6, v7;
    uint8_t v8, v10;
    struct s_14104a780_34 *v9;
    uint32_t v11, v12;
    uint128_t local_58;
    uint128_t local_48;

    if ((a1->f0x271_8 & 0x40) == 0) {
        return;
    }
    if (((a3 < 0) | (*(uint32_u *)&g_14abbef40 - a1->f0x2cc_32 < 0x2710)) != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1449b9760(v1) == 0) {
        return;
    }
    v2 = (struct s_14104a780_32 *)sub_144e24670(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14104a780_33 *)v2->f0x700_64;
    if ((int32_t)v3->f0x15f0_32 < 1) {
        return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v3, 25.0f, __noarg, a4,   &v4);
    if ((float)a3 > f32_round_ceil(as_f32((uint32_t)v4))) {
        return;
    }
    sub_144fe3470(&local_48, a2, 0);
    v5 = local_48;
    v6 = v_fmul32x4(v5, v5);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fcmp_ole32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0x41100000) & v_fcmp_olt32x4((uint128_t)a1->f0xd4_32, 0x40000000);
    v9 = (struct s_14104a780_34 *)sub_144fe39f0(a2->f0x9c_32);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = (uint8_t)sub_1450c9980(((struct class_146628a10 *)(v9->f0x90_64)), 557);
    }
    if (((v8 | v10) & 1) != 0) {
        v11 = a3 + 2;
        v12 = v3->f0x15f0_32 - 1;
        local_58 = *(uint128_t *)(((char *)((void *)v3)) + (int64_t)(v11 >= v12 ? v12 : v11) * 160 + 48);
        sub_1452fe170(a1, &local_58);
        sub_1449b9790(a1);
        a1->f0x2cc_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_14104a8f0(struct class_1466a7c90 *a1, struct s_14104a8f0_1 *a2)
{
    void *v1;
    uint32_t v2, v4, v5, v8, v9, v10, v12;
    struct s_140c8c650_0 *v3;
    struct s_14104a8f0_32 *v6;
    bool v7;
    int32_t v11;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = ((char *)((void *)a2)) + 112;
    local_48 = *(uint128_t *)v1;
    sub_144dc3790(&local_48, local_68);
    *(uint128_t *)(((char *)((void *)a1)) + 592) = *(uint128_t *)local_68;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 114))(a2, local_68)   != 0), 0)) {
        local_58 = *(uint128_t *)v1;
        sub_144dc3790(&local_58, local_38);
        sub_14126cda0(local_68, local_38);
        v2 = *(uint32_u *)local_68;
        if (v2 <= 0xfeffffff) {
            v3 = (struct s_140c8c650_0 *)sub_141bae830(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2);
            if (v3 != NULL) {
                sub_140c8c650(v3, 1, 0xffffffff, v2, 1, 1, 1);
            }
        }
    }
    v4 = a2->f0x9c_32;
    if (__builtin_expect(!!(sub_14548bea0(v4) != 0), 0)) {
        a1->f0x271_8 = a1->f0x271_8 | 8;
        v5 = a2->f0x9c_32;
    } else {
        v5 = v4;
    }
    v6 = (struct s_14104a8f0_32 *)sub_144e24670(v5);
    v7 = v6 == NULL;
    if (!v7) {
        v8 = v6->f0x10_32;
        if (!((v8 >> 9) & 1)) {
            v6->f0x10_32 = v8 | 0x200;
            if (__builtin_expect(!!((v6->f0x30_64 | v6->f0x20_64) != 0), 0)) {
                ((fn_t)v6->f0x38_64)(((char *)((void *)v6)) + 32, 9);
            }
        }
        a1->f0x2bc_32 = v6->f0xe78_32;
        sub_1408a3bd0(((struct s_1408a3b40_0 *)(((char *)((void *)v6)) + 3272)), 3, 0);
        v9 = v6->f0x14_32;
        if (__builtin_expect(!!(!((v9 >> 30) & 1)), 1)) {
            v6->f0x14_32 = v9 | 0x40000000;
            if (__builtin_expect(!!((v6->f0x30_64 | v6->f0x20_64) != 0), 0)) {
                ((fn_t)v6->f0x38_64)(((char *)((void *)v6)) + 32, 62);
            }
        }
    }
    v10 = a1->f0x270_32;
    if ((v10 & 0x24000) == 0) {
        if ((uint8_t)sub_140177b20(v10, a1->f0x2b4_8, a2->f0x9c_32) == 0) {
            *(uint16_u *)&local_68[12] = 0;
            *(uint32_u *)local_68 = 0x40f00000;
            *(uint64_u *)&local_68[4] = 1500;
            *(uint8_t *)&local_68[11] = 1;
            *(uint8_t *)&local_68[12] = 1;
            *(uint8_t *)&local_68[9] = 1;
            sub_1410483d0(((struct s_1410483d0_0 *)(&g_14a4a2a00)), a2, ((struct s_1410483d0_2 *)(local_68)));
            goto L_b10;
        }
    }
    sub_1449b8410(a1, a2);
    if (!v7) {
        if ((a1->f0x270_32 & 0x4000) != 0) {
            if ((uint8_t)sub_1449b83e0(a2->f0x9c_32) != 0) {
                v11 = v6->f0x14_32;
                if (v11 >= 0) {
                    v6->f0x14_32 = (uint32_t)v11 | 0x80000000;
                    if ((v6->f0x30_64 | v6->f0x20_64) != 0) {
                        ((fn_t)v6->f0x38_64)(((char *)((void *)v6)) + 32, 63);
                    }
                }
            }
            sub_1402fe3a0(((char *)((void *)v6)) + 7428);
        }
    }
L_b10:
    v12 = a1->f0x270_32;
    if ((uint8_t)sub_140272050(v12, a1->f0x2b4_8) != 0) {
        a1->f0x270_32 = v12 | 8;
    }
    return;
}

void sub_14104ab60(struct s_14104ab60_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v9;
    uint32_t v3;
    void *v7, *v8;

    v1 = a2;
    v2 = sub_144d9c140(4, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v5 = a1->f0x8_64 + 4;
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = (void *)(v5 + v6);
                *(uint32_u *)v7 = *(uint32_u *)(((char *)(v8)) - 4);
                *(uint128_u *)(((char *)(v7)) + 4) = *(uint128_u *)v8;
                *(uint8_t *)(((char *)(v7)) + 20) = *(uint8_t *)(((char *)(v8)) + 16);
            }
            v6 = v6 + 24;
        } while (v4 != v6);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_14104abf0(struct class_1466a7c90 *a1, struct s_14104abf0_1 *a2)
{
    uint64_t r10;
    uint32_t v1, v2, v4, v5, v6, v7, v10, v16, v20, v21, v25, v30, v31, v32, v36, v37, v38, v39, v43,
        v44;
    float v3, v8;
    struct s_14104abf0_37 *v9, *v40, *v41;
    struct s_14104abf0_33 *v11;
    struct s_14104abf0_34 *v12;
    bool v13;
    uint8_t v14, v18, v26, v27, v28, v34;
    uint64_t v15, v17, v22, v33, v35;
    uint128_t v19;
    struct s_14104abf0_35 *v23;
    uint16_t v24;
    void *v29;
    struct s_14104abf0_38 *v42;
    uint64_t local_2b0;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[305];
    uint8_t local_130[212];

    v1 = a1->f0x274_32 & 0xfffffbff;
    a1->f0x274_32 = v1;
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_278))->ctor();
    *(ptr_u *)local_278 = (void *)&g_146714218;
    v2 = a1->f0x140_32;
    *(uint128_t *)&local_278[48] = 0;
    *(uint32_u *)&local_278[64] = v2;
    *(uint32_u *)&local_278[88] = 0;
    *(uint128_u *)&local_278[72] = 0;
    *(uint32_u *)&local_278[92] = a1->f0x15c_32;
    *(uint32_u *)&local_278[96] = 0;
    *(uint8_t *)&local_278[100] = 0;
    *(uint128_t *)&local_278[112] = 0;
    *(uint128_t *)&local_278[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_278[144] = 0;
    *(uint8_t *)&local_278[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_278[168] = 0;
    *(uint8_t *)&local_278[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_278[208] = 0;
    *(uint128_t *)&local_278[192] = 0;
    v3 = a1->f0x1d4_f32;
    *(float_u *)&local_278[212] = v3;
    *(uint32_u *)&local_278[216] = 0;
    *(uint8_t *)&local_278[220] = 0;
    *(uint128_t *)&local_278[224] = 0;
    *(uint32_u *)&local_278[240] = a1->f0x1f0_32;
    v4 = a1->f0x1f4_32;
    *(uint32_u *)&local_278[244] = v4;
    *(uint128_t *)&local_278[256] = 0;
    *(uint128_t *)&local_278[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_278[288] = 0;
    *(uint8_t *)&local_278[304] = a1->f0x230_8;
    v5 = a1->f0x270_32;
    if ((uint8_t)sub_1401778a0(v5) == 0) {
        v6 = v2;
    } else if (((v2 & 0x8000000) | (v5 & 0x20000)) != 0) {
        v6 = v2;
    } else {
        v7 = v2 | 0x8000000;
        *(uint32_u *)&local_278[64] = v7;
        v6 = v7;
    }
    a1->f0x27c_f32 = v3;
    v8 = f32_min_x86(f32_max_x86(*(float_u *)&g_149fefbe8, v3), v3);
    a1->f0x280_f32 = v8;
    if (__builtin_expect(!!((v5 >> 8) & 1), 0)) {
        *(uint32_u *)&local_278[240] = 0x1ffff;
        local_2a8 = 0;
        local_298 = v4;
        if ((uint8_t)sub_144fdb1a0(&local_298, &local_2a8) == 0) {
            *(uint32_u *)&local_278[244] = 0;
        }
        if ((v6 >> 21) & 1) {
            *(uint32_u *)&local_278[64] = v6 & 0xffdfffff;
        }
        *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_130[40] = 0;
        *(ptr_u *)local_130 = (void *)&g_146714220;
        *(uint128_u *)&local_130[48] = 0;
        *(uint128_u *)&local_130[72] = 0;
        *(uint32_u *)&local_130[64] = 3;
        *(uint32_u *)&local_130[88] = 0;
        *(uint8_t *)&local_130[100] = 0;
        *(uint128_u *)&local_130[104] = 0;
        *(uint32_u *)&local_130[120] = 0;
        *(uint8_t *)&local_130[132] = 0;
        *(uint128_u *)&local_130[136] = 0;
        *(uint32_u *)&local_130[152] = 0;
        *(uint8_t *)&local_130[164] = 0;
        *(uint128_u *)&local_130[168] = 0;
        *(uint128_u *)&local_130[192] = 0;
        *(uint32_u *)&local_130[208] = 3;
        *(uint64_u *)&local_130[92] = 0x41a00000;
        *(uint64_u *)&local_130[124] = 0xbf800000;
        *(uint64_u *)&local_130[156] = 0x40800000;
        *(uint8_t *)&local_130[184] = 1;
        sub_141b7e470(((struct class_146714220 *)(local_130)), 6);
        *(uint32_u *)&local_130[92] = 0;
        v9 = (struct s_14104abf0_37 *)sub_141854320(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_278)), ((struct class_146714220 *)(local_130)));
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v9)), 0);
    } else {
        v10 = a2->f0x9c_32;
        v11 = (struct s_14104abf0_33 *)sub_144e24670(v10);
        v12 = (struct s_14104abf0_34 *)sub_144eb34d0(v10);
        v13 = v11 == NULL;
        if (__builtin_expect(!!(v13), 0)) {
            v14 = 0;
        } else {
            v15 = sub_140072c40(((char *)((void *)v11)) + 4288, 0.0f);
            v14 = (uint8_t)v15 ^ 1;
        }
        local_2b0 = (uint64_t)a2;
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            v16 = (r10 & 0xffffffffffffff00) | ((v12->f0x10_8 & 2) >> 1);
        } else {
            v16 = 0;
        }
        if (!(v13)) {
            v21 = v11->f0x125c_32;
            v22 = (uint64_t)v21 & 0xffff;
            if (v22 == 0xffff) {
                v17 = __clobbered_rdx;
                v18 = 0;
                v19 = (uint128_t)as_u32(v8);
                v20 = v1;
            } else if ((uint32_t)v22 > 4799) {
                v17 = __clobbered_rdx;
                v18 = 0;
                v19 = (uint128_t)as_u32(v8);
                v20 = v1;
            } else {
                v23 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v22 << 3) + 3120)));
                if (v23 == NULL) {
                    v17 = __clobbered_rdx;
                    v18 = 0;
                    v19 = (uint128_t)as_u32(v8);
                    v20 = v1;
                } else {
                    v24 = v23->f0x8_16;
                    v25 = v21 >> 16;
                    v26 = v24 != 0;
                    v27 = v23->f0x48_16 != 0;
                    if (v25 >= v24) {
                        v18 = 0;
                        v19 = (uint128_t)as_u32(v8);
                        v20 = v1;
                        v17 = (__clobbered_rdx & 0xffffffffffffff00) | v26;
                    } else {
                        v28 = v26 | v27;
                        v17 = (__clobbered_rdx & 0xffffffffffffff00) | v28;
                        if (v28 == 0) {
                            v18 = 0;
                            v19 = (uint128_t)as_u32(v8);
                            v20 = v1;
                        } else {
                            v29 = (void *)v23->f0x0_64;
                            if (v29 == NULL) {
                                v18 = 0;
                                v19 = (uint128_t)as_u32(v8);
                                v20 = v1;
                            } else {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v19 = a1->f0x280_32;
                                    v20 = a1->f0x274_32;
                                    v16 = v16;
                                    v6 = *(uint32_u *)&local_278[64];
                                    v17 = __clobbered_rdx;
                                } else {
                                    v19 = (uint128_t)as_u32(v8);
                                    v20 = v1;
                                }
                                v18 = !((v11->f0xe88_32 >> ((uint32_t)*(uint8_t *)(((char *)(v29)) + (uint64_t)v25 * 52 + 43) & 0x1f)) & 1);
                            }
                        }
                    }
                }
            }
        } else {
            v17 = __clobbered_rdx;
            v18 = 0;
            v19 = (uint128_t)as_u32(v8);
            v20 = v1;
        }
        *(uint32_u *)&local_278[212] = v19;
        v30 = (v20 >> 13) & 1;
        if ((v14 | v18 | (uint8_t)v16 | (uint8_t)v30) == 1) {
            if ((v6 >> 21) & 1) {
                if ((v6 >> 14) & 1) {
                    v31 = v6 & 0xffffbfff;
                    *(uint32_u *)&local_278[64] = v31;
                }
            } else {
                v32 = v6 | 0x200000;
                if (__builtin_expect(!!((v6 >> 14) & 1), 0)) {
                    v32 = v32 & 0xffffbfff;
                }
                *(uint32_u *)&local_278[64] = v32;
            }
            if ((v20 >> 13) & 1) {
                v33 = 269;
                v34 = v30;
            } else {
                v33 = ((uint64_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1);
                if (__builtin_expect(!!((uint8_t)v16 != 1), 1)) {
                    v34 = v30;
                } else {
                    v34 = v12->f0x104_16 != 0xffff;
                }
            }
            v35 = (v33 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v16 == 0) {
                a2 = (struct s_14104abf0_1 *)local_2b0;
            } else {
                a2 = (struct s_14104abf0_1 *)local_2b0;
                if (__builtin_expect(!!(v12->f0x104_16 == 0xffff), 0)) {
                    v35 = sub_1403ef460(a2, (v17 & 0xffffffffffffff00) | 1, 10.0f);
                }
            }
            if ((uint8_t)(((uint32_t)a1->f0x271_16 & 0x240) == 0 ? (uint32_t)(uint8_t)v35 : (uint32_t)v34) == 1) {
                v36 = *(uint32_u *)&local_278[64];
                if ((v36 & 0x40010000) != 0x10000) {
                    v37 = v36 | 0x10000;
                    *(uint32_u *)&local_278[64] = (v36 >> 30) & 1 ? v37 & 0xbfffffff : v37;
                }
            }
            *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_130[40] = 0;
            *(ptr_u *)local_130 = (void *)&g_146714220;
            *(uint128_u *)&local_130[48] = 0;
            *(uint128_u *)&local_130[72] = 0;
            *(uint32_u *)&local_130[64] = 3;
            *(uint32_u *)&local_130[88] = 0;
            *(uint8_t *)&local_130[100] = 0;
            *(uint128_u *)&local_130[104] = 0;
            *(uint32_u *)&local_130[120] = 0;
            *(uint8_t *)&local_130[132] = 0;
            *(uint128_u *)&local_130[136] = 0;
            *(uint32_u *)&local_130[152] = 0;
            *(uint8_t *)&local_130[164] = 0;
            *(uint128_u *)&local_130[168] = 0;
            *(uint128_u *)&local_130[192] = 0;
            *(uint32_u *)&local_130[208] = 3;
            *(uint64_u *)&local_130[92] = 0x41a00000;
            *(uint64_u *)&local_130[124] = 0xbf800000;
            *(uint64_u *)&local_130[156] = 0x40800000;
            *(uint8_t *)&local_130[184] = 1;
            sub_141b7e470(((struct class_146714220 *)(local_130)), 6);
            *(uint32_u *)&local_130[92] = 0;
            sub_14104b350(a1, a1->f0x280_32);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141854320(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_278)), ((struct class_146714220 *)(local_130))))), 0);
            a1->f0x275_8 = a1->f0x275_8 & 0xdf;
        } else {
            if (__builtin_expect(!!((v6 >> 21) & 1), 0)) {
                a2 = (struct s_14104abf0_1 *)local_2b0;
                if ((v6 >> 14) & 1) {
                    v38 = v6 & 0xffffbfff;
                    *(uint32_u *)&local_278[64] = v38;
                }
            } else {
                a2 = (struct s_14104abf0_1 *)local_2b0;
                v39 = v6 | 0x200000;
                if ((v6 >> 14) & 1) {
                    v39 = v39 & 0xffffbfff;
                }
                *(uint32_u *)&local_278[64] = v39;
            }
            sub_14104b350(a1, v19);
            v40 = (struct s_14104abf0_37 *)sub_141212e60(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_278)));
            if (__builtin_expect(!!(v40 == NULL), 0)) {
                v41 = NULL;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v41)), 0);
            } else {
                v40->f0x338_8 = v40->f0x338_8 | 8;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v40)), 0);
            }
        }
    }
    v42 = (struct s_14104abf0_38 *)a1->f0x20_64;
    if (__builtin_expect(!!(((v42 == NULL) | (a1->f0x68_32 == 0)) == 0), 0)) {
        v43 = v42->f0xd0_32;
        if ((v43 & 0x7ff) == 462) {
            if (v42->f0x68_32 == 0) goto L_b25;
            v42 = (struct s_14104abf0_38 *)v42->f0x20_64;
            if (v42 == NULL) goto L_b25;
            v44 = v42->f0xd0_32;
        } else {
            v44 = v43;
        }
        if ((v44 & 0x7ff) == 516) {
            *(uint128_t *)(((char *)((void *)v42)) + 848) = *(uint128_t *)(((char *)((void *)a1)) + 672);
            if ((a1->f0x271_8 & 0x40) != 0) {
                sub_1449b9470(&local_288, a2);
                *(uint128_t *)(((char *)((void *)v42)) + 864) = local_288;
            }
        }
    }
L_b25:
    if ((a1->f0x272_8 & 1) != 0) {
        sub_14104b360(((struct s_14012e600_0 *)(((char *)((void *)a1)) + 752)), a2);
    }
    return;
}
