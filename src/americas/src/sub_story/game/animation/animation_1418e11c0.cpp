#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e11c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vfx/vfx_140275050.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/animation/animation_14044b180.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/network/network_1414d4560.h"
#include "americas/src/sub_story/game/animation/animation_1414d4790.h"
#include "americas/src/sub_story/game/animation/animation_1418e2fd0.h"
#include "americas/src/sub_story/game/text/text_1419608e0.h"
#include "americas/src/sub_story/game/camera/camera_14203ac50.h"
#include "americas/src/sub_story/game/task/ai_14342ce30.h"
#include "americas/src/sub_story/game/animation/animation_143543c30.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/scene/scene_14509de40.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_145252a20.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8f60.h"

int32_t class_146405970::vf27(uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (a2 > 8) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1418e1cd0(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_1418e1b60(this);
                return 0;
            }
            if (a3 == 2) {
                sub_1418e13a0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1418e13e0(this);
            return 0;
        case 2:
            if (a3 == 1) {
                sub_143438fd0(this);
                return 0;
            }
            break;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                sub_1457d8eb0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1457d8f60(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1457d8f00(this);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_1434390d0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_143439050(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143439020(this);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_143439180(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1434390f0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143439020(this);
            return 0;
        case 6:
            if (a3 == 2) {
                sub_1434394a0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_143439420(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434391a0(this);
            return 0;
        case 7:
            if (a3 == 1) {
                sub_1418e1430(this);
                return 0;
            }
            if (a3 == 2) {
                sub_1418e1350(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1418e2ce0(this);
            return 0;
        case 8:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_1418e1350(struct class_146405970 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1418e1380(((struct s_140261fe0_0 *)(((char *)((void *)a1)) + 368)));
    sub_144ecf9b0(); return;
}

uint128_t sub_1418e1380(struct s_1418e1380_0 *a1)
{
    a1->f0x20_16 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return 0;
}

void sub_1418e13a0(struct class_146405970 *a1)
{
    struct s_1418e13a0_32 *v1;
    struct s_1418e13a0_34 *v2;

    a1->f0x3a2_8 = 0;
    v1 = (struct s_1418e13a0_32 *)a1->f0x2a8_64;
    if (v1 != NULL) {
        v1->f0x1bc_8 = v1->f0x1bc_8 | 2;
    }
    v2 = (struct s_1418e13a0_34 *)sub_140d4a3a0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        v2->f0x10_8 = v2->f0x10_8 & 0xfd;
    }
    return;
}

void sub_1418e13e0(struct class_146405970 *a1)
{
    struct s_1418e13e0_32 *v1;
    struct s_1418e13e0_34 *v2;

    v1 = (struct s_1418e13e0_32 *)a1->f0x2a8_64;
    if (v1 != NULL) {
        v1->f0x1bc_8 = v1->f0x1bc_8 | 2;
    }
    sub_1418e2fd0(a1);
    v2 = (struct s_1418e13e0_34 *)sub_140d4a3a0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        v2->f0x10_8 = v2->f0x10_8 | 2;
    }
    return;
}

void sub_1418e1430(struct class_146405970 *a1)
{
    uint64_t v1, v4, v13, v14;
    struct s_1418e1430_32 *v2;
    struct s_1418e1430_33 *v3;
    uint128_t v5, v6, v7, v8, v12;
    struct s_1418e1430_34 *v9;
    struct s_1409188a0_0 *v10;
    void *v11;
    uint16_t v15;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    uint128_t local_9c8;
    uint128_t local_9b8;
    uint128_t local_9a8;
    uint8_t local_998[21];
    uint8_t local_980[85];
    uint8_t local_928[109];
    uint8_t local_8b8[766];
    uint64_t local_508;
    uint8_t local_500[204];
    uint8_t local_420[144];
    uint8_t local_390[864];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1418e1840(a1) != 0), 1)) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
    } else {
        if (a1->f0x3a6_8 == 1) {
            v1 = 0;
        } else {
            v2 = (struct s_1418e1430_32 *)a1->f0x10_64;
            v3 = (struct s_1418e1430_33 *)sub_144dd79f0(v2->f0x9c_32);
            if (__builtin_expect(!!(v3 == NULL), 0)) {
                if (a1->f0x3a5_8 == 0) goto L_1418e1785;
            } else {
                v4 = sub_1407fb410(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 784)));
                if (a1->f0x3a5_8 == 0) {
                    if ((uint8_t)v4 != 0) goto L_1418e1785;
                    goto L_b7;
                }
                if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
                    sub_144ecf9b0();
                    return;
                }
            }
            local_9c8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_9c8, local_8b8);
            v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 368), *(uint128_u *)local_8b8);
            if (1.4f > as_f32((uint32_t)(v_shuffle64x2(v5, v5, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                v6 = v_fmul32x4(v5, v5);
                if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) goto L_b21;
            }
            if ((uint8_t)sub_1418e1d20(a1) != 0) {
                sub_144ecf9b0();
                return;
            }
            sub_1457d8ed0(a1);
            sub_144ecf9b0();
            return;
        L_1418e1785:
            local_9b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_9b8, local_8b8);
            v7 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 384), *(uint128_u *)local_8b8);
            if (1.4f > as_f32((uint32_t)(v_shuffle64x2(v7, v7, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                v8 = v_fmul32x4(v7, v7);
                if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) goto L_b10;
            }
            if ((uint8_t)sub_1418e1d20(a1) != 0) {
                sub_144ecf9b0();
                return;
            }
            if ((uint8_t)sub_1457d8ed0(a1) != 0) {
                sub_144ecf9b0();
                return;
            }
        L_b7:
            v9 = (struct s_1418e1430_34 *)v3->f0x13b0_64;
            v10 = (struct s_1409188a0_0 *)v3->f0x11e8_64;
            if (__builtin_expect(!!(((v10 == NULL) | (v9 == NULL)) != 0 || (int8_t)v9->f0x2030_8 > -1), 0)) {
                sub_144ecf9b0();
                return;
            }
            sub_1409188a0(v10, local_8b8);
            if (!(10.0f > *(float_u *)local_8b8)) {
                sub_144ecf9b0();
                return;
            }
        L_b10:
            v11 = ((char *)((void *)a1)) + 368;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v11)) & 7) != 0) {
                local_9a8 = *(uint128_t *)v11;
                ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8b8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_9a8);
                sub_1405c23b0(((struct s_1405c23b0_0 *)(local_8b8)), 0x982a358b);
                *(uint8_t *)&local_8b8[765] = 0;
                *(uint8_t *)&local_500[28] = *(uint8_t *)&local_500[28] | 2;
                *(uint32_u *)&local_500[200] = 0x41a00000;
                *(uint32_u *)&local_500[32] = *(uint32_u *)&local_500[32] | 0x808002;
                sub_140403010(((struct s_140403010_0 *)(local_998)));
                *(uint128_t *)local_998 = *(uint128_t *)(((char *)((void *)a1)) + 272);
                *(uint64_u *)&local_998[13] = a1->f0x11d_64;
                sub_1453c60b0(((struct s_1400028d0_0 *)(local_980)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 296)));
                *(uint64_u *)&local_980[24] = a1->f0x140_64;
                *(uint8_t *)&local_980[73] = 0;
                *(uint64_u *)&local_980[40] = 0x3f80000041200000;
                sub_145072400(((struct s_1400ff690_0 *)(local_928)), ((struct s_1404e9720_34 *)(local_998)));
                v12 = *(uint128_t *)&local_980[56];
                v13 = *(uint64_u *)&local_980[72];
                v14 = *(uint64_u *)&local_980[77];
                *(uint128_t *)&local_928[64] = *(uint128_t *)&local_980[40];
                *(uint128_t *)&local_928[80] = v12;
                *(uint64_u *)&local_928[96] = v13;
                *(uint64_u *)&local_928[101] = v14;
                sub_140405f30(((struct class_1466e1680 *)(local_8b8)), ((struct s_140405f30_1 *)(local_928)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->ctor(((struct s_1403f7a80_1 *)(local_8b8)));
                sub_140f20540(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)))), ((struct class_1461bf888 *)(local_420)), ((struct class_14641c458 *)(local_390)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 784)), ((struct class_1461bf888 *)(local_420)));
                a1->f0x3a4_8 = a1->f0x190_8 ^ 1;
                a1->f0x3a5_8 = 1;
                ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->dtor();
                *(ptr_u *)local_8b8 = (void *)&g_1466e1680;
                v15 = *(uint16_u *)&local_500[18];
                if (v15 != 0) {
                    sub_140155e40(((void *)(*(uint64_u *)&local_500[8])), v15);
                }
                v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_500));
                if (v16 != NULL) {
                    sub_1450cb0e0(v16, local_500);
                }
                *(uint64_u *)local_500 = 0;
                v17 = (struct s_1450cb0e0_0 *)local_508;
                if (v17 == NULL) {
                    sub_144ecf9b0();
                    return;
                }
                sub_1450cb0e0(v17, &local_508);
                sub_144ecf9b0();
                return;
            }
        L_b21:
            v1 = 8;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    }
    sub_144ecf9b0();
    return;
}

int8_t sub_1418e1840(struct class_146405970 *a1)
{
    struct s_1418e1840_33 *v1;
    uint32_t v2, v3, v7;
    uint128_t v4, v15, v16;
    uint64_t v5, v8, v9;
    void *v6, *v11;
    struct s_1418e1840_34 *v10;
    struct s_1418e1840_36 *v12;
    struct s_1418e1840_37 *v13;
    struct s_1418e1840_38 *v14;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_260[17];
    uint8_t local_248[104];

    if (__builtin_expect(!!(a1->f0x3a0_8 != 0), 0)) {
        return 0;
    }
    v1 = (struct s_1418e1840_33 *)a1->f0x10_64;
    local_278 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_278, &local_298);
    v2 = a1->f0xd0_32 & 0x1fc0000;
    if (!(v2 == 0x40000)) {
        if (v2 != 0x1c0000) {
            return 0;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 384))) & 7) == 0) {
            return 0;
        }
        v6 = ((char *)((void *)a1)) + 368;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) == 0) {
            return 0;
        }
        if (a1->f0x190_8 != 1) {
            if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
                v7 = v1->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v7, v7 >> 16) != 0) {
                    return 0;
                }
            }
        } else {
            v8 = ((uint64_t)(sub_145252a20(v1->f0x9c_32)));
            if (v8 != 0) {
                v9 = sub_1403ead10(((struct s_1403ead10_0 *)(v8 + 944)), &local_298);
                if ((uint32_t)v9 != 0) {
                    v10 = (struct s_1418e1840_34 *)sub_144f1f810((uint32_t)v9);
                    if (v10 != NULL) {
                        local_288 = local_298;
                        v11 = (void *)v10->f0x18_64;
                        if (v11 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 8))(v11, &local_288)   != 0) {
                                return 0;
                            }
                        }
                    }
                    if (a1->f0x191_8 == 1) {
                        a1->f0x3a6_8 = 1;
                        return 0;
                    }
                }
            }
        }
        if (a1->f0x3a5_8 != 1) {
            return 0;
        }
        v12 = (struct s_1418e1840_36 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v12 == NULL || v12->f0x14b4_8 != 1) {
            return 0;
        }
        v13 = (struct s_1418e1840_37 *)v12->f0x13b0_64;
        v14 = (struct s_1418e1840_38 *)v12->f0x11e8_64;
        if (((v14 == NULL) | (v13 == NULL)) != 0 || (int8_t)v13->f0x2030_8 > -1) {
            return 0;
        }
        sub_14022bfc0(((char *)((void *)v14)) + 9104, local_248);
        v15 = v_fsub32x4(*(uint128_t *)local_248, *(uint128_u *)v6);
        v16 = v_fmul32x4(v15, v15);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 1.0f) {
            return 0;
        }
        if (a1->f0x3a4_8 == 1) {
            a1->f0x3a4_8 = 0;
            if ((uint8_t)sub_143543c30(((struct s_140050480_35 *)(v13)), (uint32_t)(int16_t)v14->f0x28f8_16) != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8);
                return 1;
            }
        }
        sub_1409188a0(v14, local_248);
        if (!(10.0f > *(float_u *)local_248)) {
            return 0;
        }
    } else {
        if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
            v3 = v1->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) != 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_1434394e0(v1->f0x9c_32) != 0) {
            return 0;
        }
        v4 = local_298;
        *(v256_u *)local_248 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_248[32] = v4;
        *(uint64_u *)&local_248[48] = 0;
        *(uint8_t *)&local_248[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint64_u *)&g_14ab77100;
        *(uint32_u *)&local_248[88] = 109;
        *(uint128_u *)&local_248[72] = 0;
        *(uint128_u *)&local_248[60] = 0;
        *(uint32_u *)&local_248[68] = 0x10000;
        *(uint32_u *)&local_248[92] = 2;
        *(ptr_u *)local_260 = (void *)&g_1466cdbd0;
        *(uint64_u *)&local_260[8] = 0;
        *(uint8_t *)&local_260[16] = 1;
        *(uint64_u *)&local_248[96] = v5;
        sub_145024b40(((struct s_140004850_16 *)(local_248)), local_260);
        if (*(uint64_u *)&local_260[8] != 0) {
            return 0;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8);
    return 1;
}

void sub_1418e1b60(struct class_146405970 *a1)
{
    struct s_1418e1b60_34 *v1;
    float v2, v3;
    uint64_t v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140916bc0(((struct s_140916bc0_0 *)(sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)))));
    sub_1418e21d0(a1);
    if (a1->f0x3a3_8 == 1 && a1->f0x3a1_8 == 0) {
        sub_1418e2cd0(a1);
    }
    sub_1418e1ef0(a1);
    if ((uint8_t)sub_1418e1da0(a1) != 0) {
        sub_144ecf9b0(); return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 384))) & 7) == 0) {
        v1 = (struct s_1418e1b60_34 *)sub_1414d4790(((struct s_1414d45a0_32 *)(a1->f0x2a8_64)));
        if (v1 == NULL) {
            a1->f0x3a2_8 = 0;
        } else {
            v2 = v1->f0x20_f32;
            if (!(v2 >= 0.0f)) {
                a1->f0x3a2_8 = 0;
            } else {
                v3 = v1->f0x24_f32;
                if (!(v3 >= 0.0f)) {
                    a1->f0x3a2_8 = 0;
                } else if (a1->f0x3a2_8 == 0 && a1->f0xd4_f32 > f32_fma(v3 - v2, *(float_u *)(a1->f0x2a8_64 + 232), v2)) {
                    if ((uint8_t)sub_140d4dcb0(a1->f0x138_32) == 0) {
                        a1->f0x3a2_8 = 1;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1418e1840(a1) == 0) {
        if ((uint8_t)sub_1418e1ca0(a1) == 0) {
            v4 = ((uint64_t)(((char *)(sub_144e371c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 20));
            *(uint8_t *)v4 = *(uint8_t *)v4 & 0xf7;
        }
    }
    sub_144ecf9b0(); return;
}

int8_t sub_1418e1ca0(struct class_146405970 *a1)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x16c_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!((v1 & 1) == 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        v2 = v2;
    }
    return ~(uint8_t)v2 & 1;
}

void sub_1418e1cd0(struct class_146405970 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1418e1d50(a1);
    sub_1418e21d0(a1);
    if (__builtin_expect(!!((uint8_t)sub_1418e1840(a1) == 0), 0)) {
        if ((uint8_t)sub_1418e1d20(a1) == 0) {
            sub_1457d8ed0(a1);
        }
    }
    sub_144ecf9b0(); return;
}

int32_t sub_1418e1d20(struct class_146405970 *a1)
{
    uint64_t rbx;
    uint8_t v1;

    v1 = a1->f0x16c_8 & 1;
    if (v1 != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    return (rbx & 0xffffffffffffff00) | v1;
}

void sub_1418e1d50(struct class_146405970 *a1)
{
    float v1;

    v1 = as_f32((uint32_t)sub_14503ff50(3.5f, 11.5f)) * 1000.0f;
    a1->f0x300_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x304_32 = f32_to_i32_trunc(v1);
    a1->f0x308_8 = 1;
    return;
}

int8_t sub_1418e1da0(struct class_146405970 *a1)
{
    uint8_t v1, v2;
    uint64_t v3, v5;
    uint32_t v4, v7, v8;
    struct s_1418e1da0_32 *v6;

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 384))) & 7) == 0) {
        return 0;
    }
    v1 = a1->f0x3a1_8;
    v2 = v1;
    if (v1 == 0) {
        if (25.0f > a1->f0x164_f32) {
            v3 = a1->f0x10_64;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 272))) != 0) {
                v4 = a1->f0x138_32;
                v5 = (uint64_t)v4 & 0x1ffff;
                if (v5 != 0x1ffff) {
                    v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                    if (v6 != NULL) {
                        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                        if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                            v8 = v6->f0x30_32;
                            if ((v7 & v8) == v8 && v6->f0x0_64 != 0) {
                                if ((uint8_t)sub_140d4dcb0(v4) != 0) {
                                    if ((uint8_t)sub_14203ac50(((struct s_1400016d0_33 *)(sub_144f200a0(v4))), ((void *)(v3))) != 0) {
                                        return 0;
                                    }
                                    v2 = a1->f0x3a1_8;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((v2 & 1) == 0 && (a1->f0x16c_8 & 1) != 0) {
        if ((uint8_t)sub_1434394e0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            return 0;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
    return 1;
}

void sub_1418e1ef0(struct class_146405970 *a1)
{
    void *v1, *v4;
    struct s_1418e1ef0_32 *v2;
    struct s_1418e1ef0_33 *v3;
    uint64_t v5, v6, v13;
    int32_t v7;
    struct s_140669080_0 *v8;
    struct s_1418e1ef0_34 *v9;
    uint128_t v10, v11, v12;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint64_t local_158;
    uint8_t local_148[264];

    sub_1418e21b0(a1->f0xd0_32, &local_1ac);
    if (local_1ac == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 272;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) == 0) {
        return;
    }
    v2 = (struct s_1418e1ef0_32 *)a1->f0x10_64;
    v3 = (struct s_1418e1ef0_33 *)sub_140d4a3a0(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = ((char *)((void *)v3)) + 944;
    if (a1->f0x3a6_8 == 0) {
        if ((uint8_t)sub_1403eaab0(((struct s_1403e6660_0 *)(v4))) == 0) goto L_b5;
    }
    a1->f0x3a6_8 = 0;
    local_158 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(local_148)));
    *(v256_u *)&local_148[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[204] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_148[256] = 0x17bef;
    *(uint128_t *)&local_148[240] = 0;
    local_168 = 0;
    sub_1403eadd0(((struct s_1403eadd0_0 *)(&local_158)), v2, ((struct s_1401013c0_1 *)(v1)), &local_1ac, ((uint64_t)(&local_168)));
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    v7 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.061035156f);
    v8 = (struct s_140669080_0 *)sub_144f200a0(a1->f0x138_32);
    if (v8 != NULL) {
        v9 = (struct s_1418e1ef0_34 *)sub_1414d4790(((struct s_1414d45a0_32 *)(a1->f0x2a8_64)));
        if (v9 != NULL && v9->f0x28_8 == 1) {
            if (__builtin_expect(!!((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v2, 0, 0)))) != 4), 0)) {
                if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v8, 0, 0)))) == 4) {
                    local_198 = *(uint128_t *)(((char *)((void *)v8)) + 112);
                    sub_144dc3790(&local_198, &local_178);
                    local_1a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    sub_144dc3790(&local_1a8, &local_188);
                    v10 = v_fsub32x4(local_178, local_188);
                    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 4.0f) {
                        *(uint8_t *)&local_148[261] = *(uint8_t *)&local_148[261] | 0x10;
                    }
                }
            }
        }
    }
    v13 = (uint32_t)(v7 + 8000);
    if (a1->f0x3a1_8 == 1) {
        *(uint8_t *)&local_148[261] = *(uint8_t *)&local_148[261] | 4;
    }
    sub_1403f7e30(((struct s_1403e6660_0 *)(v4)), ((struct s_1403f7e30_1 *)(&local_158)), 2000, v13, 0);
    a1->f0x3a0_8 = 1;
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
L_b5:
    if ((uint8_t)sub_1403e6660(((struct s_1403e6660_0 *)(v4))) != 0 && v3->f0x7e0_32 != 3) {
        sub_1403e9cf0(((struct s_1403e6660_0 *)(v4)), ((char *)((void *)a1)) + 256, &local_1ac, v2);
        a1->f0x3a0_8 = 0;
        sub_1403e66c0(((struct s_1403e6660_0 *)(v4)));
    }
    return;
}

void sub_1418e21b0(uint32_t a1, void *a2)
{
    uint32_t v1, v2;

    v1 = ((int32_t)(a1 << 7) >> 25) - 1;
    if (v1 > 4) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_14640b480 + ((uint64_t)v1 << 2));
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_1418e21d0(struct s_1418e21d0_0 *a1)
{
    struct s_1418e26e0_0 *v1;
    void *v2;
    struct s_1453c60b0_0 *v3;
    struct s_1418e21d0_32 *v4;
    uint64_t v5;
    uint8_t v6;
    uint128_t v7, v8, v9, v10, v16, v19, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v38;
    float v11, v12, v14, v20, v21, v23, v37, v39, v40;
    struct s_1418e21d0_33 *v13;
    struct s_1418e21d0_34 *v15;
    struct s_1418e21d0_35 *v17;
    uint32_t v18;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[21];
    uint8_t local_a0[24];
    uint8_t local_88[16];

    v1 = (struct s_1418e26e0_0 *)a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 608;
    sub_145071840(((struct s_1400ff690_0 *)(local_b8)));
    if (__builtin_expect(!!((uint8_t)sub_1418e26e0(v1, ((struct s_1401013c0_1 *)(v2)), ((struct s_14048a690_39 *)(local_b8)), a1->f0xd8_32) != 0), 0)) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_b8))) != 0) {
            v3 = ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 296));
            v4 = ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 272));
            a1->f0x11d_64 = *(uint64_u *)&local_b8[13];
            *(uint128_t *)v4 = *(uint128_t *)local_b8;
            sub_1453c60b0(v3, ((struct s_1400028d0_0 *)(local_a0)));
            v5 = (uint64_t)local_88;
            v6 = 0;
            goto L_b2;
        }
    }
    v4 = ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 272));
    a1->f0x11d_64 = a1->f0x26d_64;
    v3 = ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 296));
    *(uint128_t *)v4 = *(uint128_t *)v2;
    sub_1453c60b0(v3, ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 632)));
    v5 = (uint64_t)a1 + 656;
    v6 = 1;
L_b2:
    a1->f0x140_64 = *(uint64_u *)v5;
    *(uint128_t *)(((char *)((void *)a1)) + 688) = *(uint128_t *)v4;
    a1->f0x2bd_64 = v4->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 712)), v3);
    a1->f0x2e0_64 = a1->f0x140_64;
    if (__builtin_expect(!!((uint8_t)sub_145311e80(v4) == 0), 0)) {
        *(uint128_t *)(((char *)((void *)a1)) + 336) = 0;
        a1->f0x168_32 = 0;
        a1->f0x16c_8 = (a1->f0x16c_8 & 0xf8) + 1;
        a1->f0x160_64 = 0x4120000000000000;
    } else {
        a1->f0x16c_8 = (a1->f0x16c_8 & 0xfe) | v6;
        local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_e8, &local_c8);
        sub_144fa06a0(v4, &local_d8);
        v7 = v_fsub32x4(local_d8, local_c8);
        *(uint128_t *)(((char *)((void *)a1)) + 336) = local_d8;
        v8 = v_fmul32x4(v7, v7);
        v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = as_f32(rsqrtss((uint32_t)v10));
        a1->f0x164_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)) & as_u32(as_f32((uint32_t)v10) * f32_fma(f32_fma(as_f32((uint32_t)v10) * (v11 * v11), -0.5f, 0.5f), v11, v11));
        v12 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
        a1->f0x168_f32 = v12;
        a1->f0x16c_8 = ((-1.4f > v12) << 2) | ((v12 > 1.4f) << 1) | (a1->f0x16c_8 & 0xf9);
        v13 = (struct s_1418e21d0_33 *)((void * (*)(FD_ANYARGS))sub_144f200a0)(a1->f0x138_32, __noarg);
        if (v13 == NULL) {
            v14 = 0.0f;
        } else {
            v15 = (struct s_1418e21d0_34 *)sub_144d9f7c0(v13->f0x9c_32);
            if (v15 == NULL) {
                v16 = 0;
            } else {
                v17 = (struct s_1418e21d0_35 *)sub_144ecfea0(v15);
                local_f8 = *(uint128_t *)v17;
                v18 = v17->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v18, 1,   &v19);
                v20 = as_f32((uint32_t)v19) + v15->f0x1330_f32;
                v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v22 = fmodf(v21 + v20, 6.2831855f);
                v23 = as_f32((uint32_t)v22) - v21;
                v16 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
            }
            v24 = v_fmul32x4(v10, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v25 = rsqrtps(v24);
            v26 = (uint64_t)v7;
            v27 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), u128(0x8000000080000000, 0x80000000bf800000))));
            v28 = v_fmul32x4(v_shuffle64x2(v26, v26, 0, 0), u128(0xbf80000080000000, 0xbf80000080000000));
            v29 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v30 = v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v31 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30);
            v32 = rsqrtps(v31);
            v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
            v34 = v_fmul32x4(v29, v29);
            v35 = v_fmuladd32x4(v_fmul32x4(v34, v34), v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v36 = v_select32x4(v29, v_fmuladd32x4(v_fneg32x4(v35), v33, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v35, v33));
            v37 = as_f32((uint32_t)v16) - as_f32((uint32_t)v_select32x4(v_shuffle64x2(v27, v27, 1, 3), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v38 = insert128(v16, as_u32(v37), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            v39 = f32_max_x86(as_f32((uint32_t)v38), v37);
            v40 = as_f32((uint32_t)(v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v39 + 3.1415927f), insert128(v38, as_u32(v39), 0, 32), insert128(v38, as_u32(v39 + 6.2831855f), 0, 32)), insert128(v38, as_u32(v39 + -6.2831855f), 0, 32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v14 = v40 * 57.295776f;
        }
        a1->f0x160_32 = as_u32(v14);
    }
    return;
}

int32_t sub_1418e26e0(struct s_1418e26e0_0 *a1, struct s_1418e26e0_1 *a2, struct s_1418e26e0_2 *a3, float a4)
{
    uint64_t v1, v2, v15, v18, v27, v28, v29;
    struct s_1418e26e0_32 *v3;
    void *v4, *v14, *v22, *v23;
    uint32_t v5, v6, v17, v20, v21, v38;
    struct s_1418e26e0_33 *v7;
    uint128_t v8, v9, v10, v26, v33, v34, v35;
    float v11, v36, v37;
    struct s_1418e26e0_34 *v12;
    int32_t v13, v16, v25;
    struct s_1418e26e0_35 *v19;
    struct s_1418e2b50_0 *v24;
    struct s_1418e26e0_36 *v30;
    struct s_1418e26e0_37 *v31;
    struct s_1418e26e0_38 *v32;
    uint8_t local_128[44];
    uint32_t local_fc;
    uint128_t local_f8;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint8_t local_c8[36];
    uint8_t local_98[16];
    uint128_t local_88;

    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_f8);
    if ((uint8_t)sub_145311e80(a2) != 0) {
        v1 = sub_1403fbe30(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = sub_1403ead10(((struct s_1403ead10_0 *)(v1 + 944)), &local_f8);
            if ((uint32_t)v2 != 0) {
                v3 = (struct s_1418e26e0_32 *)sub_144f1f810((uint32_t)v2);
                if (v3 != NULL) {
                    sub_144fa06a0(a2, local_98);
                    v4 = (void *)v3->f0x18_64;
                    if (__builtin_expect(!!(v4 != NULL), 0)) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4, local_98)   != 0) goto L_b48;
                    }
                }
            }
        }
    }
    v5 = a1->f0xa0_32;
    local_fc = v5;
    v6 = v5 >> 16;
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v5, v6) == 0), 1)) {
        return 0;
    }
    sub_144d9d8a0((uint16_t)v6, &local_dc);
    if ((int32_t)local_dc < 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_145311e80(a2) == 0), 0)) {
        v7 = NULL;
    } else {
        v7 = (struct s_1418e26e0_33 *)sub_144f200a0(a2->f0x28_32);
        if (v7 == NULL) {
            sub_144fa06a0(a2, local_c8);
            v8 = v_fsub32x4(*(uint128_t *)local_c8, local_f8);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v7 = NULL;
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            goto L_b28;
        }
        *(uint32_u *)local_c8 = v7->f0xa0_32;
        if ((uint8_t)sub_1418e2b70(&local_fc, ((struct s_14025a090_1 *)(local_c8))) != 0) goto L_b48;
        v12 = (struct s_1418e26e0_34 *)sub_144da10f0(v7->f0x9c_32);
        if (v12 != NULL) {
            v13 = v12->f0x1a4_32;
            if (v13 >= 1) {
                v14 = ((char *)((void *)v12)) + 424;
                v15 = (uint32_t)v13;
                for (;;) {
                    v16 = *(uint32_u *)(((char *)(v14)) + 4);
                    if (((uint32_t)v16 & 0x7fffffff) == 0x6f175677) break;
                    if (v15 == 1) goto L_b27;
                    v14 = ((char *)(v14)) + 16;
                    v15 = v15 - 1;
                }
                if (v16 >= 0) {
                    v17 = *(uint32_u *)(((char *)(v14)) + 8);
                    v18 = (uint64_t)v17 & 0x1ffff;
                    if (v18 != 0x1ffff) {
                        v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                        if (v19 != NULL) {
                            v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                            if (((v20 >> 17) & 0x3ff) == v17 >> 22) {
                                v21 = v19->f0x30_32;
                                if ((v20 & v21) == v21) {
                                    v22 = (void *)v19->f0x0_64;
                                    if (v22 != NULL) {
                                        v23 = ((char *)(v22)) + (uint32_t)v18 * v19->f0x8_32;
                                        if (*(uint8_t *)(((char *)(v23)) + 48) == 3) {
                                            if ((uint8_t)sub_144e52850(*(uint32_u *)(((char *)(v23)) + 156)) != 0) {
                                                *(uint32_u *)local_c8 = *(uint32_u *)(((char *)(v23)) + 160);
                                                if ((uint8_t)sub_1418e2b70(&local_fc, ((struct s_14025a090_1 *)(local_c8))) != 0) goto L_b48;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b27:
    v11 = 3.4028235e38f;
    a2 = NULL;
L_b28:
    v24 = (struct s_1418e2b50_0 *)sub_1451585e0(a1->f0x9c_32);
    if (v24 != NULL) {
        *(uint32_u *)&local_c8[32] = 0;
        sub_1418e2b50(v24, ((struct s_14003aff0_32 *)(local_c8)));
        v25 = *(uint32_u *)&local_c8[32];
        if (v25 != 0) {
            v26 = local_f8;
            v27 = (int64_t)v25 << 3;
            v28 = 0;
            do {
                v29 = (uint64_t)local_128 + v28 + 96;
                v30 = ((struct s_1401013c0_1 *)(*(ptr_u *)v29));
                if (v30 == NULL) goto continue_b36;
                if ((uint8_t)sub_145311e80(v30) == 0) goto continue_b36;
                v31 = (struct s_1418e26e0_37 *)sub_144f200a0(v30->f0x28_32);
                if (__builtin_expect(!!(v31 != NULL), 1)) {
                    if ((void *)v31 == v7) goto continue_b36;
                    *(uint32_u *)local_d8 = v31->f0xa0_32;
                    if ((uint8_t)sub_1418e2b70(&local_fc, ((struct s_14025a090_1 *)(local_d8))) == 0) goto continue_b36;
                    if (a3 != NULL) {
                        v32 = ((struct s_14048a690_39 *)(*(ptr_u *)v29));
                        a3->f0xd_64 = v32->f0xd_64;
                        *(uint128_t *)a3 = *(uint128_t *)v32;
                        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)v32)) + 24)));
                        a3->f0x30_64 = v32->f0x30_64;
                    }
                    return ((uint64_t)&local_fc & 0xffffffffffffff00) | 1;
                }
                sub_144fa06a0(v30, local_d8);
                v33 = v_fsub32x4(*(uint128_t *)local_d8, v26);
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                if (v11 > v36) {
                    v11 = v36;
                    a2 = ((struct s_1401013c0_1 *)(*(ptr_u *)v29));
                }
            continue_b36:
                v28 = v28 + 8;
            } while (v27 != v28);
        }
    }
    if (!(3.4028235e38f > v11) || a2 == NULL) {
        return 0;
    }
    v37 = f32_fma(f32_min_x86(f32_max_x86(f32_fma(a4, 0.06666667f, -0.33333334f), 0.0f), 1.0f), 20.0f, 10.0f);
    if (!(v37 * v37 > v11)) {
        return 0;
    }
    a1 = NULL;
L_b48:
    v38 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (a3 == NULL) {
        return v38;
    }
    a3->f0xd_64 = a2->f0xd_64;
    *(uint128_t *)a3 = *(uint128_t *)a2;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    a3->f0x30_64 = a2->f0x30_64;
    return v38;
}

void sub_1418e2b50(struct s_1418e2b50_0 *a1, struct s_1418e2b50_1 *a2)
{
    a2->f0x20_32 = 0;
    VCALL(&a1->f0x160_64, 12)(((char *)((void *)a1)) + 352, a2); return;
}

int32_t sub_1418e2b70(void *a1, struct s_1418e2b70_1 *a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12;
    struct s_1418e2b70_32 *v4;
    uint32_t v5, v6;
    void *v7, *v8;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(a2->f0x0_16, a2->f0x2_16) == 0), 0)) {
        return 0;
    }
    v1 = *(uint32_u *)a1;
    v2 = a2->f0x0_32;
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v1 == v2) {
        return v3;
    }
    if ((uint16_t)v2 != (uint16_t)v1) {
        return 0;
    }
    v4 = (struct s_1418e2b70_32 *)sub_144f57850(v2);
    if (v4 == NULL) {
        return 0;
    }
    sub_144d9d8a0((uint16_t)(v2 >> 16), &local_44);
    v5 = local_44;
    if (v5 < 0) {
        return 0;
    }
    sub_144d9d8a0((uint16_t)(v1 >> 16), &local_48);
    v6 = (uint32_t)sub_14509de40(((struct s_140040120_33 *)(*(uint64_u *)(v4->f0x20_64 + 216))), (uint32_t)v5);
    if (v6 < 1) {
        return 0;
    }
    v7 = (void *)v4->f0x118_64;
    v8 = (void *)v4->f0x168_64;
    v9 = local_48;
    v10 = 0;
    do {
        sub_144eba120(v7, v8, &local_4c, (uint32_t)v5, v10, 0);
        v11 = local_4c;
        if (v11 - 1 <= 29 && v11 == v9) {
            return v3;
        }
        v12 = v10 + 1;
        v10 = v12;
    } while ((uint32_t)v6 != v10);
    return 0;
}

uint64_t class_14653f5f0::vf12(struct s_14003aff0_32 *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v5;
    struct s_145311e80_0 *v4;

    v1 = this->f0x24_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (uint64_t)v1 << 5;
    v3 = a2->f0x20_32;
    v4 = ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48));
    v5 = v2 + ((uint64_t)v1 << 6);
    do {
        if ((uint32_t)v3 == 4) break;
        v2 = ((uint64_t)(sub_145311e80(v4)));
        if ((uint8_t)v2 != 0) {
            v6 = v3 + 1;
            v2 = (int32_t)v3;
            a2->f0x20_32 = v6;
            *(ptr_u *)(((char *)((void *)a2)) + (v2 << 3)) = v4;
            v3 = v6;
        }
        v4 = ((struct s_1401013c0_1 *)(((char *)((void *)v4)) + 96));
        v5 = v5 - 96;
    } while (v5 != 0);
    return v2;
}

int8_t sub_1418e2cd0(void *a1)
{
    *(uint8_t *)(((char *)(a1)) + 929) = 1;
    *(uint8_t *)(((char *)(a1)) + 934) = 1;
    return 1;
}

void sub_1418e2ce0(struct class_146405970 *a1)
{
    void *v1;
    struct s_14529f360_0 *v2;
    uint64_t v3, v4, v6, v8, v9;
    uint128_t v5, v7;
    uint16_t v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    uint128_t local_9b8;
    uint8_t local_9a8[21];
    uint8_t local_990[85];
    uint8_t local_938[21];
    uint8_t local_920[85];
    uint8_t local_8c8[144];
    uint8_t local_838[928];
    uint64_t local_488;
    uint8_t local_480[61];
    uint8_t local_440[140];
    uint8_t local_3a8[864];

    v1 = ((char *)((void *)a1)) + 384;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0) {
        return;
    }
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL) {
        return;
    }
    local_9b8 = *(uint128_t *)v1;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_838))->ctor(((struct s_140007b80_0 *)(&g_14a954e60)), &local_9b8);
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_838)), 0x982a358b);
    *(uint32_u *)&local_838[756] = 0x3e4ccccd;
    *(uint32_u *)&local_838[900] = 0xffffffff;
    *(ptr_u *)&local_838[920] = (void *)sub_1419608e0;
    *(uint8_t *)&local_838[765] = 0;
    *(uint8_t *)&local_480[28] = *(uint8_t *)&local_480[28] | 6;
    *(uint32_u *)&local_440[136] = 0x41a00000;
    *(uint32_u *)&local_480[32] = *(uint32_u *)&local_480[32] | 0x808002;
    sub_145071840(((struct s_1400ff690_0 *)(local_938)));
    *(uint64_u *)&local_920[56] = 0x3f00000000000000;
    *(uint64_u *)&local_920[64] = 0;
    *(uint32_u *)&local_920[48] = 0x40400000;
    *(uint8_t *)&local_920[72] = 0;
    sub_145118560(((struct s_1401013c0_1 *)(local_938)));
    *(uint64_u *)&local_920[40] = 0x3f33333341700000;
    *(uint64_u *)&local_920[48] = 0x3f80000040400000;
    *(uint16_u *)&local_920[72] = 256;
    *(uint8_t *)&local_920[74] = 0;
    *(uint8_t *)&local_920[84] = 1;
    *(uint64_u *)&local_920[76] = 0x3f33333300000000;
    *(uint128_t *)local_938 = *(uint128_t *)(((char *)((void *)a1)) + 272);
    *(uint64_u *)&local_938[13] = a1->f0x11d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_920)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 296)));
    *(uint64_u *)&local_920[24] = a1->f0x140_64;
    *(uint8_t *)&local_920[73] = 0;
    *(uint64_u *)&local_920[40] = 0x3f80000041200000;
    sub_145072400(((struct s_1400ff690_0 *)(local_9a8)), ((struct s_1404e9720_34 *)(local_938)));
    v3 = *(uint64_u *)&local_920[72];
    v4 = *(uint64_u *)&local_920[77];
    v5 = *(uint128_t *)&local_920[56];
    *(uint128_t *)&local_990[40] = *(uint128_t *)&local_920[40];
    *(uint128_t *)&local_990[56] = *(uint128_t *)&local_920[56];
    *(uint64_u *)&local_990[72] = v3;
    *(uint64_u *)&local_990[77] = v4;
    v6 = *(uint64_u *)&local_9a8[13];
    *(uint128_t *)&local_480[40] = *(uint128_t *)local_9a8;
    *(uint64_u *)&local_480[53] = v6;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_440)), ((struct s_1400028d0_0 *)(local_990)));
    v7 = *(uint128_t *)&local_920[40];
    v8 = *(uint64_u *)&local_920[72];
    v9 = *(uint64_u *)&local_920[77];
    *(uint64_u *)&local_440[24] = *(uint64_u *)&local_990[24];
    *(uint128_t *)&local_440[40] = v7;
    *(uint128_t *)&local_440[56] = v5;
    *(uint64_u *)&local_440[72] = v8;
    *(uint64_u *)&local_440[77] = v9;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(local_838)));
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_8c8)), ((struct class_14641c458 *)(local_3a8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 784)), ((struct class_1461bf888 *)(local_8c8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    *(ptr_u *)local_838 = (void *)&g_1466e1680;
    v10 = *(uint16_u *)&local_480[18];
    if (v10 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_480[8])), v10);
    }
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_480));
    if (v11 != NULL) {
        sub_1450cb0e0(v11, local_480);
    }
    *(uint64_u *)local_480 = 0;
    v12 = (struct s_1450cb0e0_0 *)local_488;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, &local_488);
    }
    return;
}
