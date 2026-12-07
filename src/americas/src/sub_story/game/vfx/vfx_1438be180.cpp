#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1438be180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a70.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/scene/scene_140ec24d0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/system/system_140f9f110.h"
#include "americas/src/sub_story/game/audio/audio_1411b5f20.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/renderer/renderer_141416b90.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/scene/scene_141584d00.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/network/network_14186fc50.h"
#include "americas/src/sub_story/game/vfx/vfx_1418ee790.h"
#include "americas/src/sub_story/game/camera/camera_141a42370.h"
#include "americas/src/sub_story/game/audio/audio_141a423c0.h"
#include "americas/src/sub_story/game/network/network_141b82640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/stats/stats_141d75670.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7660.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7af0.h"
#include "americas/src/sub_story/game/system/system_141fc7e60.h"
#include "americas/src/sub_story/game/scene/scene_142109640.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/animation/animation_1431b7040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/task/ai_145364dc0.h"
#include "americas/src/sub_story/game/audio/audio_1453cdb30.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/system/system_1454e8800.h"
#include "americas/src/sub_story/game/task/ai_145765ab0.h"
#include "americas/src/sub_story/game/audio/audio_14580f5d0.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d984b0.h"
#include "americas/src/sub_story/game/network/network_145deda50.h"
#include "americas/src/sub_story/game/peds/peds_145ef4a50.h"

int8_t class_146516590::vf21()
{
    struct s_1438be180_32 *v1;
    void *v2, *v4;
    uint64_t v3;
    uint32_t v5;
    struct s_1438be180_34 *v6;
    struct s_1438be180_35 *v7;
    uint64_t local_e0;
    uint8_t local_d8[4];
    uint8_t local_d4[4];
    uint8_t local_d0[20];
    uint8_t local_b8[64];
    uint8_t local_78[64];

    v1 = (struct s_1438be180_32 *)this->f0x10_64;
    if ((this->f0xd0_32 & 0x1fc0000) == 0x40000) {
        sub_145071840(((struct s_1400ff690_0 *)(local_78)));
        *(uint64_u *)&local_d0[8] = 0;
        *(uint32_u *)&local_d0[16] = 0;
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        local_e0 = 0;
        *(uint8_t *)local_d0 = 1;
        *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_b8 = 0x3f800000;
        *(uint32_u *)&local_b8[20] = 0x3f800000;
        *(uint32_u *)&local_b8[40] = 0x3f800000;
        sub_140aaa700(*(uint64_u *)(((char *)(sub_144fa1050(v1->f0x9c_32))) + 8), 0x6686685c, &local_b8[48]);
        sub_1411b5f20(v1, ((struct s_1411b4a70_33 *)(local_d0)), ((uint64_t)(local_b8)), ((struct s_14048a690_39 *)(local_78)), ((uint64_t)(&local_e0)), ((uint64_t)(local_d4)), ((uint64_t)(local_d8)), 0);
        v2 = ((char *)((void *)this)) + 872;
        sub_1438bf4a0(((struct s_141a42370_0 *)(v2)));
        sub_1438bf4c0(((struct s_141a42370_0 *)(v2)), ((struct s_1400682f0_33 *)(local_d0)));
        sub_1438bf510(((struct s_141a42370_0 *)(v2)));
        if (*(uint16_u *)&local_d0[18] != 0) {
            v3 = *(uint64_u *)&local_d0[8];
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        v4 = (void *)local_e0;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    v5 = v1->f0x9c_32;
    v6 = (struct s_1438be180_34 *)sub_144e63d10(v5);
    if (v6 != NULL) {
        if ((uint8_t)sub_144f8be40(v5, 0, 0) == 0) {
            v6->f0x224_32 = v6->f0x224_32 | 0x20000200;
        }
        v6->f0x22c_8 = v6->f0x22c_8 | 0x20;
    }
    sub_1438bf520(this);
    v7 = (struct s_1438be180_35 *)sub_1450f21c0(v1->f0x9c_32);
    if (v7 != NULL && (this->f0x2f8_8 & 8) != 0) {
        v7->f0x16_8 = v7->f0x16_8 | 0x80;
    }
    if (__builtin_expect(!!((uint8_t)sub_1438bf840(this, 1) != 0), 0)) {
        sub_145ef4a50(((struct s_145ef4a50_0 *)(((char *)((void *)this)) + 288)));
        sub_145765ab0(((struct s_1400016d0_33 *)(this->f0x10_64)), __noarg);
    }
    return 1;
}

uint64_t class_146516590::vf31()
{
    struct s_1438be340_32 *v1;
    struct s_1438be340_33 *v2;
    struct s_1438be340_34 *v3;
    uint32_t v4, v5;

    v1 = (struct s_1438be340_32 *)this->f0x10_64;
    v2 = (struct s_1438be340_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x62c0_8 = v2->f0x62c0_8 & 0xfd;
        if ((uint8_t)sub_144f14c70(v2->f0x14_32, 2) != 0) {
            sub_1409c4a90(v2, 1, 0);
        }
    }
    v3 = (struct s_1438be340_34 *)sub_1450f21c0(v1->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x12_8 = v3->f0x12_8 & 0xf7;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14909001a != 0), 0)) {
        sub_145d984b0(((struct s_1400016d0_33 *)(this->f0x10_64)));
        v4 = v1->f0x9c_32;
    } else {
        v5 = v1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144db7b20(v5) == 0), 0)) {
            sub_145d984b0(((struct s_1400016d0_33 *)(this->f0x10_64)));
            v4 = v1->f0x9c_32;
        } else {
            v4 = v5;
        }
    }
    sub_14541a710(v4, ((char *)((void *)this)) + 728, 0);
    sub_142109640(((char *)((void *)this)) + 762);
    return sub_141fc7e60(v1);
}

int32_t class_146516590::vf32(uint32_t a2, struct s_1438be400_2 *a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1;
    uint32_t local_2c;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a3 == NULL) {
        return v1;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 3))(a3)   == 463) {
        if ((uint8_t)this->vf58() != 0) {
            *(uint32_u *)a4 = 1;
            if (a3->f0x10_32 != 58) {
                return 0;
            }
            sub_140019da0(a3->f0xc4_32, &local_2c);
            if (local_2c != 0xa7c6fe59) {
                return 0;
            }
            sub_1438be680(this, 1);
            return 0;
        }
    }
    if (a2 != 1) {
        if (((int32_t (*)(FD_ANYARGS))VCALL(a3, 3))(a3)   <= 460 && (a3->f0x10_32 != 295 || a3->f0xc4_8 == 0)) {
            v1 = 0;
        }
    }
    return v1;
}

int32_t class_146516590::vf58()
{
    struct s_1438be4b0_32 *v1;
    struct s_1438be4b0_33 *v2;

    v1 = (struct s_1438be4b0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1438be4b0_33 *)sub_1450f21c0(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0) {
                return 0;
            }
        }
    }
    return sub_141b82640(this);
}

uint64_t class_146516590::vf76(uint32_t a2)
{
    uint32_t v1, v5, v6;
    struct class_1466d09d0 *v2;
    struct class_14633d7c0 *v3;
    struct s_1438be500_34 *v4;
    struct s_1438be500_33 *v7;
    void *v8;
    uint64_t v9;
    uint16_t local_2a;

    v1 = this->f0xd0_32 & 0x1fc0000;
    this->f0x2f8_8 = this->f0x2f8_8 | 8;
    if (v1 != 0x80000) {
        return v1;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v2 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                ((struct class_1466d09d0 *)(v2))->ctor();
                v3 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v3 != NULL) {
                    v3->f0x8_64 = 0x100000001;
                    v3->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v3->f0x10_64 = (uint64_t)v2;
                }
            } else {
                v3 = NULL;
            }
            v4 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
                if (v5 == 1) {
                    VCALL(v4, 1)(v4);
                    v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                    if (v6 == 1) {
                        VCALL(v4, 2)(v4);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v2;
            *(ptr_u *)&g_14abcdcb0 = v3;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    v7 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
    v8 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v7->f0x10_64)), v7->f0x18_16, a2);
    if (v8 != NULL) {
        VCALL(v8, 22)(v8, &local_2a);
        if ((local_2a >> 10) & 1) {
            v9 = sub_1418eedc0(this);
            return v9;
        }
    }
    v9 = sub_1418eee80(this);
    return v9;
}

int32_t class_146516590::vf118(uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(((a3 != 1) | (a2 == 0)) != 0), 0)) {
        return this->vf27(a2, a3);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
    return 0;
}

int32_t sub_1438be680(struct class_146516590 *a1, int32_t a2)
{
    int32_t v1;

    v1 = a1->f0x300_32;
    if (__builtin_expect(!!(v1 < a2 || v1 == 5), 0)) {
        a1->f0x300_32 = a2;
    }
    return v1;
}

uint64_t sub_1438be6a0(struct s_141248370_0 *a1)
{
    struct s_1453cdb30_0 *v1;

    v1 = (struct s_1453cdb30_0 *)sub_141248370(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1453cdb30(v1, 0x62c2979f)));
}

int32_t sub_1438be6d0(struct class_146516590 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v12;
    uint64_t v3, v13, v15;
    struct s_1438be6d0_32 *v5;
    void *v8, *v9;
    uint8_t v10, v14;
    struct s_1438be6d0_33 *v11;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((a1->f0x2f8_8 & 0x10) != 0) {
        v1 = 0;
    } else {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        *(uint32_u *)&local_c8[16] = 0xe3eb7c07;
        v2 = a1->f0x2b0_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v4 = 0x1ffff;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v4 = 0x1ffff;
            } else {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
                if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                    v4 = 0x1ffff;
                } else {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) != v7) {
                        v4 = 0x1ffff;
                    } else {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 == NULL) {
                            v4 = 0x1ffff;
                        } else {
                            v9 = ((char *)(v8)) + (uint32_t)v3 * v5->f0x8_32;
                            v10 = *(uint8_t *)(((char *)(v9)) + 48);
                            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
                            v12 = (uint32_t)(((uint64_t)v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                            v4 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
                        }
                    }
                }
            }
        }
        *(uint32_u *)&local_1e8[60] = v4;
        *(uint32_u *)&local_1e8[148] = 1;
        v13 = sub_141774370(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140fbd330_1 *)(local_1e8)), 0);
        v1 = v13;
        v14 = (a1->f0x2f8_8 & 0xef) | ((uint8_t)v13 << 4);
        a1->f0x2f8_8 = v14;
        ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_c8, v14);
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v15 = *(uint64_u *)&local_1e8[216];
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        }
    }
    return v1;
}

void sub_1438be820(struct class_146516590 *a1)
{
    uint32_t v1, v3, v5, v6, v11;
    uint64_t v2, v12, v13, v14, v15;
    struct s_1438be820_32 *v4;
    void *v7, *v8;
    uint8_t v9;
    struct s_1438be820_33 *v10;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((a1->f0x2f8_8 & 0x10) == 0) {
        return;
    }
    if ((uint8_t)sub_144db7770(a1->f0x2ec_32) == 0) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    *(uint32_u *)&local_c8[16] = 0x8608d881;
    v1 = a1->f0x2b0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0x1ffff;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = 0x1ffff;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = 0x1ffff;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 == NULL) {
                        v3 = 0x1ffff;
                    } else {
                        v8 = ((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32;
                        v9 = *(uint8_t *)(((char *)(v8)) + 48);
                        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
                        v11 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                        v3 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    }
    *(uint32_u *)&local_1e8[60] = v3;
    *(uint32_u *)&local_1e8[148] = 1;
    if ((uint8_t)sub_141774370(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140fbd330_1 *)(local_1e8)), 0) != 0) {
        v12 = *(uint64_u *)&g_146df5b88;
        v13 = *(uint32_u *)&g_14abbef40;
        v14 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        *(uint64_u *)&g_146df5b88 = v14;
        a1->f0x2ec_32 = v13 + f32_to_i32_trunc((float)(int32_t)((uint32_t)v14 & 0x7fff) * 0.061035156f) + 1500;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v15 = *(uint64_u *)&local_1e8[216];
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    return;
}

uint64_t sub_1438be9b0(void)
{
    struct s_1438be9b0_32 *v1;

    v1 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
    return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x8_64)), v1->f0x10_16, 0xd1ac017e)));
}

uint64_t sub_1438be9d0(struct s_1438be9d0_0 *a1)
{
    uint32_t v1, v4, v5, v7;
    struct s_1438be9d0_33 *v2;
    struct s_1438be9d0_32 *v3;
    void *v6;
    uint64_t v8;

    v1 = a1->f0x0_32;
    v2 = (struct s_1438be9d0_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1438be9d0_33 *)sub_1450da490(*(uint32_u *)(((char *)(v6)) + (uint32_t)(uint64_t)v2 * v3->f0x8_32 + 156));
    if (v2 != NULL) {
        sub_1407393d0(v2, 2, 1, 1);
        v2->f0x888_64 = a1->f0x8_64;
        v7 = v2->f0x10_32;
        if ((v7 >> 21) & 1) {
            v2 = (struct s_1438be9d0_33 *)(uint64_t)v7;
        } else {
            v2->f0x10_32 = v7 | 0x200000;
            v8 = v2->f0x28_64 | v2->f0x18_64;
            if (v8 != 0) {
                return ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 21);
            }
            v2 = (struct s_1438be9d0_33 *)v8;
        }
    }
    return (uint64_t)v2;
}

void sub_1438bead0(struct class_146516590 *a1)
{
    uint32_t v1;
    uint8_t local_228[208];

    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v1 = *(uint32_u *)&local_228[204];
    if (((uint8_t)v1 & 2) == 0) {
        *(uint32_u *)&local_228[204] = v1 | 2;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}

void sub_1438beb20(struct class_146516590 *a1)
{
    struct s_1438beb20_32 *v1;
    uint64_t v2;

    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_1438beb20_32 *)a1->f0x10_64;
    if (sub_144dd7510(v1->f0x9c_32) == 0) {
        v2 = 0;
    } else {
        sub_141fc7af0(v1, 6);
        v2 = 7;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_1438beb80(struct class_146516590 *a1)
{
    struct s_1438beb80_33 *v1;
    struct s_1438beb80_34 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v14, v16;
    bool v7;
    uint32_t v8, v15, v18, v19;
    void *v10, *v11, *v12, *v20;
    struct s_1438beb80_35 *v17;
    uint8_t local_58[64];

    v1 = (struct s_1438beb80_33 *)sub_1450f21c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x10_8 = v1->f0x10_8 | 8;
    }
    a1->f0x334_32 = 0;
    a1->f0x33c_32 = 1;
    if ((uint8_t)sub_1438bf410(a1) != 0) {
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (__builtin_expect(!!(v2->f0x18_64 != 0), 1)) {
                sub_14004c030(v2, v11);
            }
            sub_145071840(((struct s_1400ff690_0 *)(local_58)));
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v11))->ctor(((struct s_1401013c0_1 *)(local_58)), -1.0f, 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v11)), 9);
            v12 = ((char *)(v11)) + 1976;
            v13 = *(uint64_u *)v12;
            if (((uint32_t)v13 & 0x8000040) != 0x8000000) {
                v14 = v13 | 0x8000000;
                *(uint64_u *)v12 = ((uint8_t)v13 & 0x40) == 0 ? v14 : v14 & 0xffffffffffffffbf;
            }
            v15 = a1->f0x2b0_32;
            v16 = (uint64_t)v15 & 0x1ffff;
            if (v16 == 0x1ffff) {
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
                return;
            }
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
            if (v17 == NULL) {
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
                return;
            }
            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                v19 = v17->f0x30_32;
                if ((v18 & v19) == v19) {
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), ((struct s_1400016d0_33 *)(((char *)(v20)) + (uint32_t)v16 * v17->f0x8_32)));
                        sub_140d17a40(((struct class_1463ca1c0 *)(v11)), ((struct s_1401013c0_1 *)(local_58)), -1.0f, 0);
                    }
                }
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1438bed50(struct class_146516590 *a1)
{
    sub_1414fb660(((struct s_1414fb660_0 *)(((char *)((void *)a1)) + 816)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if ((uint8_t)sub_1418ee9e0(a1) == 0) {
        if ((uint8_t)sub_1418eea60(a1) == 0) {
            if ((uint8_t)sub_1418ee9b0(a1) == 0) {
                sub_1438bf410(a1); return;
            }
        }
    }
    return;
}

void sub_1438beda0(struct class_146516590 *a1)
{
    struct s_1452dfc40_1 *v1;

    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(a1->f0x2d0_64)), 0);
    if (__builtin_expect(!!(a1->f0x2d0_64 == 0), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_1452dfc40_1 *)a1->f0x2d0_64;
    if (v1 != NULL) {
        sub_1452dfd90(((struct s_1400016d0_33 *)(v1)), ((char *)((void *)a1)) + 720);
    }
    a1->f0x2d0_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

void sub_1438bee10(struct class_146516590 *a1)
{
    sub_1418ee9e0(a1); return;
}

void sub_1438bee20(struct class_146516590 *a1)
{
    struct s_1438bee20_32 *v1;
    uint32_t v2, v6, v7, v16;
    uint64_t v3, v11, v12, v13, v14, v17;
    struct s_145224ba0_1 *v4;
    struct s_1438bee20_35 *v5;
    struct s_14529f360_0 *v8;
    struct class_14641c458 *v9;
    struct s_1438bee20_34 *v10;
    bool v15;
    void *v18, *v19;
    uint8_t local_4b8[144];
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[216];

    v1 = (struct s_1438bee20_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
        *(uint32_u *)&local_428[144] = 0xac49ab0c;
        v2 = a1->f0x2b0_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v4 = NULL;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v4 = NULL;
            } else {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
                v4 = (struct s_145224ba0_1 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
            }
        }
        sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), v4, 0);
        sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, 127, ((struct s_14048acc0_3 *)(local_428)), 1);
        sub_1452a2530(v1, ((char *)((void *)a1)) + 728, ((struct s_1401013c0_1 *)(local_288)), 1);
        v8 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v8 != NULL) {
            v9 = (struct class_14641c458 *)sub_144f97130(864);
            ((struct class_14641c458 *)(v9))->ctor_4(6, 0xffffffff, 2);
            sub_140f20540(v8, ((struct class_1461bf888 *)(local_4b8)), v9);
        }
        a1->f0x2e0_32 = *(uint32_u *)&g_14abbef40;
        sub_1452a2430(local_100);
        sub_1452a2430(local_2a0);
        return;
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (v11 == v14) {
            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v17 = v10->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
            v18 = (void *)v10->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v19);
            }
            ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v19))->ctor(0xffffffff, 0, 1, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v19)), 0); return;
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}

void sub_1438bf060(struct class_146516590 *a1)
{
    struct s_1438bf060_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    sub_1418eea60(a1);
    v1 = (struct s_1438bf060_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        sub_1438bf130(a1); return;
    }
    v2 = a1->f0x2e8_32;
    if (v2 != 0) {
        if ((uint8_t)sub_144db7770(v2) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_142d4af60(v1) == 0) {
        return;
    }
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    a1->f0x2e8_32 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), 0.07629627f, 1000.0f)) + *(uint32_u *)&g_14abbef40;
    return;
}

void sub_1438bf110(struct class_146516590 *a1)
{
    sub_14541a710(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 728, 0); return;
}

void sub_1438bf130(struct class_146516590 *a1)
{
    uint32_t v1, v6, v7, v8, v10, v21, v22, v25;
    struct s_1438bf130_32 *v2, *v12;
    uint64_t v3, v4, v13;
    struct s_1438bf130_33 *v5;
    struct s_1438bf130_34 *v9;
    struct s_14186fc50_0 *v11;
    struct s_14004d4a0_0 *v14;
    struct s_1438bf130_35 *v15;
    float v16, v17, v23, v24, v26, v27;
    uint128_t v18, v19, v20;
    uint8_t local_89;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x2b0_32;
    v2 = (struct s_1438bf130_32 *)a1->f0x10_64;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
        }
    }
    v8 = v2->f0x9c_32;
    v9 = (struct s_1438bf130_34 *)sub_144e371c0(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        v9->f0x62_8 = 1;
        v10 = v2->f0x9c_32;
    }
    v11 = (struct s_14186fc50_0 *)sub_144e63d10(v10);
    if (v11 != NULL) {
        sub_14186fc50(v11, 0.1f, 10000000000.0f, 0.7853982f);
    }
    v12 = (struct s_1438bf130_32 *)a1->f0x10_64;
    v13 = sub_144e6ea40(v12->f0x9c_32);
    if (v13 == 0) {
        return;
    }
    v14 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v13)));
    v15 = (struct s_1438bf130_35 *)sub_140c63a70(v12);
    if (v15 == NULL) {
        v16 = 7.0f;
    } else {
        v16 = as_f32(v15->f0x28_32);
    }
    if (v4 == 0) {
        v17 = 3.4028235e38f;
    } else {
        local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_68, local_88);
        local_78 = *(uint128_t *)(v4 + 112);
        sub_144dc3790(&local_78, &local_58);
        v18 = v_fsub32x4(*(uint128_t *)local_88, local_58);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    }
    if (__builtin_expect(!!(!(v16 * v16 > v17)), 0)) {
        *(uint8_t *)local_88 = 0;
        sub_140264ac0(v14, 0x3db85ee, local_88, 0x8000);
    } else {
        v21 = *(uint32_u *)&g_14abbef40;
        v22 = v21 - a1->f0x2e0_32;
        *(uint8_t *)local_88 = 0;
        if ((uint8_t)sub_14004d4a0(v14, 0x3db85ee, local_88) == 0 || *(uint8_t *)local_88 != 1) {
            if (!((float)(int64_t)(uint64_t)v22 * 0.001f > 5.0f)) {
                return;
            }
            local_89 = 1;
            sub_140264ac0(v14, 0x3db85ee, &local_89, 0x8000);
            a1->f0x2e0_32 = v21;
            v23 = (float)(int32_t)(uint32_t)v2->f0xf8_16 * 3.051851e-5f;
            v24 = v15->f0x2c_f32;
            if (__builtin_expect(!!(!(v23 > 0.0f)), 0)) {
                v25 = as_u32(v24);
            } else {
                v26 = v15->f0x30_f32;
                v27 = f32_fma(v26 - v24, v23, v24);
                if (!(v26 > v24)) {
                    v25 = v_select32x4(insert128(__clobbered_xmm4, (uint32_t)-(int32_t)(v27 < v26), 0, 32), (uint128_t)as_u32(v26), (uint128_t)as_u32(f32_min_x86(v24, v27)));
                } else {
                    v25 = v_select32x4(insert128(__clobbered_xmm4, (uint32_t)-(int32_t)(v27 < v24), 0, 32), (uint128_t)as_u32(v24), (uint128_t)as_u32(f32_min_x86(v26, v27)));
                }
            }
            a1->f0x2dc_32 = v25;
        } else if ((float)(int64_t)(uint64_t)v22 * 0.001f > a1->f0x2dc_f32) {
            local_89 = 0;
            sub_140264ac0(v14, 0x3db85ee, &local_89, 0x8000);
            a1->f0x2e0_32 = v21;
        }
    }
    return;
}

int32_t sub_1438bf410(struct class_146516590 *a1)
{
    struct s_1438bf410_32 *v1;
    uint64_t v2;
    uint128_t v3;
    uint32_t v4;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_1438bf410_32 *)a1->f0x10_64;
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = sub_1401ff510(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0xb02d4e3e);
    local_30 = 0;
    local_2c = 0;
    if ((uint8_t)sub_141fc7660(v1, &local_30, &local_2c) == 0 || !(as_f32((uint32_t)v3) > as_f32(local_30))) {
        v4 = 0;
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
        v4 = 1;
    }
    return v4;
}

void sub_1438bf4a0(struct s_1438bfbe0_0 *a1)
{
    sub_14580f6e0(a1);
    sub_1438bfbe0(a1); return;
}

void sub_1438bf4c0(struct s_1438bfa30_0 *a1, struct s_1438bf4c0_1 *a2)
{
    uint32_t v1;
    int32_t v2;

    if (a2->f0x10_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        sub_1438bfa30(a1, *(uint32_u *)(a2->f0x8_64 + ((uint64_t)v1 << 4)));
        v2 = v1 + 1;
        if (v2 < a2->f0x10_16) {
            v1 = v2;
        } else {
            v1 = 0;
            a2 = NULL;
        }
    } while (((a2 != NULL) | (v1 != 0)) != 0);
    return;
}

void sub_1438bf510(struct s_1438bf9b0_0 *a1)
{
    sub_1438bf9b0(a1); return;
}

void sub_1438bf520(struct class_146516590 *a1)
{
    struct s_1438bf520_32 *v1;
    uint64_t v2, v21;
    struct s_1438bf520_33 *v3;
    uint32_t v4, v5, v12, v13, v19, v20, v22, v24, v26;
    bool v6, v23, v28, v32;
    uint64_t v7, v9, v10, v11, v25, v27, v29, v30, v31;
    struct s_1438bf520_34 *v8;
    struct s_1438bf520_35 *v14;
    void *v15;
    uint8_t v16;
    struct s_1407e3090_0 *v17;
    struct s_1438bf520_36 *v18;
    uint64_t local_78;
    uint8_t local_70[32];
    uint8_t local_4c[12];

    v1 = (struct s_1438bf520_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    local_78 = (uint64_t)v1;
    v3 = (struct s_1438bf520_33 *)sub_144e6e9f0(((void *)(v2)));
    if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(v3)), 0x123c7daaf) != 0) {
        sub_1438be680(a1, 0);
    }
    v4 = v3->f0x4088_32;
    for (;;) {
    continue_b5:
        if (__builtin_expect(!!((v4 & 0x1ff0000) == 0), 1)) {
            v5 = atomic_cas32((uint64_t)&v3->f0x4088_32, v4, v4 + 1);
            v6 = v4 == v5;
            if (v4 != v5) {
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                continue;
            }
            if ((uint8_t)sub_1454e8800(v3->f0x13d0_32, ((void *)(v3->f0x13e0_64)), 0x1e401fbd7, 0) != 0) {
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v3)) + 0x4088)));
                v7 = 4;
                v8 = (struct s_1438bf520_34 *)local_78;
                sub_1438be680(a1, v7);
            } else if ((uint8_t)sub_1454e8800(v3->f0x1610_32, ((void *)(v3->f0x1620_64)), 0x1e401fbd7, 0) == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v3)) + 0x4088)));
                v8 = (struct s_1438bf520_34 *)local_78;
                if ((a1->f0x300_32 & 0xfffffffe) == 2) {
                    if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(v3)), 0x1c992084d) != 0) {
                        v9 = 3;
                        sub_1438be680(a1, v9);
                    } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141b82660)(a1, 3)   == 0) {
                        v10 = 4;
                        sub_1438be680(a1, v10);
                    }
                }
            } else {
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v3)) + 0x4088)));
                v11 = 4;
                v8 = (struct s_1438bf520_34 *)local_78;
                sub_1438be680(a1, v11);
            }
            v12 = a1->f0x300_32;
            if (v12 != 4) {
                v13 = v12;
            } else {
                if ((uint8_t)sub_1438bf840(a1, 0) != 0) {
                    sub_1414fd560(v8, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
                    v14 = (struct s_1438bf520_35 *)sub_144dd30d0(v8->f0x9c_32);
                    if (v14 != NULL) {
                        v15 = (void *)(v14->f0x8_64 & 0xfffffffffffffff0);
                        v16 = *(uint8_t *)(((char *)(v15)) + 48);
                        v17 = (struct s_1407e3090_0 *)sub_1453df200(v16);
                        if (v17 != NULL) {
                            v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
                            v19 = (uint32_t)(((uint64_t)v15 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                            v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                            *(ptr_u *)local_70 = local_4c;
                            *(ptr_u *)&local_70[8] = (void *)sub_1438bf8a0;
                            *(uint32_u *)&local_4c[4] = (((uint32_t)v16 & 0x1f) << 17) | v19 | ((v20 << 5) & 0xffc00000);
                            *(ptr_u *)&local_70[16] = (void *)sub_140ac0700;
                            *(uint32_u *)&local_4c[8] = 0;
                            *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                            sub_1407e3090(v17, ((struct s_1400016d0_33 *)(v15)), 0xe41402ca, local_70);
                        }
                    }
                }
                v13 = a1->f0x300_32;
            }
            if (__builtin_expect(!!(v13 == 0), 1)) {
                if ((uint8_t)sub_144e71090(v8->f0x9c_32) != 0) {
                    sub_1438bf980(a1);
                    break;
                }
            }
            sub_1438bf9a0(a1);
            return;
        }
        v21 = v4;
        v22 = atomic_cas32((uint64_t)&v3->f0x4088_32, v4, v4 + 256);
        v23 = v4 == v22;
        if (v4 != v22) {
            v4 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)v3->f0x4090_64 >> 7) & 0xffffff;
        v25 = v3->f0x4090_64;
        v26 = v24;
        while (v26 != 0) {
            if (__builtin_expect(!!(v25 < 4294967296), 0)) {
                pause();
                v25 = v3->f0x4090_64;
            } else {
                v27 = atomic_cas64((uint64_t)&v3->f0x4090_64, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                v28 = v25 == v27;
                v29 = v28 ? v25 : v27;
                if (v25 == v29) {
                    v4 = v21;
                    goto continue_b5;
                }
                v25 = v29;
            }
            v26 = v26 - 1;
        }
        v30 = v3->f0x4090_64;
        do {
            *(uint64_u *)local_70 = v30;
            for (; v30 <= 4294967295; v30 = *(uint64_u *)local_70) {
                if ((uint8_t)sub_140006180(((char *)((void *)v3)) + 0x4090, 1, local_70) != 0) {
                    v4 = v21;
                    goto continue_b5;
                }
            }
            v31 = atomic_cas64((uint64_t)&v3->f0x4090_64, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
            v32 = v30 == v31;
            v30 = v32 ? v30 : v31;
        } while (*(uint64_u *)local_70 != (uint64_t)v30);
        v4 = v21;
    }
    return;
}

int8_t sub_1438bf840(struct class_146516590 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1438bf840_33 *v3;
    float v4;

    v1 = a1->f0x10_64 + 156;
    if ((uint8_t)sub_140f9f110(*(uint32_u *)v1, a2) != 0) {
        v2 = sub_141584d00(a1);
        if ((uint8_t)v2 != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = (struct s_1438bf840_33 *)sub_144dd1230(*(uint32_u *)v1);
    if (v3 != NULL) {
        v4 = v3->f0x44_f32;
        v3 = (struct s_1438bf840_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
        if (v4 == 1.0f) {
            return (uint64_t)v3;
        }
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(a1->f0x300_32 == 4);
}

void sub_1438bf8a0(struct s_1438bf8a0_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v12, v14;
    struct s_1438bf8a0_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = ((char *)(v7)) + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x8_32;
    if (__builtin_expect(!!((v11 & 6) != 0), 0)) {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if (__builtin_expect(!!((v11 & 2) != 0), 0)) {
        v14 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(v13)), 0xe41402ca)));
    } else {
        v14 = ((uint64_t)(sub_1452cd000(v13, 0xe41402ca)));
    }
    if (v14 != 0) {
        sub_145deda50(((void *)(v14))); return;
    }
    return;
}

void sub_1438bf980(struct class_146516590 *a1)
{
    if (a1->f0x2f4_32 == 0) {
        a1->f0x2f4_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    return;
}

void sub_1438bf9a0(struct class_146516590 *a1)
{
    a1->f0x2f4_32 = 0;
    return;
}

void sub_1438bf9b0(struct s_1438bf9b0_0 *a1)
{
    a1->f0x294_8 = 0;
    sub_1438bf9c0(((struct s_142da75f0_0 *)(a1))); return;
}

void sub_1438bf9c0(struct s_1438bf9c0_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a1->f0x4_32 != 0) {
        v1 = ((char *)((void *)a1)) + 144;
        v2 = 0;
        do {
            v3 = a1->f0x8c_32;
            v4 = ((char *)(v1)) + ((uint64_t)v3 << 4);
            a1->f0x8c_32 = v3 + 1;
            sub_1452f06f0(((struct s_140003c80_0 *)(v4)));
            sub_1402d9100(((struct s_140003c80_0 *)(v4)), *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 8), a1->f0x290_32, 0, 0xffff);
            v2 = v2 + 1;
        } while (v2 < a1->f0x4_32);
    }
    return;
}

void sub_1438bfa30(struct s_1438bfa30_0 *a1, uint32_t a2)
{
    struct class_1466d09d0 *v1;
    struct class_14633d7c0 *v2;
    struct s_1438bfa30_33 *v3;
    uint32_t v4, v5, v8;
    struct s_1438bfa30_32 *v6;
    struct s_140ec24d0_0 *v7;
    uint64_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[32];

    if (a1->f0x29c_32 == a1->f0x298_32) {
        return;
    }
    if (((a2 == 0) | (uint8_t)sub_1438bfba0(a1, a2)) != 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v1 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (__builtin_expect(!!(v1 != NULL), 0)) {
                ((struct class_1466d09d0 *)(v1))->ctor();
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            } else {
                v2 = NULL;
            }
            v3 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v3 != NULL) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                if (v4 == 1) {
                    VCALL(v3, 1)(v3);
                    v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                    if (v5 == 1) {
                        VCALL(v3, 2)(v3);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v1;
            *(ptr_u *)&g_14abcdcb0 = v2;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    v6 = ((struct s_1411b5f20_35 *)(*(ptr_u *)&g_14abcdca8));
    local_60 = (uint64_t)a1;
    v7 = (struct s_140ec24d0_0 *)v6->f0x8_64;
    *(ptr_u *)local_48 = &local_60;
    *(ptr_u *)&local_48[8] = (void *)sub_1431b7040;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_140ec24d0(v7, ((struct s_140ec24d0_1 *)(local_58)), a2, ((struct s_140007b80_0 *)(local_48)), 0);
    v8 = a1->f0x29c_32;
    a1->f0x29c_32 = v8 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v8 << 2) + 672) = a2;
    return;
}

uint64_t sub_1438bfba0(struct s_1438bfba0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x29c_32;
    v2 = ((char *)((void *)a1)) + 672;
    v3 = (uint64_t)v1 << 2;
    v4 = ((char *)((void *)a1)) + v3 + 672;
    if (v1 == 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
    }
    do {
        if (*(uint32_u *)v2 == a2) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
        }
        v2 = ((char *)(v2)) + 4;
        v3 = v3 - 4;
    } while (v3 != 0);
    v2 = v4;
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
}

void sub_1438bfbe0(struct s_1438bfbe0_0 *a1)
{
    sub_141a423c0(a1);
    a1->f0x294_8 = 1;
    sub_1438bfc10(a1); return;
}

void sub_1438bfc10(struct s_1438bfc10_0 *a1)
{
    struct s_145364dc0_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x294_8 != 0), 0)) {
        a1->f0x290_32 = 3;
        return;
    }
    if (a1->f0x290_32 == 3) {
        return;
    }
    if (a1->f0x8c_32 != 0) {
        v1 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 144));
        v2 = 0;
        do {
            sub_145364dc0(v1, 3);
            v2 = v2 + 1;
            v1 = ((struct s_140003c80_0 *)(((char *)((void *)v1)) + 16));
        } while (v2 < a1->f0x8c_32);
    }
    a1->f0x290_32 = 3;
    return;
}
