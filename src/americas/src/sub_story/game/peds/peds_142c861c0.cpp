#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c861c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/script/script_141792840.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeec30.h"
#include "americas/src/sub_story/game/network/network_141b33280.h"
#include "americas/src/sub_story/game/camera/camera_142533ed0.h"
#include "americas/src/sub_story/game/camera/camera_142533f50.h"
#include "americas/src/sub_story/game/streaming/streaming_142553d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142554580.h"
#include "americas/src/sub_story/game/scene/scene_142554700.h"
#include "americas/src/sub_story/game/streaming/streaming_142554c40.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/physics/physics_142c85fa0.h"
#include "americas/src/sub_story/game/physics/physics_142c87100.h"
#include "americas/src/sub_story/game/camera/camera_142f7bf70.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142fad0e0.h"
#include "americas/src/sub_story/game/camera/camera_142febfc0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_1457698a0.h"
#include "americas/src/sub_story/game/task/ai_1457698c0.h"
#include "americas/src/sub_story/game/scene/scene_145a0df20.h"

int32_t class_146345530::vf27(int32_t a2, uint32_t a3)
{
    struct s_142c86450_0 *v1;
    uint32_t v2;

    if (a2 >= 0) {
        if (__builtin_expect(!!(a2 == 2), 0)) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            v1 = (struct s_142c86450_0 *)this->f0x10_64;
            if (a2 == 1) {
                if (__builtin_expect(!!(a3 == 2), 1)) {
                    v2 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v2;
                }
                if (a3 == 1) {
                    sub_142c86c20(this, v1);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_142c867d0(this, v1);
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                sub_142c86710(this, v1);
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

struct s_140f1af60_33 *class_146345530::vf31()
{
    struct s_142c86240_32 *v1;
    struct s_142535820_0 *v2;
    uint8_t v3, v4, v6, v9, v11;
    struct s_1425354b0_0 *v5;
    uint128_t v7;
    v256_t v8;
    void *v10;
    uint8_t local_68[32];
    uint8_t local_48[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_142c864b0(((struct s_1400016d0_33 *)(this->f0x10_64)));
    v1 = (struct s_142c86240_32 *)this->f0x10_64;
    v2 = (struct s_142535820_0 *)sub_142c86450(v1);
    if (v2 == NULL) {
        v3 = this->f0x128_8;
    } else {
        sub_142535820(v2, 1);
        v4 = this->f0x128_8;
        if ((v4 & 0x70) == 0) {
            v3 = v4;
        } else {
            v5 = (struct s_1425354b0_0 *)sub_142c86450(v1);
            v6 = this->f0x128_8;
            v3 = v6;
            if (v5 != NULL) {
                if ((v6 & 0x10) != 0) {
                    ((void (*)(FD_ANYARGS))sub_1425354b0)(v5,   &v7);
                    sub_142554700(v5, v7, -1.0f);
                    v3 = this->f0x128_8;
                }
                if ((v3 & 0x20) != 0) {
                    sub_142537840(v5);
                    v3 = this->f0x128_8;
                }
                if ((v3 & 0x40) != 0) {
                    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_140004380)), 0, 0);
                    v8 = *(v256_u *)local_48;
                    *(ptr_u *)&local_48[24] = (void *)sub_141b33280;
                    *(v256_u *)local_68 = v8;
                    *(v256_u *)(((char *)((void *)v5)) + 96) = v8;
                    v3 = this->f0x128_8;
                }
            }
            if ((v3 & 0x70) != 0) {
                v9 = v3 & 0x8f;
                this->f0x128_8 = v9;
                v3 = v9;
            }
        }
    }
    if ((v3 & 8) == 0) {
        return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
    }
    if (v1 != NULL) {
        v10 = (void *)sub_1450da490(v1->f0x9c_32);
        if (v10 != NULL) {
            sub_140f98130(v10);
            v11 = this->f0x128_8;
            if ((v11 & 8) == 0) {
                return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
            }
            v3 = v11;
        }
    }
    this->f0x128_8 = v3 & 0xf7;
    return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
}

void class_146345530::vf117()
{
    if ((this->f0x128_8 & 1) != 0) {
        sub_142c863d0(this, this->f0x140_32, this->f0x158_64); return;
    }
    return;
}

int32_t class_146345530::vf118(int32_t a2, uint32_t a3)
{
    return this->vf27((uint32_t)a2, a3);
}

void sub_142c863d0(struct s_142c863d0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint8_t v1;

    if ((a1->f0x128_8 & 4) == 0) {
        if ((uint8_t)sub_142c86410(((struct s_1400016d0_33 *)(a1->f0x10_64)), a2, a3) != 0) {
            v1 = a1->f0x128_8;
            if ((v1 & 4) == 0) {
                a1->f0x128_8 = v1 | 4;
            }
        }
    }
    return;
}

int32_t sub_142c86410(struct s_142c86450_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_142555180_0 *v1;

    v1 = (struct s_142555180_0 *)sub_142c86450(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142555180(v1, a2, a3);
}

uint64_t sub_142c86450(struct s_142c86450_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_142c86450_32 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = ((uint64_t)(sub_144f3a1d0(a1->f0x9c_32)));
    if (v1 != 0) {
        v2 = (void *)sub_145097680(((struct s_140407090_0 *)(v1 + 5136)), 0);
        if (v2 != NULL) {
            v3 = (struct s_142c86450_32 *)((uint64_t (*)(FD_ANYARGS))sub_140e0a070)(v2, 0);
            if (v3 != NULL) {
                return ((uint64_t)(sub_145050850(v3->f0x754_32, ((void *)(v3->f0x758_64)), 0xf8c4fcf4)));
            }
        }
    }
    return 0;
}

void sub_142c864b0(struct s_142c86650_0 *a1)
{
    struct s_142c864b0_32 *v1;
    uint32_t v2, v4, v6, v8, v9, v10, v11, v13, v15, v17, v18, v19;
    struct s_142c864b0_33 *v3;
    void *v5, *v7, *v14, *v16;
    struct s_142c864b0_34 *v12;
    uint32_t local_4c;
    uint8_t local_48[32];

    v1 = (struct s_142c864b0_32 *)sub_142c86650(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4c_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v2 & 0x1ffff;
        v5 = (void *)v3->f0x28_64;
        v6 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2));
        if ((~v6 & v3->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v7 = (void *)v3->f0x0_64;
                if (v7 != NULL) {
                    v8 = v3->f0x8_32;
                    v9 = v4 * v8;
                    if (((uint64_t)(sub_144de6230(*(uint32_u *)(((char *)(v7)) + v9 + 156)))) == (uint64_t)a1) {
                        v10 = (v9 / v8) & 0x1ffff;
                        local_4c = (*(uint32_u *)(((char *)(v5)) + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
                        *(ptr_u *)local_48 = &local_4c;
                        *(ptr_u *)&local_48[8] = (void *)sub_142c866b0;
                        *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
                        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
                    }
                }
            }
        }
    }
    v11 = v1->f0x48_32;
    if (v11 == 0x1ffff) {
        return;
    }
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v13 = v11 & 0x1ffff;
    v14 = (void *)v12->f0x28_64;
    v15 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v13 << 2));
    if ((~v15 & v12->f0x30_32) != 0) {
        return;
    }
    if ((v15 & 0x7fe0000) == (v11 & 0xfffe0000)) {
        v16 = (void *)v12->f0x0_64;
        if (v16 != NULL) {
            v17 = v12->f0x8_32;
            v18 = v13 * v17;
            if (((uint64_t)(sub_144de6230(*(uint32_u *)(((char *)(v16)) + v18 + 156)))) == (uint64_t)a1) {
                v19 = (v18 / v17) & 0x1ffff;
                local_4c = (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
                *(ptr_u *)local_48 = &local_4c;
                *(ptr_u *)&local_48[8] = (void *)sub_142c866b0;
                *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
            }
        }
    }
    return;
}

uint64_t sub_142c86650(struct s_142c86650_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_142c86650_32 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = ((uint64_t)(sub_144f3a1d0(a1->f0x9c_32)));
    if (v1 != 0) {
        v2 = (void *)sub_145097680(((struct s_140407090_0 *)(v1 + 5136)), 0);
        if (v2 != NULL) {
            v3 = (struct s_142c86650_32 *)((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v2, 0);
            if (v3 != NULL) {
                return ((uint64_t)(sub_145050850(v3->f0x754_32, ((void *)(v3->f0x758_64)), 0xf8c4fcf4)));
            }
        }
    }
    return 0;
}

void sub_142c866b0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142c866b0_32 *v2;
    void *v5;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_14031ebd0(((struct class_1462e6510 *)(((char *)(v5)) + v3 * v2->f0x8_32)), 0); return;
            }
        }
    }
    return;
}

void sub_142c86710(struct class_146345530 *a1, struct s_142c86650_0 *a2)
{
    struct s_142c86710_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint64_t local_30;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142c86710_32 *)sub_142c86650(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    v3 = a1->f0x158_64;
    if (v3 == 0 && a1->f0x140_32 == 0) {
        sub_142533ed0(*(uint64_u *)(v1->f0x10_64 + 16), &local_30);
        v3 = local_30;
        if (a1->f0x158_64 != v3) {
            a1->f0x158_64 = v3;
        }
    }
    v4 = a1->f0x140_32;
    if ((uint8_t)sub_142555040(v1, v4, v3) == 0) {
        v2 = 2;
    } else if ((a1->f0x128_8 & 2) == 0) {
        v2 = 1;
    } else {
        sub_142c863d0(a1, v4, v3);
        v2 = 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

void sub_142c867d0(struct class_146345530 *a1, struct s_142c867d0_1 *a2)
{
    struct s_1400ff2c0_3 *v1;
    struct s_1418b7e20_0 *v2;
    uint64_t v3, v14, v15, v16, v17, v20, v24, v25;
    struct s_142c867d0_32 *v4;
    struct s_145224ba0_1 *v5;
    uint32_t v6, v8, v9, v19;
    struct s_142c867d0_33 *v7;
    struct s_14194ab90_0 *v10;
    struct s_142535c00_0 *v11;
    struct s_1450caf90_0 *v12;
    struct s_142c867d0_34 *v13;
    bool v18;
    void *v21, *v22;
    uint128_t v23;
    uint8_t v26;
    uint8_t local_240[16];
    uint8_t local_218[49];
    uint64_t local_1d8;
    uint8_t local_1d0[413];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1400ff2c0_3 *)sub_142c87080(a2);
    v2 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
    *(uint128_u *)local_240 = 0;
    v3 = ((uint64_t)(sub_1418b7e20(v2, a2, v1, 0x99d20294, 0, *(uint64_u *)local_240, *(uint64_u *)&local_240[8])));
    if (v3 == 0) {
        sub_144ecf9b0();
        return;
    }
    v4 = (struct s_142c867d0_32 *)sub_142c86450(a2);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        sub_142535820(v4, 0);
        v6 = v4->f0x48_32;
        if (v6 == 0x1ffff) {
            v5 = NULL;
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v5 = NULL;
            } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                v5 = NULL;
            } else {
                v5 = (struct s_145224ba0_1 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
            }
        }
    }
    v10 = (struct s_14194ab90_0 *)sub_1457698c0((uint32_t)(v5 != NULL) << 1, a2, v5, 513);
    if (v10 == NULL) {
        sub_144ecf9b0();
        return;
    }
    sub_14194ab90(v10, v3);
    if (v1 != NULL) {
        sub_142f7bf70(v10, v1, 0xc32a50f, 0, 0);
    }
    v11 = (struct s_142535c00_0 *)sub_142c86450(a2);
    if (v11 != NULL) {
        v12 = (struct s_1450caf90_0 *)sub_142535c00(v11);
        if (v12 != NULL) {
            sub_142f7bf70(v10, v12, 0x3c6587c7, 0, 0);
        }
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0x1fffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
        v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
        v18 = v14 == v17;
        if (__builtin_expect(!!(v14 == v17), 0)) {
            v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v20 = v13->f0x28_64 + v15;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
            v21 = (void *)v13->f0x0_64;
            if (v21 == NULL) break;
            v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v22);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v22))->ctor(8200, v10);
            local_1d8 = (uint64_t)sub_142c87100;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_1d0)), a1, 0, &local_1d8, 8);
            *(ptr_u *)&local_1d0[24] = (void *)sub_1403b4dc0;
            v23 = *(uint128_u *)local_1d0;
            *(uint64_u *)&local_218[16] = *(uint64_u *)&local_1d0[16];
            v24 = *(uint64_u *)&local_1d0[24];
            *(uint128_u *)local_218 = v23;
            *(uint64_u *)&local_218[24] = v24;
            *(uint32_u *)&local_218[32] = 0x1ffff;
            *(uint64_u *)&local_218[40] = 0;
            *(uint8_t *)&local_218[48] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_1d0)), 0, ((uint64_t)(sub_140004380)), 0, 0);
            if (__builtin_expect(!!((uint8_t)sub_145227dc0(*(uint64_u *)local_218, *(uint64_u *)&local_218[16], *(uint64_u *)local_1d0, *(uint64_u *)&local_1d0[16]) == 0), 0)) {
                sub_1457698a0(v22, local_218);
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v22)), 0);
            v25 = ((uint64_t)(sub_1450da490(a2->f0x9c_32)));
            if (__builtin_expect(!!(v25 == 0), 0)) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 33, 1, 1, 1, 1, 5);
                v25 = ((uint64_t)(sub_1450da490(a2->f0x9c_32)));
                if (v25 == 0) {
                    sub_144ecf9b0();
                    return;
                }
            }
            *(uint32_u *)&local_1d0[40] = 0;
            *(v256_u *)&local_1d0[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_1d0 = (void *)&g_1465a3d00;
            *(v256_u *)&local_1d0[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d0[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_1d0[112] = 0;
            *(uint32_u *)&local_1d0[136] = 0;
            *(uint128_u *)&local_1d0[120] = 0;
            *(uint128_u *)&local_1d0[144] = 0;
            *(uint32_u *)&local_1d0[160] = 0;
            *(uint128_u *)&local_1d0[168] = 0;
            *(uint32_u *)&local_1d0[184] = 0;
            *(uint128_u *)&local_1d0[192] = 0;
            *(uint32_u *)&local_1d0[208] = 0;
            *(uint32_u *)&local_1d0[256] = 0;
            *(uint128_u *)&local_1d0[240] = 0;
            *(uint32_u *)&local_1d0[280] = 0;
            *(uint128_u *)&local_1d0[264] = 0;
            *(uint128_u *)&local_1d0[288] = 0;
            *(uint128_u *)&local_1d0[216] = 0;
            *(uint32_u *)&local_1d0[304] = 0xffffffff;
            *(uint32_u *)&local_1d0[232] = 0;
            *(uint128_u *)&local_1d0[312] = 0;
            *(uint32_u *)&local_1d0[328] = 0xffffffff;
            *(uint128_u *)&local_1d0[336] = 0;
            *(uint32_u *)&local_1d0[352] = 0xffffffff;
            *(uint128_u *)&local_1d0[360] = 0;
            *(uint32_u *)&local_1d0[376] = 0;
            *(uint128_u *)&local_1d0[384] = 0;
            *(uint32_u *)&local_1d0[400] = 0;
            *(uint64_u *)&local_1d0[404] = 0x3f800000;
            *(uint8_t *)&local_1d0[412] = 0;
            sub_140f984c0(((struct s_140f984c0_0 *)(local_1d0)));
            *(uint64_u *)&local_1d0[88] = a1->f0x158_64;
            sub_141aeec30(((void *)(v25)), ((struct s_141aeec50_1 *)(local_1d0)), 0);
            v26 = a1->f0x128_8;
            if ((v26 & 8) != 0) {
                sub_144ecf9b0();
                return;
            }
            a1->f0x128_8 = v26 | 8;
            sub_144ecf9b0();
            return;
        }
        v14 = v18 ? v14 : v17;
    }
    __trap("bp");
}

void sub_142c86c20(struct class_146345530 *a1, struct s_142c86450_0 *a2)
{
    struct s_142c86c20_32 *v1;
    struct s_142c86c20_33 *v2;
    uint8_t v3, v4, v6, v7, v15, v16, v22, v28, v29;
    uint64_t v5;
    uint32_t v8, v10, v11, v23;
    struct s_142c86c20_34 *v9;
    void *v12;
    uint128_t v13, v14, v18, v19, v21, v24, v26;
    float v17, v20, v25, v27;
    uint64_t local_70;
    uint8_t local_68[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142c86c20_32 *)sub_142c5eaf0(((struct s_14006a130_0 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v1 != NULL) {
        if ((a1->f0xca_8 & 1) == 0) {
            if ((a1->f0x128_8 & 2) == 0) {
                if ((uint8_t)sub_141792840(v1->f0xd0_32) == 0) {
                    sub_144ecf9b0();
                    return;
                }
                if (!(*(float_u *)&g_149aa30dc > 0.0f)) {
                    sub_144ecf9b0();
                    return;
                }
                v2 = (struct s_142c86c20_33 *)sub_142c86450(a2);
                if (v2 == NULL) {
                    sub_144ecf9b0();
                    return;
                }
                v3 = a1->f0x128_8;
                if ((v3 & 0x40) != 0) {
                    v4 = v3;
                } else {
                    local_70 = (uint64_t)sub_142c86eb0;
                    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), a1, 0, &local_70, 8);
                    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
                    *(uint128_u *)(((char *)((void *)v2)) + 96) = *(uint128_u *)local_68;
                    v2->f0x70_64 = *(uint64_u *)&local_68[16];
                    v5 = *(uint64_u *)&local_68[24];
                    v2->f0x78_64 = v5;
                    v6 = a1->f0x128_8;
                    if ((v6 & 0x40) != 0) {
                        v4 = v6;
                    } else {
                        v7 = v6 | 0x40;
                        a1->f0x128_8 = v7;
                        v4 = v7;
                    }
                }
                if (__builtin_expect(!!((v1->f0x151_8 & 0x20) != 0), 0)) {
                    v8 = v2->f0x48_32;
                    if (v8 == 0x1ffff) {
                        sub_144ecf9b0();
                        return;
                    }
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v10 = v8 & 0x1ffff;
                    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                    if ((~v11 & v9->f0x30_32) != 0) {
                        sub_144ecf9b0();
                        return;
                    }
                    if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                        sub_144ecf9b0();
                        return;
                    }
                    v12 = (void *)v9->f0x0_64;
                    if (v12 == NULL) {
                        sub_144ecf9b0();
                        return;
                    }
                    if ((uint8_t)sub_144dd11b0(*(uint32_u *)(((char *)(v12)) + v10 * v9->f0x8_32 + 156)) != 0) {
                        sub_144ecf9b0();
                        return;
                    }
                    v13 = sub_142553d60(v2->f0x54_32);
                    ((void (*)(FD_ANYARGS))sub_1425354b0)(v2,   &v14);
                    if (!(as_f32((uint32_t)v13) > as_f32((uint32_t)v14))) {
                        sub_142537840(v2);
                        v15 = a1->f0x128_8;
                        if ((v15 & 0x20) == 0) {
                            sub_144ecf9b0();
                            return;
                        }
                        v16 = v15 & 0xdf;
                        a1->f0x128_8 = v16;
                        sub_144ecf9b0();
                        return;
                    }
                    v17 = v2->f0xa0_f32;
                    ((void (*)(FD_ANYARGS))sub_1425354b0)(v2,   &v18);
                    v19 = sub_142553d60(v2->f0x54_32);
                    v20 = as_f32((uint32_t)v19) - *(float_u *)&g_149aa30dc;
                    v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 < as_f32((uint32_t)v18)), 0, 32), v18, (uint128_t)as_u32(f32_min_x86(v17, v20)));
                } else {
                    if ((v4 & 0x20) == 0) {
                        sub_142554580(v2);
                        v22 = a1->f0x128_8;
                        if ((v22 & 0x20) == 0) {
                            a1->f0x128_8 = v22 | 0x20;
                        }
                    }
                    v23 = v2->f0x54_32;
                    v24 = sub_142553d60(v23);
                    if (!(*(float_u *)&g_149aa30d8 > as_f32((uint32_t)v24))) {
                        sub_144ecf9b0();
                        return;
                    }
                    v25 = v2->f0xa0_f32;
                    v26 = sub_142553d60(v23);
                    v27 = as_f32((uint32_t)v26) + *(float_u *)&g_149aa30dc;
                    v21 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 < as_f32((uint32_t)v26)), 0, 32), v26, (uint128_t)as_u32(f32_min_x86(v25, v27)));
                }
                sub_142554700(v2, v21, -1.0f);
                v28 = a1->f0x128_8;
                if ((v28 & 0x10) != 0) {
                    sub_144ecf9b0();
                    return;
                }
                v29 = v28 | 0x10;
                a1->f0x128_8 = v29;
                sub_144ecf9b0();
                return;
            }
            sub_142c863d0(a1, a1->f0x140_32, a1->f0x158_64);
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    sub_144ecf9b0();
    return;
}

void sub_142c86eb0(struct s_142c86eb0_0 *a1, struct s_142c86eb0_1 *a2, struct s_142f86630_0 *a3, struct s_142c86eb0_3 *a4)
{
    uint32_t v1, v4, v5, v8, v10, v14;
    uint64_t v2, v13;
    struct s_142c86eb0_32 *v3;
    struct s_142fadf90_0 *v6;
    struct s_140dcf0a0_2 *v7;
    struct s_142c86eb0_33 *v9;
    uint128_t v11, v12;
    uint32_t local_c0;
    uint8_t local_bc[4];
    uint8_t local_b8[84];

    if (__builtin_expect(!!(((a3 == NULL) | (a2 == NULL)) != 0), 0)) {
        return;
    }
    v1 = a2->f0x48_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    if (__builtin_expect(!!(v2 != (uint64_t)a3), 1)) {
        return;
    }
    v6 = (struct s_142fadf90_0 *)sub_142c5eaf0(((struct s_14006a130_0 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v6 != NULL) {
        sub_142febfc0(v6, a3);
    }
    if (__builtin_expect(!!(a4 == NULL), 1)) {
        return;
    }
    v7 = (struct s_140dcf0a0_2 *)a1->f0x10_64;
    if (((uint64_t)(sub_144de6230(a4->f0x9c_32))) != (uint64_t)v7) {
        return;
    }
    sub_140dcf0a0(&local_c0, a4, v7);
    v8 = local_c0;
    if (v8 == 0) {
        return;
    }
    v9 = (struct s_142c86eb0_33 *)sub_1450ed6c0(a4->f0x9c_32);
    if (v9 != NULL) {
        v10 = (int16_t)v9->f0x14a_16;
        v11 = *(uint128_t *)(((char *)((void *)v9)) + 80);
        v12 = *(uint128_t *)(((char *)((void *)v9)) + 96);
    } else {
        v10 = 0xffffffff;
        v11 = 0;
        v12 = u128(0x3f80000000000000, 0x0);
    }
    sub_14031ebd0(a4, 0);
    sub_145a0df20(((struct s_145a0df20_0 *)(local_b8)));
    *(uint32_u *)local_b8 = v8;
    *(uint8_t *)&local_b8[4] = *(uint8_t *)&local_b8[4] | 2;
    *(uint32_u *)&local_b8[80] = 8;
    *(uint128_t *)&local_b8[32] = v12;
    *(uint128_t *)&local_b8[16] = v11;
    v13 = VCALL(a4, 81)(a4);
    if (v10 == -1 || (uint8_t)v13 == 0) {
        v14 = 0;
    } else {
        v14 = *(uint32_u *)(((char *)(sub_144da1090(((void *)(VCALL(a4, 21)(a4))), v10, local_bc))) + 28);
    }
    *(uint32_u *)&local_b8[8] = v14;
    sub_142f86630(a3, v7, ((struct s_142f86630_2 *)(local_b8)), 0);
    return;
}

uint64_t sub_142c87080(struct s_142c87080_0 *a1)
{
    uint64_t v1;
    struct s_142c87080_32 *v2;
    struct s_142c87080_33 *v3;
    struct s_1401d89d0_1 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = ((uint64_t)(sub_1451cada0(a1->f0x9c_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_142c87080_32 *)sub_140087ad0(((struct s_140407090_0 *)(v1 + 5136)), 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142c87080_33 *)sub_1450976f0(((struct s_1401ee830_0 *)(v2->f0x20_64)), ((struct s_1401ee830_0 *)(v2->f0x70_64)));
    if (v3 != NULL && (*(uint8_t *)(v3->f0x10_64 + 859) & 0x10) != 0) {
        v4 = (struct s_1401d89d0_1 *)v2->f0x0_64;
        if (v4 != NULL) {
            return ((uint64_t)(sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)v2)) + 128)), v4)));
        }
    }
    return 0;
}
