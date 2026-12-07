#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144695f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14152d9b0.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/streaming/streaming_141948690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2860.h"
#include "americas/src/sub_story/game/audio/audio_1420ce980.h"
#include "americas/src/sub_story/game/peds/peds_142106710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426edac0.h"
#include "americas/src/sub_story/game/task/ai_14345bfc0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/network/network_14502f1a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14665e680::vf27(uint32_t a2, uint32_t a3)
{
    struct s_144696220_1 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (a2 > 6) {
            return 1;
        }
        v1 = (struct s_144696220_1 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v2 = 0;
            L_b28:
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_144696220(this, v1);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_144696380(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144696270(this, v1);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1446963c0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14345c860(((struct class_1463fa7c0 *)(this)));
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144696520(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144696400(this, v1);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1446966b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_1446965e0(this);
        case 5:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144696810(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446966e0(this, v1);
            return 0;
        case 6:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (__builtin_expect(!!((a3 & 0xfffffffd) == 0), 1)) {
        v2 = 0;
        goto L_b28;
    }
    return 0;
}

int32_t class_14665e680::vf28()
{
    struct s_1446960c0_32 *v1;
    uint32_t local_2c;
    uint8_t local_28[8];

    if (((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25) | 4) == 5) {
        v1 = (struct s_1446960c0_32 *)this->f0x10_64;
        if ((v1->f0xb1_8 & 4) != 0) {
            sub_141948690(local_28);
            sub_140019da0(*(uint32_u *)&local_28[4], &local_2c);
            sub_144696190(v1->f0x9c_32, 0, local_2c, 0.0);
        }
    }
    return 0;
}

int8_t class_14665e680__vf32(uint64_t a1, uint64_t a2, struct s_144696130_2 *a3)
{
    if (__builtin_expect(!!(a3 == NULL || a3->f0x10_32 != 75), 0)) {
        return 1;
    }
    return 0;
}

int32_t class_14665e680__vf75(uint64_t a1, uint64_t a2, struct s_144696150_2 *a3)
{
    struct s_144696150_32 *v1;

    v1 = (struct s_144696150_32 *)sub_144da6540(a3->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x1e8_32 = 1500;
    }
    return 0;
}

int32_t class_14665e680::vf118(uint32_t a2, uint32_t a3)
{
    return this->vf27(a2, a3);
}

void sub_144696190(uint32_t a1, struct s_14462f100_1 *a2, uint32_t a3, uint128_t a4)
{
    uint64_t v1;
    uint16_t v2;
    uint8_t v3;

    v1 = sub_144e52850(a1);
    if ((uint8_t)sub_144f8be40(a1, (uint8_t)v1, 0) == 0) {
        if ((uint8_t)sub_1420ce980(a1) != 0) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_144e23920(a1) == 0), 1)) {
            return;
        }
    }
    v2 = *(uint16_u *)(sub_144e59150(a1) + 348);
    v3 = (uint8_t)((*(uint32_u *)(((char *)(sub_144ef6450(v2))) + 96) & 8) >> 3);
    sub_1446315b0(a1, a2, a3, a4, v3);
    return;
}

void sub_144696220(struct class_14665e680 *a1, struct s_144696220_1 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_144696900(a1->f0xd0_32, a2) != 0) {
        v1 = 5;
    } else {
        v1 = ((uint64_t)((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144e238f0)(a2->f0x9c_32, 5)   ^ 1) << 1) + 1;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_144696270(struct class_14665e680 *a1, struct s_144696270_1 *a2)
{
    struct s_144696270_32 *v1;
    struct s_14462f100_1 *v2;
    uint32_t v3, v12;
    uint16_t v4;
    uint8_t v5;
    struct s_144696270_35 *v6;
    uint64_t v7, v8, v9, v10, v13;
    bool v11;
    void *v14, *v15;

    v1 = (struct s_144696270_32 *)sub_144696890(a2);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_14462f100_1 *)sub_1410cdb50(v1->f0xa0_32);
    }
    v3 = a2->f0x9c_32;
    v4 = *(uint16_u *)(sub_144e59150(v3) + 348);
    v5 = (uint8_t)((*(uint32_u *)(((char *)(sub_144ef6450(v4))) + 96) & 8) >> 3);
    sub_1446315b0(v3, v2, a1->f0x128_32, 0.0, v5);
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v15))->ctor(3, 2);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0); return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_144696380(struct class_14665e680 *a1, struct s_144696b60_1 *a2)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 439) == 0) {
        return;
    }
    sub_144696b60(a1, a2); return;
}

void sub_1446963c0(struct class_14665e680 *a1, struct s_144696af0_1 *a2)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 34) == 0) {
        return;
    }
    sub_144696af0(a1, a2); return;
}

void sub_144696400(struct class_14665e680 *a1, struct s_144696890_0 *a2)
{
    struct s_145224ba0_1 *v1, *v3;
    struct s_144696400_32 *v2;
    struct s_144696400_33 *v4;
    uint64_t v5, v6, v7, v8, v11, v15;
    bool v9;
    uint32_t v10;
    void *v12, *v13, *v14;
    uint8_t local_68[72];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v2 = (struct s_144696400_32 *)sub_144696890(a2);
    if (v2 != NULL) {
        v3 = (struct s_145224ba0_1 *)sub_1410cdb50(v2->f0xa0_32);
        v1 = v3 != NULL ? v3 : v1;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v1);
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v13))->ctor(((struct s_1401013c0_1 *)(local_68)), 1000.0f, 0x186a0);
            sub_140d16ee0(((struct class_146404bd0 *)(v13)), 8);
            v14 = ((char *)(v13)) + 1976;
            v15 = *(uint64_u *)v14;
            if (!((v15 >> 35) & 1)) {
                *(uint64_u *)v14 = v15 | 0x800000000;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_144696520(struct class_14665e680 *a1, struct s_144696520_1 *a2)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t local_1c[4];

    v1 = (void *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((a2->f0xb1_8 & 4) != 0) {
            if ((uint8_t)sub_144e3fa30(a2->f0x9c_32) == 0) goto L_b4;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1, 0, 0, local_1c)   != 0) goto L_b5;
    }
L_b4:
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 207) == 0) {
        return;
    }
L_b5:
    v2 = sub_144696890(a2);
    if ((uint8_t)sub_1446968a0(a2->f0x9c_32, v2) != 0) {
        v3 = 4;
    } else if (v2 == 0) {
        v3 = 6;
    } else {
        v3 = ((uint64_t)(uint8_t)sub_144696900(a1->f0xd0_32, a2) << 2) + 1;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
    return;
}

int32_t sub_1446965e0(struct class_14665e680 *a1)
{
    struct s_1446965e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        return 2;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v10))->ctor(256, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            return 0;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1446966b0(struct class_14665e680 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 7) != 0), 0)) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6); return;
    }
    return;
}

void sub_1446966e0(struct class_14665e680 *a1, struct s_1446966e0_1 *a2)
{
    void *v1, *v15, *v16;
    struct s_1446966e0_32 *v2;
    struct s_14462f100_1 *v3;
    uint32_t v4, v13;
    uint16_t v5;
    uint8_t v6;
    struct s_1446966e0_35 *v7;
    uint64_t v8, v9, v10, v11, v14;
    bool v12;

    v1 = (void *)sub_141223540(a2->f0x9c_32, 1);
    if (v1 != NULL) {
        if ((uint32_t)sub_145450f20(v1, 7) != 0) goto L_b6;
    }
    v2 = (struct s_1446966e0_32 *)sub_144696890(a2);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_14462f100_1 *)sub_1410cdb50(v2->f0xa0_32);
    }
    v4 = a2->f0x9c_32;
    v5 = *(uint16_u *)(sub_144e59150(v4) + 348);
    v6 = (uint8_t)((*(uint32_u *)(((char *)(sub_144ef6450(v5))) + 96) & 8) >> 3);
    sub_1446315b0(v4, v3, a1->f0x128_32, 0.0, v6);
L_b6:
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v16))->ctor(3, 2);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0); return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

void sub_144696810(struct class_14665e680 *a1, struct s_144696810_1 *a2)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 439) == 0) {
        return;
    }
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_144696890)(a2, 183);
    if (__builtin_expect(!!((uint8_t)sub_1446968a0(a2->f0x9c_32, v1) == 0), 1)) {
        if (v1 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_144696900(a1->f0xd0_32, a2) == 0), 0)) {
                return;
            }
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
        v2 = 6;
    } else {
        v2 = 4;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

uint64_t sub_144696890(struct s_144696890_0 *a1)
{
    if (__builtin_expect(!!((a1->f0xb1_8 & 4) != 0), 0)) {
        return ((uint64_t)(sub_14502f2b0(a1)));
    }
    return 0;
}

int32_t sub_1446968a0(uint32_t a1, uint64_t a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144e23920(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_144e3fa30(a1) != 0) {
        if (a2 == 0) {
            return v2;
        }
        if (*(uint64_u *)(sub_144e63d10(a1) + 2344) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(sub_144e63d10(a1) + 2344) + 15) != 0) {
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_144696900(uint32_t a1, struct s_144696900_1 *a2)
{
    uint32_t v1;
    struct s_144696900_33 *v2;
    uint64_t v3, v11, v13, v14;
    struct s_144696900_34 *v4;
    uint128_t v5, v7, v8, v10, v12;
    struct s_144696900_36 *v6;
    struct s_144e43940_1 *v9;
    void *v15;
    uint8_t local_90[64];
    uint8_t local_50[60];

    v1 = (int32_t)(a1 << 7) >> 25;
    if (v1 > 5) {
        return 0;
    }
    if (!(((uint32_t)37 >> (v1 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_144696900_33 *)sub_1450f21c0(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = ((int8_t (*)(FD_ANYARGS))sub_144ead4e0)(v2->f0x8_64, v2->f0x28_64, 37);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    v4 = (struct s_144696900_34 *)sub_144696890(a2);
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    if (v4 == NULL) {
        v5 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_90[24] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)&local_90[8] = v5;
    } else {
        v6 = (struct s_144696900_36 *)sub_1410cdb50(v4->f0xa0_32);
        v7 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_90[24] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)&local_90[8] = v7;
        if (v6 != NULL) {
            v8 = *(uint128_u *)&g_14ab767a0;
            v9 = (struct s_144e43940_1 *)v6->f0x38_64;
            *(uint64_u *)&local_90[56] = *(uint64_u *)&g_14ab767b0;
            *(uint128_t *)&local_90[40] = v8;
            if (v9 == NULL) {
                *(uint64_u *)local_90 = 0xffffffff00000000;
                goto L_b12;
            }
            sub_144e43930(v9, ((struct s_14016a100_0 *)(local_90)));
            goto L_b12;
        }
    }
    v10 = *(uint128_t *)&local_90[8];
    *(uint64_u *)&local_90[56] = *(uint64_u *)&local_90[24];
    *(uint128_t *)&local_90[40] = v10;
    *(uint64_u *)local_90 = 0xffffffff00000000;
L_b12:
    v11 = *(uint64_u *)local_90;
    v12 = *(uint128_t *)&local_90[40];
    *(ptr_u *)local_50 = local_50;
    *(uint32_u *)&local_50[8] = 4;
    *(uint32_u *)&local_50[24] = 0;
    *(uint8_t *)&local_50[28] = 0;
    *(uint64_u *)&local_50[16] = v11;
    v13 = *(uint64_u *)&local_90[56];
    *(uint128_u *)&local_50[32] = v12;
    *(uint64_u *)&local_50[48] = v13;
    *(uint32_u *)&local_50[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_50)));
    v14 = sub_140332520(((struct class_1462e6510 *)(a2)), ((struct s_1403315c0_1 *)(local_50)));
    if (__builtin_expect(!!((uint8_t)v14 == 0), 1)) {
        v15 = (void *)sub_141223540(a2->f0x9c_32, 1);
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            v14 = sub_145450f20(v15, 7);
            if ((uint32_t)v14 != 0) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

void sub_144696af0(struct class_14665e680 *a1, struct s_144696af0_1 *a2)
{
    uint64_t v1, v2;

    v1 = sub_144696890(a2);
    if ((uint8_t)sub_1446968a0(a2->f0x9c_32, v1) != 0) {
        v2 = 4;
    } else if (v1 == 0) {
        v2 = 6;
    } else {
        v2 = ((uint64_t)(uint8_t)sub_144696900(a1->f0xd0_32, a2) << 2) + 1;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_144696b60(struct class_14665e680 *a1, struct s_144696b60_1 *a2)
{
    uint64_t v1, v2;

    v1 = sub_144696890(a2);
    if ((uint8_t)sub_1446968a0(a2->f0x9c_32, v1) != 0) {
        v2 = 4;
    } else if (v1 == 0) {
        v2 = ((uint64_t)((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144696bd0)(a2, 4)   ^ 1) << 2) + 2;
    } else {
        v2 = (uint64_t)(uint8_t)sub_144696900(a1->f0xd0_32, a2) * 3 + 2;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

int8_t sub_144696bd0(struct s_144696bd0_0 *a1)
{
    uint32_t v1;
    struct s_144696bd0_32 *v2;
    uint64_t v3;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_144696bd0_32 *)sub_1450f21c0(v1);
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0), 0)) {
                return 0;
            }
        }
        v3 = sub_142106710(v1);
        if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

void sub_144696c20(struct s_144696c20_0 *a1, struct s_144696c20_1 *a2, uint128_t a3, struct s_144696c20_0 *a4)
{
    uint32_t v1, v3, v5;
    struct s_144696c20_32 *v2;
    struct s_144696c20_33 *v4;
    uint64_t v6;
    uint32_t local_5cc;
    uint64_t local_5c8;
    uint64_t local_5c0;
    uint128_t local_5b8;
    uint8_t local_5a8[16];
    uint8_t local_598[24];
    uint8_t local_578[24];

    local_5cc = a3;
    v1 = a1->f0x9c_32;
    v2 = (struct s_144696c20_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        if ((uint8_t)sub_140f0d2f0() == 0 || (v2->f0x1008_8 & 2) != 0) goto L_b14;
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_144696c20_33 *)sub_1452f71a0(v3);
    if (v4 != NULL) {
        v5 = v4->f0x10_32;
        if (((uint8_t)v5 & 2) != 0 || ((v4->f0x14_32 & 0x12) | (v5 & 0x10)) != 0) goto L_b14;
    }
    sub_14016a100(((struct s_14016a100_0 *)(&local_5c8)), a1, 0x8133de19);
    a4 = a4 == NULL ? a1 : a4;
    sub_140019da0(a2->f0x4_32, local_578);
    if (*(uint32_u *)local_578 == 0x27f25c0e) {
        sub_141948690(local_578);
        a2->f0x10_64 = *(uint64_u *)&local_578[16];
        *(uint128_u *)a2 = *(uint128_u *)local_578;
    }
    sub_140ecb270(((struct s_14053f670_0 *)(local_578)));
    v6 = local_5c8;
    local_5c0 = 0x10000000;
    local_5b8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_5b8, local_5a8);
    *(uint64_u *)&local_598[16] = a2->f0x10_64;
    *(uint128_t *)local_598 = *(uint128_u *)a2;
    sub_14152d9b0(((struct s_140a5bdf0_0 *)(local_578)), a4, a1, ((struct s_140001830_35 *)(local_598)), (uint32_t)a3, ((uint64_t)(local_5a8)), ((uint64_t)(&local_5c0)), v6);
    if (as_f32((uint32_t)a3) >= 1.0f) {
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_149e40a58) != 0) {
                sub_1407d1750(0, a1, 0x402a95e0, 8, ((uint64_t)(&local_5cc)));
            }
        }
    }
    sub_141ac9120(((struct s_140a5bdf0_0 *)(local_578)), 0x4200, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    sub_1404b6960(((struct s_1404b6960_0 *)(local_578)));
L_b14:
    sub_140019da0(a2->f0x4_32, local_578);
    sub_144696190(a1->f0x9c_32, a4, *(uint32_u *)local_578, a3);
    return;
}
