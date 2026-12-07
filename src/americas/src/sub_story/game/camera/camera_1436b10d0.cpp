#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b10d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_140300360.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a7840.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521aa0.h"
#include "americas/src/sub_story/game/scene/scene_140529da0.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_1405580e0.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140651b10.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/task/ai_140acb850.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ee10.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/task/ai_140d8a780.h"
#include "americas/src/sub_story/game/stats/stats_140d8aa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bb780.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/peds/peds_14114a590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/streaming/streaming_141290570.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179b2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179b450.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/animation/animation_1418d8bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fd3f0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83870.h"
#include "americas/src/sub_story/game/audio/audio_1420411a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1424b7330.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/streaming/streaming_14255a610.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a310.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/camera/camera_143695e80.h"
#include "americas/src/sub_story/game/camera/camera_143695f20.h"
#include "americas/src/sub_story/game/streaming/streaming_143695fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_143696060.h"
#include "americas/src/sub_story/game/streaming/streaming_14369d1e0.h"
#include "americas/src/sub_story/game/stats/stats_143d9a3d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e747b0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fd7720.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/camera/camera_145071430.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/game/task/ai_1452466e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/script/script_1458e3040.h"

int32_t class_1464b4660::vf50(void *a2)
{
    struct s_1436b10d0_32 *v1;
    uint64_t v2, v5;
    struct s_1436b10d0_33 *v3, *v6;
    struct s_14149f390_0 *v4;
    uint32_t v7;
    struct s_1436b10d0_34 *v8;
    struct s_14134c740_0 *v9;
    struct s_1436b10d0_35 *v10;

    v1 = ((struct s_140450750_33 *)(*(ptr_u *)&g_14a02d008));
    if ((uint8_t)sub_140450900(((struct s_140005030_32 *)(v1->f0x8_64)), v1->f0x10_16, 0xa69693e6) != 0) {
        return 262;
    }
    v2 = ((int32_t (*)(FD_ANYARGS))sub_1436b2590)(((char *)((void *)this)) + 48, *(uint64_u *)a2, 230);
    if ((uint32_t)v2 != 1) {
        return v2;
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v4 = (struct s_14149f390_0 *)sub_144f3e9a0(v3->f0x9c_32, 0, 0xffffffff);
    if (v4 == NULL) {
        v2 = 330;
    } else {
        if (this->f0x98c_8 != 0) {
            return 964;
        }
        if ((uint8_t)sub_1420411a0(v3) == 0) {
            if ((uint8_t)sub_1436b2710(this, v3, v4) == 0) {
                return 588;
            }
        }
        v5 = sub_14149f390(v4, 0, 0);
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        v7 = v6->f0x9c_32;
        if ((uint8_t)v5 == 0) {
            if ((uint8_t)sub_1424b8c70(v7) == 0) {
                return 590;
            }
        }
        if (sub_1436b1f10(v7) == 0) {
            v2 = 331;
        } else {
            v8 = (struct s_1436b10d0_34 *)sub_144da10f0(v7);
            if (v8 == NULL) {
                v2 = 65;
            } else {
                v9 = (struct s_14134c740_0 *)sub_144f661b0(v6, 1);
                if (v9 != NULL) {
                    if ((uint8_t)sub_14134c740(v9, 0, 0, 0, 0) == 0) {
                        return 858;
                    }
                }
                v10 = (struct s_1436b10d0_35 *)sub_144f3ea40(((struct class_146628a10 *)(v8->f0x668_64)), 298);
                if (v10 == NULL) {
                    v2 = 586;
                } else if ((v10->f0xd0_32 & 0x1fc0000) != 0x40000) {
                    v2 = 586;
                } else {
                    v2 = sub_140529da0(*(uint32_u *)(*(uint64_u *)a2 + 156)) == 0 ? (uint32_t)589 : 1;
                }
            }
        }
    }
    return v2;
}

int32_t class_1464b4660::vf55(void *a2)
{
    uint64_t v1;

    this->f0x9c2_8 = 0;
    v1 = sub_1436b1e60(this, ((struct s_140001440_32 *)(*(uint64_u *)a2)));
    if ((uint8_t)v1 != 0) {
        this->f0x9c2_8 = 1;
    }
    return v1;
}

void class_1464b4660::vf57()
{
    uint32_t v1;
    struct s_140003c10_0 *v2;
    uint32_t local_28;
    uint32_t local_24;

    sub_142b4d000(&local_24);
    v1 = local_24;
    if (v1 != 0) {
        v2 = (struct s_140003c10_0 *)this->f0x998_64;
        if ((uint8_t)sub_144d9db40(v2) != 0) {
            sub_140003c10(v2, &local_28);
            if (local_28 == v1) {
                return;
            }
        }
        sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 2456)));
        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)this)) + 2456)), v1, 5, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
    }
    return;
}

void class_1464b4660::vf59()
{
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 2456))); return;
}

void class_1464b4660::vf63(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v5, v7, v8;
    uint64_t v2;
    struct s_1436b1330_32 *v3;
    struct s_1436b1330_33 *v4;
    struct s_1436b1330_34 *v6;
    void *v9;

    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_14549d080(v1)));
    if (v2 == 0) {
        return;
    }
    if (this->f0x9c2_8 == 1) {
        if ((uint8_t)sub_14149f750(v1, 0) != 0) {
            v3 = (struct s_1436b1330_32 *)sub_144da10f0(v1);
            if (v3 != NULL) {
                v4 = (struct s_1436b1330_33 *)sub_140d6b730(v1, 0, 0);
                if (v4 != NULL) {
                    sub_14573c3b0(v4, 30);
                    sub_141121d40(((void *)(v3->f0x658_64)), (uint32_t)((int32_t)(v4->f0xd0_32 << 14) >> 28)); return;
                }
            }
        }
    }
    if ((uint8_t)sub_1436b2350(a2) != 0 || this->f0x9c1_8 != 1) {
        return;
    }
    v5 = this->f0x9a8_32;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            sub_1424bb310(a2, ((struct class_1461f5dd0 *)(v2 + 464)), ((struct s_1400016d0_33 *)(((char *)(v9)) + v7 * v6->f0x8_32)), this->f0x9c0_8, 1);
        }
    }
    return;
}

struct s_1436b1460_16 *class_1464b4660__vf64(uint64_t a1, struct s_1436b1460_1 *a2)
{
    struct s_1436b1460_16 *v1;
    uint64_t v2;

    v1 = (struct s_1436b1460_16 *)sub_140d6b730(a2->f0x9c_32, 0, 0);
    if (v1 != NULL) {
        v2 = v1->f0x518_64;
        if (!((v2 >> 46) & 1)) {
            v1->f0x518_64 = v2 | 0x400000000000;
        }
    }
    return v1;
}

uint64_t class_1464b4660::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct class_1464b4660 *self = this;
    struct s_1403c9020_0 *v1;

    class_146488ca0__vf71((struct class_146488ca0 *)self, a2, a3);
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 2480)));
    v1 = (struct s_1403c9020_0 *)sub_1436b21f0(self, a3, ((struct s_140008d40_0 *)(((char *)((void *)self)) + 2480)));
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_1403c9020_0 *)self->f0x9b0_64;
        a2->f0xb8_64 = (int8_t)self->f0x9bf_8 < 0 ? (uint64_t)&self->f0x9b0_64 : (v1 != NULL ? (uint64_t)v1 : (uint64_t)&g_14678d1bb);
    }
    return (uint64_t)v1;
}

int32_t class_1464b4660::vf74(void *a2)
{
    struct s_1436b1510_33 *v1;
    uint64_t v2;
    uint32_t v3, v6, v7, v9;
    struct s_1436b1510_34 *v4;
    struct s_1436b1510_35 *v5;
    struct s_1436b1510_36 *v8;
    uint8_t local_25;
    uint8_t local_24[4];

    v1 = (struct s_1436b1510_33 *)sub_140529da0(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 == NULL) {
        v2 = 589;
    } else {
        if ((uint8_t)sub_144da4370(v1->f0x20c_16) != 0) {
            if ((uint8_t)sub_14179b450(v1->f0x1d8_32, v1->f0x20e_8) == 0) {
                return 587;
            }
        }
        if ((uint8_t)sub_144da4370(v1->f0x37c_16) != 0) {
            if ((uint8_t)sub_14179b450(v1->f0x348_32, v1->f0x37e_8) == 0) {
                return 587;
            }
        }
        local_25 = 0;
        *(uint16_u *)local_24 = this->f0x2e8_16;
        *(uint8_t *)&local_24[2] = this->f0x2ea_8;
        *(uint8_t *)&local_24[3] = 0;
        v2 = sub_1436b1b40(a2, ((struct s_140143bb0_42 *)(local_24)), ((struct s_1436b2050_1 *)(((char *)((void *)this)) + 2432)), &local_25);
        if ((uint32_t)v2 != 1) {
            return v2;
        }
        v3 = *(uint32_u *)(*(uint64_u *)a2 + 156);
        v4 = (struct s_1436b1510_34 *)sub_144f3e9a0(v3, 0, 0xffffffff);
        if (v4 != NULL) {
            if ((v4->f0x519_32 & 0x8000100) != 0) {
                return 510;
            }
            v5 = (struct s_1436b1510_35 *)sub_140a09d30(((void *)(v4->f0x138_64)), v4->f0x140_16, 0);
            if (v5 != NULL) {
                v6 = v5->f0x208_64;
                if ((v6 & 0x84000000) != 0) {
                    v7 = v5->f0x15c_32;
                    if (v7 == 0x1ffff) {
                        return 937;
                    }
                    v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                    v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
                    if ((~v9 & v8->f0x30_32) != 0) {
                        return 937;
                    }
                    if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000) || v8->f0x0_64 == 0) {
                        return 937;
                    }
                }
                if ((v6 >> 27) & 1) {
                    if (v5->f0x170_32 == 7) {
                        return 938;
                    }
                }
            }
            if ((uint8_t)sub_14149f750(v3, 0) != 0 && (v4->f0x536_8 & 0x20) != 0 && v4->f0xb10_f32 > 0.25f) {
                if (2.0f > v4->f0xd4_f32) {
                    return 988;
                }
            }
        }
        sub_144ec8b40();
        if (*(uint32_u *)(((char *)(sub_1451cc760())) + 16) - 1 < 2) {
            v2 = 607;
        } else {
            v2 = (uint8_t)sub_1436b1e60(this, ((struct s_140001440_32 *)(*(uint64_u *)a2))) != 0 ? (uint32_t)653 : 1;
        }
    }
    return v2;
}

int32_t class_1464b4660__vf75(uint64_t a1, struct s_1436b1740_1 *a2)
{
    uint32_t v1;

    if (a2->f0x28_64 != 0) {
        v1 = 442;
    } else if ((a2->f0x70_8 & 0xa0) != 0) {
        v1 = 442;
    } else {
        v1 = (uint8_t)sub_1405580e0(*(uint32_u *)(a2->f0x0_64 + 156)) != 0 ? (uint32_t)1 : 588;
    }
    return v1;
}

uint64_t class_1464b4660__vf106(void)
{
    return 0x4e18fd04;
}

int8_t class_1464b4660::vf107(void *a2)
{
    uint32_t local_1c;

    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf106)(this)   != 0) {
        sub_1436b1ab0(&local_1c, this, a2);
        if (local_1c != 0) {
            return 1;
        }
    }
    return 0;
}

struct s_140008d40_0 *class_1464b4660::vf109(struct s_140008d40_0 *a2)
{
    struct class_1464b4660 *self = this;
    if ((int8_t)self->f0x9bf_8 < 0) {
        *(uint128_u *)a2 = *(uint128_u *)&self->f0x9b0_64;
    } else {
        sub_1401bd1f0(a2, ((void *)(self->f0x9b0_64)), self->f0x9b8_16);
    }
    return a2;
}

int32_t sub_1436b1820(void)
{
    return sub_1436b1a70();
}

uint64_t sub_1436b1830(struct s_1436b1840_0 *a1)
{
    return sub_1436b1840(a1, ((struct s_1436b1840_1 *)(((char *)((void *)a1)) + 2432)));
}

uint64_t sub_1436b1840(struct s_1436b1840_0 *a1, struct s_1436b1840_1 *a2)
{
    struct s_1436b1840_32 *v1;
    uint16_t v2, v4;
    struct s_1436b1840_33 *v3;
    struct s_1436b1840_34 *v5;
    struct s_145071430_0 *v6;
    struct s_144f9fed0_0 *v7;
    struct s_144f9fed0_0 *v8;
    struct s_144f9fed0_0 *v9;
    struct s_144f9fed0_0 *v10;
    struct s_1436b1840_35 *v11;
    uint32_t v12;

    a2->f0x2_8 = 0;
    a2->f0x0_16 = 0;
    a2->f0x6_8 = 0;
    a2->f0x4_16 = 0;
    a2->f0x14_16 = 0;
    a2->f0x10_32 = 0;
    a2->f0x8_32 = 0x1ffff;
    a2->f0xc_8 = 0;
    v1 = (struct s_1436b1840_32 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xbec87661);
    if (v1 != NULL) {
        if ((uint8_t)sub_144f9fed0(v1) != 0 && (v1->f0xdc_8 & 0x10) != 0) {
            if (v1->f0x6ef_8 == 1) {
                a2->f0x10_8 = 1;
                v2 = v1->f0x2e8_16;
                a2->f0x2_8 = v1->f0x2ea_8;
                a2->f0x0_16 = v2;
                a2->f0x3_8 = 0;
            }
        }
    }
    v3 = (struct s_1436b1840_33 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd935e0b4);
    if (v3 != NULL) {
        if ((uint8_t)sub_144f9fed0(v3) != 0 && (v3->f0xdc_8 & 0x10) != 0) {
            if (v3->f0x6ef_8 == 1) {
                a2->f0x11_8 = 1;
                v4 = v3->f0x2e8_16;
                a2->f0x6_8 = v3->f0x2ea_8;
                a2->f0x4_16 = v4;
                a2->f0x7_8 = 0;
            }
        }
    }
    a2->f0x12_8 = 0;
    v5 = (struct s_1436b1840_34 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xc66965bf);
    if (v5 != NULL) {
        if ((uint8_t)sub_1403d3f40(a1->f0x2e8_16, a1->f0x2ea_8, v5->f0x2e8_16, v5->f0x2ea_8) != 0) {
            a2->f0x12_8 = 1;
        }
    }
    sub_14369d310(((struct s_1400554e0_0 *)(((char *)((void *)a2)) + 8)));
    v6 = (struct s_145071430_0 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd84800ea);
    if (v6 != NULL) {
        if ((uint8_t)sub_145071430(v6, 1, 0, 1) != 0) {
            a2->f0x13_8 = 1;
        }
    }
    v7 = (struct s_144f9fed0_0 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x7c46049);
    v8 = (struct s_144f9fed0_0 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xe6c15332);
    v9 = (struct s_144f9fed0_0 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x6d9f88c3);
    v10 = (struct s_144f9fed0_0 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x9121a8de);
    if (v7 != NULL) {
        if ((uint8_t)sub_144f9fed0(v7) != 0) {
            a2->f0x14_8 = 1;
            goto L_b25;
        }
    }
    if (v8 != NULL) {
        if ((uint8_t)sub_144f9fed0(v8) != 0) {
            a2->f0x14_8 = 1;
            goto L_b25;
        }
    }
    if (v9 != NULL) {
        if ((uint8_t)sub_144f9fed0(v9) != 0) {
            a2->f0x14_8 = 1;
            goto L_b25;
        }
    }
    if (v10 != NULL) {
        if ((uint8_t)sub_144f9fed0(v10) != 0) {
            a2->f0x14_8 = 1;
        }
    }
L_b25:
    a2->f0x15_8 = 0;
    v11 = (struct s_1436b1840_35 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd1c15681);
    if (v11 != NULL) {
        sub_144f9fed0(v11);
        v12 = v11->f0x70_32 - 2;
        if (v12 > 4) {
            v11 = (struct s_1436b1840_35 *)(uint64_t)v12;
        } else {
            a2->f0x15_8 = 1;
            v11 = (struct s_1436b1840_35 *)(uint64_t)v12;
        }
    }
    return (uint64_t)v11;
}

int32_t sub_1436b1a70(void)
{
    struct s_1436b1a70_32 *v1;

    v1 = (struct s_1436b1a70_32 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xa549d9fc);
    if (v1 != NULL && v1->f0x1f0_64 != 0) {
        if (v1->f0x80_32 == 1) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

void sub_1436b1ab0(void *a1, void *a2, void *a3)
{
    struct s_14308a310_0 *v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 17))(a2)   != 0) {
        if ((uint8_t)sub_1436b1b20() != 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
    }
    if (*(uint8_t *)&g_149a62df8 == 1) {
        if ((uint32_t)sub_144e747b0() == 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
    }
    v1 = (struct s_14308a310_0 *)sub_144f3e9a0(*(uint32_u *)(*(uint64_u *)a3 + 156), 0, 0xffffffff);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_14308a310(v1, a1);
    if (*(uint32_u *)a1 != 0) {
        return;
    }
    *(uint32_u *)a1 = 0;
    return;
}

int8_t sub_1436b1b20(void)
{
    return (*(uint32_u *)(*(uint64_u *)&g_14a9b3e18 + 6876) & 0x60) == 32;
}

int32_t sub_1436b1b40(void *a1, struct s_1436b1b40_1 *a2, struct s_1436b2050_1 *a3, void *a4)
{
    struct s_1436b1b40_32 *v1;
    struct s_1436b1b40_33 *v2;
    uint32_t v3, v4, v8;
    struct s_1436b1b40_34 *v5;
    uint64_t v6, v14, v17, v18, v20;
    struct s_1436b1b40_35 *v7;
    uint8_t v9, v11;
    bool v10;
    struct s_1436b1b40_36 *v12;
    int32_t v13, v15, v16;
    struct s_1436b1b40_37 *v19;
    struct s_1436b1b40_38 *v21;
    uint8_t local_168[44];
    uint8_t local_13c[4];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v2 = (struct s_1436b1b40_33 *)sub_1436b1f10(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 331;
    } else {
        if ((*(uint8_t *)a4 & 1) == 0) {
            if ((uint8_t)sub_140521aa0(v1) != 0) {
                if ((uint8_t)sub_1452fecb0(v2->f0x48_32, 2) != 0) {
                    return 335;
                }
            }
        }
        v4 = *(uint32_u *)(*(uint64_u *)a1 + 156);
        v5 = (struct s_1436b1b40_34 *)sub_1450f21c0(v4);
        if (v5 != NULL) {
            if ((uint8_t)sub_144ead4e0(v5->f0x8_64, ((void *)(v5->f0x28_64))) != 0) {
                return 286;
            }
        }
        if (sub_144fd7720(v4, 0) != 0) {
            return 231;
        }
        v6 = ((uint64_t (*)(FD_ANYARGS))sub_144ef6280)(v4, 0);
        if (v6 != 0) {
            if ((*(uint8_t *)(v6 + 121) & 4) != 0 || (*(uint8_t *)(v6 + 261) & 4) != 0) {
                return 41;
            }
        }
        v7 = (struct s_1436b1b40_35 *)sub_144f3e9a0(v4, 0, 0xffffffff);
        if (v7 != NULL) {
            v8 = (uint32_t)sub_143075160(v7, 0, 0);
            if (v8 != 0) {
                v9 = *(uint8_t *)a4;
                v10 = (v9 & 1) == 0;
                v11 = v8 != 7;
                if (((v8 == 17) & ((v9 & 4) >> 2)) == 0) {
                    if ((v11 | v10) != 0) {
                        return 405;
                    }
                }
            }
            if (v7->f0x24c_32 == 3) {
                return 904;
            }
            if ((v7->f0x519_8 & 4) != 0) {
                return 489;
            }
            if ((uint8_t)sub_140300360(v7) != 0) {
                return 585;
            }
            if ((*(uint8_t *)a4 & 8) != 0) {
                v12 = (struct s_1436b1b40_36 *)__clobbered_rdx;
            } else {
                v13 = v7->f0x68_32;
                if (v13 < 1) {
                    v12 = (struct s_1436b1b40_36 *)__clobbered_rdx;
                } else {
                    v14 = (int64_t)v13 + 1;
                    v15 = 0;
                    do {
                        v12 = ((struct s_1410bb820_37 *)(*(ptr_u *)(((char *)((void *)v7)) + (v14 << 3) + 16)));
                        if (v12 != NULL) {
                            *(ptr_u *)(local_168 + ((int64_t)v15 << 3) + 48) = v12;
                            v15 = v15 + 1;
                        }
                        v14 = v14 - 1;
                    } while (v14 > 1);
                    if (v15 != 0) {
                        for (;;) {
                            v12 = ((struct s_1410bb820_37 *)(*(ptr_u *)(local_168 + ((int64_t)v15 << 3) + 40)));
                            if ((v12->f0xd0_32 & 0x7ff) == 355) break;
                            v16 = v12->f0x68_32;
                            v15 = v15 - 1;
                            if (v16 < 1) goto continue_b31;
                            v17 = (int64_t)v16 + 1;
                            do {
                                v18 = *(uint64_u *)(((char *)((void *)v12)) + (v17 << 3) + 16);
                                if (v18 != 0) {
                                    *(uint64_u *)(local_168 + ((int64_t)v15 << 3) + 48) = v18;
                                    v15 = v15 + 1;
                                }
                                v17 = v17 - 1;
                            } while (v17 > 1);
                        continue_b31:
                            if (v15 == 0) goto L_b36;
                        }
                        if ((v12->f0x2d1_8 & 0x10) != 0) {
                            return 922;
                        }
                    }
                }
            }
        L_b36:
            if ((uint8_t)sub_144edd090(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), ((uint64_t)v12 & 0xffffffffffffff00) | 1, 1) != 0) {
                if ((uint8_t)sub_143076200(v7) != 0) {
                    return 56;
                }
                if ((uint8_t)sub_1436b1f50(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), v7) != 0) {
                    return 56;
                }
            }
        }
        v19 = (struct s_1436b1b40_37 *)sub_144fa1860(*(uint32_u *)(*(uint64_u *)a1 + 156));
        if (v19 != NULL) {
            v20 = v19->f0xe40_64;
            if (((uint8_t)v20 & 4) != 0) {
                return 244;
            }
            if ((v20 >> 42) & 1) {
                return 90;
            }
        }
        *(uint16_u *)local_13c = a2->f0x0_16;
        *(uint8_t *)&local_13c[2] = a2->f0x2_8;
        *(uint8_t *)&local_13c[3] = 0;
        if ((uint8_t)sub_1436b2050(((struct s_140143bb0_42 *)(local_13c)), a3) != 0) {
            v3 = 366;
        } else {
            if ((*(uint8_t *)a4 & 2) == 0) {
                sub_144ec8b40();
                v21 = (struct s_1436b1b40_38 *)sub_144ec8b50();
                if ((uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v21->f0x20_64)), v21->f0x28_16, 0xc2da7498) != 0) {
                    return 850;
                }
            }
            v3 = (uint8_t)sub_144f474e0(*(uint32_u *)(*(uint64_u *)a1 + 156), 0) != 0 ? (uint32_t)179 : 1;
        }
    }
    return v3;
}

int32_t sub_1436b1e60(struct class_1464b4660 *a1, struct s_1436b1e60_1 *a2)
{
    struct s_140d8a780_0 *v1;
    uint32_t v2, v8;
    struct s_1436b1e60_32 *v3;
    uint8_t v4, v6;
    struct s_1436b1e60_33 *v5;
    struct s_1436b1e60_34 *v7;

    v1 = (struct s_140d8a780_0 *)sub_144f3e9a0(a2->f0x9c_32, 0, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140d8a780(v1) == 0) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1436b1e60_32 *)sub_144da6540(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_1436b1e60_33 *)v3->f0x10a8_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0xcb2_8;
            if ((v6 & 4) != 0) goto L_1436b1edc;
            v4 = (v6 & 8) >> 3;
        }
    }
    if (v4 == 0) {
        if (a1->f0x995_8 == 0) {
            return 1;
        }
    }
L_1436b1edc:
    v7 = (struct s_1436b1e60_34 *)sub_140d6b730(v2, 0, 0);
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x500_32;
    if (!((v8 >> 22) & 1)) {
        v7->f0x500_32 = v8 | 0x400000;
    }
    return 0;
}

uint64_t sub_1436b1f10(uint32_t a1)
{
    struct s_1436b1f10_32 *v1;

    v1 = (struct s_1436b1f10_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_145440e00(((struct class_146628a10 *)(v1->f0x1e0_64)), ((void *)(v1->f0x3f0_64)))));
}

int32_t sub_1436b1f50(struct s_1436b1f50_0 *a1, struct s_1436b1f50_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v4, v6, v7;
    struct s_1436b1f50_32 *v2;
    struct s_1436b1f50_33 *v3;
    struct s_1436b1f50_34 *v5;
    uint64_t v8, v9, v10;
    struct s_1436b1f50_35 *v11;

    if ((uint8_t)sub_144edd090(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 1, 1) == 0) {
        rbx = 0;
        return rbx;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1436b1f50_32 *)sub_1450e1520(v1);
    if (v2 != NULL) {
        v3 = (struct s_1436b1f50_33 *)v2->f0x88_64;
        if (v3 != NULL) {
            v4 = v3->f0x18_32;
            if (v4 != 0x1ffff) {
                v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                        v8 = v5->f0x0_64;
                        if (v8 != 0) {
                            v9 = v8 + v6 * v5->f0x8_32;
                            v10 = sub_1458e3040(((void *)(a2->f0x138_64)), a2->f0x140_16, ((void *)(v9)));
                            rbx = (rbx & 0xffffffffffffff00) | 1;
                            if ((uint8_t)v10 != 0) {
                                return rbx;
                            }
                            v11 = (struct s_1436b1f50_35 *)sub_140558120(v1, 1);
                            if ((((void *)v11 == a2) | (v11 == NULL)) == 0) {
                                if ((uint8_t)sub_1458e3040(((void *)(v11->f0x138_64)), v11->f0x140_16, ((void *)(v9))) != 0) {
                                    return rbx;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (sub_14255a610(v1) != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
    rbx = 0;
    return rbx;
}

int8_t sub_1436b2050(struct s_1436b2050_0 *a1, struct s_1436b2050_1 *a2)
{
    uint8_t v1;
    uint16_t v2;
    uint64_t v3, v4;
    uint8_t local_18[4];
    uint8_t local_14[4];

    v1 = a1->f0x2_8;
    v2 = a1->f0x0_16;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        return 0;
    }
    if (a2->f0x10_8 == 1) {
        *(uint16_u *)local_14 = a2->f0x0_16;
        *(uint8_t *)&local_14[2] = a2->f0x2_8;
        *(uint8_t *)&local_14[3] = 0;
        v3 = sub_1436b2100(v2, v1, ((struct s_140143bb0_42 *)(local_14)));
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    if (a2->f0x11_8 == 1) {
        *(uint16_u *)local_18 = a2->f0x4_16;
        *(uint8_t *)&local_18[2] = a2->f0x6_8;
        *(uint8_t *)&local_18[3] = 0;
        v4 = sub_1436b2100(a1->f0x0_16, a1->f0x2_8, ((struct s_140143bb0_42 *)(local_18)));
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1436b2100(uint16_t a1, uint8_t a2, struct s_1436b2100_2 *a3)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4, v5, v7;
    uint8_t local_158[40];
    uint8_t local_130[8];
    uint8_t local_a8[8];
    uint8_t local_a0[128];

    if (((a1 != 0) & (a2 != 0)) != 1) {
        return 0;
    }
    if (a3->f0x2_8 == 0 || a3->f0x0_16 == 0) {
        return 0;
    }
    *(uint64_u *)local_a8 = 32;
    *(uint64_u *)local_130 = 32;
    sub_1452466e0(&g_14ab778d0, a1, a2, ((struct s_140001550_33 *)(local_a8)));
    sub_1452466e0(&g_14ab778d0, a3->f0x0_16, a3->f0x2_8, ((struct s_140001550_33 *)(local_130)));
    v1 = *(uint32_u *)&local_a8[4];
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&local_130[4];
    if (v2 == 0) {
        return 0;
    }
    v3 = (uint64_t)local_158 + ((uint64_t)v1 << 2) + 184;
    v4 = (uint64_t)v2 << 2;
    v5 = (uint64_t)local_a0;
    do {
        v6 = *(uint32_u *)v5;
        v7 = 0;
        do {
            if (v6 == *(uint32_u *)(local_158 + v7 + 48)) {
                return 1;
            }
            v7 = v7 + 4;
        } while (v4 != v7);
        v5 = v5 + 4;
    } while (v5 != v3);
    return 0;
}

int32_t sub_1436b21f0(struct class_1464b4660 *a1, void *a2, struct s_1403c9020_0 *a3)
{
    uint32_t v1, v2, v5, v6;
    struct s_1436b21f0_33 *v3;
    struct s_1436b21f0_34 *v4;
    uint64_t v7, v9;
    void *v8;
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_50[16];
    uint8_t local_40[16];

    sub_1403c9020(a3);
    sub_1436b1ab0(&local_6c, a1, a2);
    v1 = local_6c;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v3 = (struct s_1436b21f0_33 *)sub_144f3e9a0(v2, 0, 0xffffffff);
    v4 = (struct s_1436b21f0_34 *)sub_140558120(v2, 1);
    if (v3 == NULL) {
        return 0;
    }
    if (((v4 != NULL) & ((void *)v4 != v3)) == 0 && (a1->f0x9c1_8 & 1) == 0) {
        return 0;
    }
    v5 = v3->f0x550_32;
    if (v5 - 3 < 0xfffffffe) {
        return 0;
    }
    v6 = v5 == 2 ? (uint32_t)0x29fdafe5 : 0;
    v7 = v5 != 1 ? v6 : 0x235d6675;
    if (v4 != NULL && v5 == v4->f0x550_32) {
        v7 = v3->f0x300_32 > v4->f0x300_32 ? (uint32_t)0x235d6675 : 0x29fdafe5;
    }
    sub_14059ed00(((struct s_140026270_2 *)(local_40)), v7);
    sub_14059ed00(((struct s_140026270_2 *)(local_50)), v1);
    v8 = (void *)sub_14059ee90(0x4cab5a4, 2, local_50, local_40);
    v9 = strlen(v8);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_68)), v8, (uint32_t)v9);
    sub_1403c9020(a3);
    *(uint128_u *)a3 = local_68;
    local_68 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(&local_68)));
    return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
}

int32_t sub_1436b2350(struct s_1436b2350_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        return sub_1436b23b0(a1);
    }
    v2 = (void *)sub_14549d080(v1);
    if (v2 == NULL) {
        v3 = (uint64_t)v2;
    } else {
        v3 = sub_1436b2400(a1, ((struct class_1461f5dd0 *)(((char *)(v2)) + 832)));
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)v3);
}

int32_t sub_1436b23b0(struct s_1436b23b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_14549d080(v1)));
    if (v2 != 0) {
        if ((uint8_t)sub_144da28f0(v1) != 0) {
            return sub_1436b2400(a1, ((struct class_1461f5dd0 *)(v2 + 464)));
        }
    }
    return 0;
}

int32_t sub_1436b2400(struct s_1436b2400_0 *a1, struct s_14179b2e0_0 *a2)
{
    uint64_t v1;
    struct s_1436b2400_33 *v2;
    struct s_14059ed10_0 *v3;
    uint32_t v4;
    uint128_t v5;
    v256_t v6, v7, v8, v9;
    uint8_t local_228[136];
    uint8_t local_198[100];
    uint8_t local_128[136];
    uint8_t local_98[100];

    v1 = sub_1420411a0(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_1418d8d50(((struct s_140c13470_0 *)(local_228)), 0, 20);
    v2 = (struct s_1436b2400_33 *)sub_14114eb90(a1->f0x9c_32, 1);
    if (v2 != NULL) {
        v3 = (struct s_14059ed10_0 *)sub_140a09cc0(((void *)(v2->f0x138_64)), v2->f0x140_16);
        if (v3 != NULL) {
            if ((uint8_t)sub_14059ed10(v3) != 0) {
                v4 = v2->f0x500_32;
                if (!((v4 >> 22) & 1)) {
                    v2->f0x500_32 = v4 | 0x400000;
                }
            }
        }
    }
    sub_14179b460(a2);
    v5 = *(uint128_u *)&local_228[12];
    v6 = *(v256_u *)&local_228[32];
    *(uint64_u *)local_128 = *(uint64_u *)local_228;
    *(uint32_u *)&local_128[8] = *(uint32_u *)&local_228[8];
    *(uint128_u *)&local_128[12] = v5;
    *(v256_u *)&local_128[32] = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(v256_u *)&local_228[72];
    v8 = *(v256_u *)&local_228[104];
    *(uint64_u *)&local_128[64] = *(uint64_u *)&local_228[64];
    *(v256_u *)&local_128[72] = v7;
    *(v256_u *)&local_128[104] = v8;
    sub_145072400(((struct s_1400ff690_0 *)(local_98)), ((struct s_1404e9720_34 *)(local_198)));
    v9 = *(v256_u *)&local_198[64];
    *(uint32_u *)&local_98[96] = *(uint32_u *)&local_198[96];
    *(v256_u *)&local_98[64] = v9;
    sub_14179b2e0(a2, a1, ((struct s_14179b2e0_2 *)(local_128)), 464);
    sub_1453085a0(((struct s_14012eab0_0 *)(a2)));
    return (uint64_t)(uint32_t)v1;
}

int32_t sub_1436b2590(struct s_1436b2590_0 *a1, struct s_1436b2590_1 *a2)
{
    uint32_t v1, v4, v5, v8, v10, v11;
    uint64_t v2;
    struct s_1436b2590_32 *v3;
    void *v6, *v7;
    struct s_1436b2590_33 *v9;

    if ((uint8_t)sub_145311e80(a1) == 0) {
        return 33;
    }
    v1 = a1->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 33;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 33;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 33;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 33;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL || (v7 = ((void *)((uint64_t)v6 + (uint32_t)v2 * v3->f0x8_32)), ((v7 == a2) & (*(uint8_t *)(((char *)(v7)) + 48) == 3)) != 1)) {
        return 33;
    }
    v8 = a2->f0x9c_32;
    v9 = (struct s_1436b2590_33 *)sub_144f3e9a0(v8, 0, 0xffffffff);
    if (v9 == NULL) {
        v10 = 330;
    } else {
        if ((uint8_t)sub_140d8aa30(v9, 0) != 0) {
            return 418;
        }
        v11 = v9->f0xd0_32;
        if ((uint8_t)sub_14308bdf0(v11, v9->f0x518_64) != 0) {
            return 508;
        }
        if ((uint8_t)sub_1452fec40(v11, ((struct class_146628a10 *)(v9->f0x1e0_64)), 0) != 0) {
            v10 = 565;
        } else if (sub_144fd7720(v8, 0) != 0) {
            v10 = 68;
        } else if (sub_1403a7840(v8, 0) != 0) {
            v10 = 68;
        } else {
            v10 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451ac320)(v8, 0)   != 0 ? (uint32_t)883 : 1;
        }
    }
    return v10;
}

int32_t sub_1436b2710(struct class_1464b4660 *a1, struct s_1436b2790_0 *a2, struct s_1436b2790_1 *a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    struct s_1436b2710_32 *v4;
    uint64_t local_18;

    local_18 = 0;
    v1 = sub_1436b2790(a2, a3, &local_18, ((char *)((void *)a1)) + 2496);
    a1->f0x9c1_8 = v1;
    v2 = local_18;
    if (v2 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v1 = (uint32_t)v1;
    }
    a1->f0x9a8_32 = v3;
    return v1;
}

int32_t sub_1436b2790(struct s_1436b2790_0 *a1, struct s_1436b2790_1 *a2, void *a3, void *a4)
{
    bool v1;
    struct s_1436b2790_32 *v2;
    uint8_t v3;
    uint32_t v4, v7, v8;
    uint64_t v5, v11;
    struct s_1436b2790_34 *v6;
    void *v9, *v10;

    *(uint8_t *)a4 = 0;
    v1 = a3 == NULL;
    if (!v1) {
        *(uint64_u *)a3 = 0;
    }
    if (a2 == NULL) {
        return 0;
    }
    v2 = (struct s_1436b2790_32 *)sub_144f3f020(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint8_t)sub_1408a62e0(a2->f0x550_32);
    v4 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v2->f0x30_64)), ((void *)(v2->f0x40_64)), v3 != 0 ? (uint32_t)0xe4b1cf68 : 0xc9843c43))) + 8);
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return 0;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        return 0;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
        return 0;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        return 0;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
    if ((uint8_t)sub_1458e3040(((void *)(a2->f0x138_64)), a2->f0x140_16, v10) != 0) {
        return 0;
    }
    *(uint8_t *)a4 = v3;
    if ((*(uint8_t *)(((char *)(v10)) + 237) & 1) != 0) {
        v11 = sub_141290570(((struct s_1400016d0_33 *)(v10)), a1);
    } else {
        v11 = 0;
    }
    if (v1) {
        return v11;
    }
    *(uint64_u *)a3 = (uint8_t)v11 != 0 ? (uint64_t)v10 : 0;
    return v11;
}

struct class_1464b4140 *class_1464b4140::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x2e12791b, a2, a3);
    this->vt = ((struct class_1464b4140_vtbl *)((void *)&g_1464b4140));
    this->f0x980_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2440) = *(uint128_t *)&g_14abb6900;
    return this;
}

uint64_t class_1464b4140::vf63(struct s_140001440_32 *a2)
{
    struct s_1436b2920_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_64;
    uint8_t local_60[32];
    uint8_t local_40[32];

    this->f0x980_32 = *(uint32_u *)&g_14abbef40;
    v1 = (struct s_1436b2920_32 *)sub_1404dd490(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x18_64;
    if (v2 != 0) {
        v1 = (struct s_1436b2920_32 *)sub_1436b2a00(this, a2);
        if ((uint8_t)(uint64_t)v1 != 0) {
            sub_1424b7410(&local_64, a2, this->f0x984_32);
            v3 = local_64;
            if (v3 == 0) {
                v1 = (struct s_1436b2920_32 *)(uint64_t)v3;
            } else {
                *(ptr_u *)local_60 = a2;
                *(uint32_u *)&local_60[8] = v3;
                *(ptr_u *)&local_60[16] = this;
                *(ptr_u *)local_40 = local_60;
                *(ptr_u *)&local_40[8] = (void *)sub_1436b2a80;
                *(uint64_u *)&local_60[24] = v2;
                *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                v1 = (struct s_1436b2920_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
            }
        }
    }
    return (uint64_t)v1;
}

void class_1464b4140::vf76()
{
    void *v1;

    v1 = (void *)this->f0x1f0_64;
    if (v1 == NULL) {
        return;
    }
    sub_140508940(v1, 1); return;
}

int8_t sub_1436b2a00(struct class_1464b4140 *a1, struct s_1436b2a00_1 *a2)
{
    uint32_t v1;
    struct s_1436b2a00_32 *v2;
    struct s_140b1ee10_0 *v3;
    int64_t v4;

    v1 = a1->f0x984_32;
    if (v1 == 0) {
        return 0;
    }
    if (*(uint128_t *)&g_14abb6900 == *(uint128_u *)(((char *)((void *)a1)) + 2440)) {
        return 0;
    }
    if (sub_142ffb690(v1) != 0) {
        v2 = (struct s_1436b2a00_32 *)sub_1450ab0f0(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_140b1ee10_0 *)v2->f0x18_64;
            if (v3 != NULL) {
                v4 = sub_140b1ee10(v3, a1->f0x984_32, 0);
                return v4 > 0;
            }
        }
    }
    return 0;
}

void sub_1436b2a80(struct s_1436b2a80_0 *a1)
{
    struct s_1436b2a80_33 *v1;
    uint32_t v2;
    struct s_140daac10_0 *v3;
    uint8_t local_154[4];
    uint8_t local_150[52];
    uint8_t local_118[128];

    if (a1->f0x0_64 == 0) {
        return;
    }
    v1 = (struct s_1436b2a80_33 *)a1->f0x10_64;
    sub_140c13470(((struct s_140c13470_0 *)(local_118)));
    *(uint32_u *)&local_118[56] = a1->f0x8_32;
    *(uint32_u *)&local_118[76] = v1->f0x984_32;
    *(uint32_u *)&local_118[124] = 19;
    if (sub_1418fd3f0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_140d93a80_1 *)(local_118))) != 0) {
        v2 = v1->f0x984_32;
        *(uint64_u *)&local_150[8] = 0;
        *(uint32_u *)&local_150[16] = 0x518e5c1c;
        *(uint8_t *)&local_150[20] = 0;
        *(ptr_u *)local_150 = (void *)&g_1466e4b30;
        *(uint128_u *)&local_150[24] = *(uint128_u *)(((char *)((void *)v1)) + 2440);
        *(uint64_u *)&local_150[40] = 1;
        *(uint32_u *)&local_150[48] = v2;
        v3 = (struct s_140daac10_0 *)a1->f0x18_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14114a590(v3, local_154, ((struct s_14114a5a0_2 *)(local_150)), 0);
    }
    return;
}

struct class_1464b3c20 *class_1464b3c20::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x8208fe36, a2, a3);
    this->vt = ((struct class_1464b3c20_vtbl *)((void *)&g_1464b3c20));
    this->f0x980_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2440) = *(uint128_t *)&g_14abb6900;
    return this;
}

uint64_t class_1464b3c20::vf63(struct s_140001440_32 *a2)
{
    struct s_1436b2bb0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_64;
    uint8_t local_60[32];
    uint8_t local_40[32];

    this->f0x980_32 = *(uint32_u *)&g_14abbef40;
    v1 = (struct s_1436b2bb0_32 *)sub_1404dd490(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x18_64;
    if (v2 != 0) {
        v1 = (struct s_1436b2bb0_32 *)sub_1436b2a00(((struct class_1464b4140 *)(this)), a2);
        if ((uint8_t)(uint64_t)v1 != 0) {
            sub_1424b7410(&local_64, a2, this->f0x984_32);
            v3 = local_64;
            if (v3 == 0) {
                v1 = (struct s_1436b2bb0_32 *)(uint64_t)v3;
            } else {
                *(ptr_u *)local_60 = a2;
                *(uint32_u *)&local_60[8] = v3;
                *(ptr_u *)&local_60[16] = this;
                *(ptr_u *)local_40 = local_60;
                *(ptr_u *)&local_40[8] = (void *)sub_1436b2d50;
                *(uint64_u *)&local_60[24] = v2;
                *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                v1 = (struct s_1436b2bb0_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t class_1464b3c20::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1436b2c70_33 *v1;
    struct s_140b1ee10_0 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_40[16];
    uint8_t local_30[16];

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = (struct s_1436b2c70_33 *)sub_1450ab0f0(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v1 != NULL) {
        v2 = (struct s_140b1ee10_0 *)v1->f0x18_64;
        if (v2 != NULL) {
            v3 = this->f0x984_32;
            v4 = sub_140b1ee10(v2, v3, 0);
            sub_143d9a3d0(((struct s_140026270_2 *)(local_30)), (uint32_t)v4);
            sub_14059ed00(((struct s_140026270_2 *)(local_40)), v3);
            v1 = (struct s_1436b2c70_33 *)sub_14059ee90(0x4af35ba2, 2, local_40, local_30);
            a2->f0xb8_64 = (uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}

int32_t class_1464b3c20::vf75(void *a2)
{
    uint32_t v1, v2;

    if ((uint8_t)sub_14534c8f0(((struct s_1400016d0_33 *)(*(uint64_u *)a2))) == 0) {
        v1 = 575;
    } else {
        v2 = this->f0x980_32;
        if (v2 != 0) {
            if ((uint32_t)sub_144dc06c0(v2) < 0x3a98) {
                return 596;
            }
        }
        v1 = 1;
    }
    return v1;
}

void sub_1436b2d50(struct s_1436b2d50_0 *a1)
{
    struct s_1436b2d50_33 *v1;
    uint32_t v2;
    struct s_140daac10_0 *v3;
    uint8_t local_154[4];
    uint8_t local_150[52];
    uint8_t local_118[128];

    if (a1->f0x0_64 == 0) {
        return;
    }
    v1 = (struct s_1436b2d50_33 *)a1->f0x10_64;
    sub_140c13470(((struct s_140c13470_0 *)(local_118)));
    *(uint32_u *)&local_118[56] = a1->f0x8_32;
    *(uint32_u *)&local_118[76] = v1->f0x984_32;
    *(uint32_u *)&local_118[124] = 18;
    if (sub_1418fd3f0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_140d93a80_1 *)(local_118))) != 0) {
        v2 = v1->f0x984_32;
        *(uint64_u *)&local_150[8] = 0;
        *(uint32_u *)&local_150[16] = 0x518e5c1c;
        *(uint8_t *)&local_150[20] = 0;
        *(ptr_u *)local_150 = (void *)&g_1466e4b30;
        *(uint128_u *)&local_150[24] = *(uint128_u *)(((char *)((void *)v1)) + 2440);
        *(uint64_u *)&local_150[40] = 1;
        *(uint32_u *)&local_150[48] = v2;
        v3 = (struct s_140daac10_0 *)a1->f0x18_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14114a590(v3, local_154, ((struct s_14114a5a0_2 *)(local_150)), 0);
    }
    return;
}

struct class_1464b3700 *class_1464b3700::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x753060c8, a2, a3);
    this->vt = ((struct class_1464b3700_vtbl *)((void *)&g_1464b3700));
    this->f0x980_64 = 0;
    this->f0x988_32 = 0x1ffff;
    this->f0x98c_8 = 0;
    this->f0x990_32 = 0;
    this->f0x994_16 = 0;
    return this;
}

int32_t class_1464b3700::vf50(void *a2)
{
    uint64_t v1, v15, v17;
    struct s_1436b2e90_32 *v2, *v7;
    uint32_t v3, v6, v8, v12, v19;
    struct s_1436b2e90_33 *v4;
    struct s_1436b2e90_34 *v5;
    struct s_14501bf10_0 *v9;
    struct s_1436b2e90_35 *v10;
    struct s_1436b2e90_36 *v11;
    uint16_t v13;
    struct s_1436b2e90_37 *v14, *v16;
    void *v18;
    uint8_t local_21[1];

    v1 = sub_1436b2590(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48)), ((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    if (this->f0x994_8 != 0) {
        return 921;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v3 = v2->f0x9c_32;
    v4 = (struct s_1436b2e90_33 *)sub_144f3e9a0(v3, 0, 0xffffffff);
    if (v4 == NULL) {
        v1 = 330;
    } else {
        v5 = (struct s_1436b2e90_34 *)sub_1436b1f10(v3);
        if (v5 == NULL) {
            v1 = 331;
        } else {
            v6 = v4->f0x550_32;
            if (v6 + 1 < 2) {
                return 564;
            }
            if ((uint8_t)sub_141d83870(v4, v2, v5, 2 - (uint32_t)(uint8_t)sub_1408a62e0(v6), ((uint64_t)(local_21))) == 0) {
                return 567;
            }
            if ((uint8_t)sub_1452fec40(v4->f0xd0_32, ((struct class_146628a10 *)(v4->f0x1e0_64)), 0) != 0) {
                return 567;
            }
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
            v8 = v7->f0x9c_32;
            v9 = (struct s_14501bf10_0 *)sub_144dd7540(v8);
            if (v9 != NULL) {
                if ((uint8_t)sub_14501bf10(v9) != 0) {
                    return 594;
                }
            }
            if (sub_144f661b0(v7, 1) != 0) {
                return 858;
            }
            v10 = (struct s_1436b2e90_35 *)sub_144e23bb0(v8);
            if (v10 != NULL) {
                if ((v10->f0x10_8 & 7) != 0) {
                    return 128;
                }
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0x77b14c55)   == 0) {
                return 1;
            }
            v11 = (struct s_1436b2e90_36 *)sub_140fcd130(((void *)(v4->f0x1e0_64)));
            if (v11 == NULL) {
                return 568;
            }
            v12 = v11->f0x38_32;
            if (v12 == 0) {
                return 568;
            }
            v13 = *(uint16_u *)&g_14ab72ec0;
            if (v13 == 0) {
                return 568;
            }
            v14 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab72eb8));
            v15 = v13;
            v16 = v14;
            do {
                v17 = v15 >> 1;
                v18 = ((char *)((void *)v16)) + (v17 << 4);
                v19 = *(uint32_u *)v18;
                v15 = v19 >= v12 ? v17 : ~v17 + v15;
                v16 = (struct s_1436b2e90_37 *)(v19 < v12 ? (uint64_t)v18 + 16 : (uint64_t)v16);
            } while ((int64_t)v15 > 0);
            if ((uint64_t)v16 == (uint64_t)v14 + ((uint32_t)v13 << 4) || v16->f0x0_32 != v12 || v16->f0x8_64 == 0) {
                return 568;
            }
            v1 = 1;
        }
    }
    return v1;
}
