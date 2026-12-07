#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419612b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/peds/peds_1414a7de0.h"
#include "americas/src/sub_story/game/peds/peds_1414a7e40.h"
#include "americas/src/sub_story/game/physics/physics_1416bd620.h"
#include "americas/src/sub_story/game/physics/physics_1416bd680.h"
#include "americas/src/sub_story/game/physics/physics_1435fc050.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/network/network_1457e49f0.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

int32_t sub_1419612b0(struct s_1419612b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = (void *)a7;
    v2 = a6;
    v3 = a5;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
    *(v256_u *)local_58 = *(v256_u *)v1;
    v4 = sub_1419614e0(((void *)(a1->f0x0_64)), a1->f0x8_32, a2, a3, a4, v3, v2, ((uint64_t)(local_58)));
    if (__builtin_expect(!!((uint32_t)v4 == 0), 1)) {
        *(v256_u *)local_78 = *(v256_u *)v1;
        v4 = sub_141961380(((struct s_140003730_35 *)(a1)), a2, a3, a4, v3, v2, ((uint64_t)(local_78)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620)));
    return v4;
}

int32_t sub_141961380(struct s_141961380_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_145351df0_0 *v1;
    uint32_t v2, v3, v4, v5, v6;
    uint64_t v7, v8;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = (struct s_145351df0_0 *)a7;
    *(v256_u *)local_58 = *(v256_u *)v1;
    if (__builtin_expect(!!((uint8_t)sub_141961450(a2, a3, ((struct s_14012ea30_0 *)(local_58))) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = a5;
        v4 = a6;
        v5 = atomic_add32((uint64_t)&a1->f0x18_32, 1);
        v6 = v5 + 1;
        *(v256_u *)local_78 = *(v256_u *)v1;
        sub_141961600(((struct s_1400f1680_0 *)(a1)), v6, a2, a3, a4, v3, v4, ((uint64_t)(local_78)));
        v7 = sub_145351dc0(v1, 1970);
        v8 = *(uint64_u *)&g_14a9b3db8 + 168;
        if (*(int32_u *)v8 >= (int32_t)v7) {
            v2 = v6;
        } else {
            *(uint32_u *)v8 = v7;
            v2 = v6;
        }
    }
    return v2;
}

int8_t sub_141961450(uint32_t a1, uint32_t a2, struct s_141961450_2 *a3)
{
    uint64_t v1, v2;
    uint8_t local_38[32];

    if ((uint8_t)sub_1451acd90(a3->f0x4_32, a3->f0x8_32, a3->f0xc_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ebb770(a3->f0x10_32, a3->f0x14_32, a3->f0x18_32, a3->f0x1c_32) == 0) {
        return 0;
    }
    if (a2 != 0) {
        if (a1 != 0 && a1 != 0xd6279e1e) {
            sub_1451acce0(((struct s_14012ea30_0 *)(local_38)));
            sub_140e4fdb0(local_38);
            v1 = sub_145351dc0(((struct s_14012ea30_0 *)(local_38)), 1970);
            v2 = sub_145351dc0(a3, 1970);
            if ((int32_t)v1 >= (int32_t)v2) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_1419614e0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v2, v3, v9;
    struct s_145351df0_0 *v4;
    int64_t v5, v12;
    uint64_t v6, v8;
    struct s_1419614e0_32 *v7;
    uint32_t v10, v11;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (struct s_145351df0_0 *)a8;
    if (__builtin_expect(!!((int32_t)a2 < 1), 1)) {
        return 0;
    }
    v5 = (uint32_t)a2;
    v6 = 0;
    for (;;) {
        v7 = ((struct s_1419614e0_32 *)(*(ptr_u *)(((char *)(a1)) + (v6 << 3))));
        if (v7 != NULL) break;
        v6 = v6 + 1;
        if (__builtin_expect(!!((uint64_t)v5 == v6), 1)) {
            return 0;
        }
    }
    do {
        if (__builtin_expect(!!(v7->f0x18_32 == (uint32_t)a3), 0)) {
            if (v7->f0x1c_32 == (uint32_t)a4 && v7->f0x20_32 == v1 && v7->f0x24_32 == v2 && v7->f0x28_32 == v3) {
                v8 = sub_145351dc0(v4, 1970);
                v9 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(((char *)((void *)v7)) + 44)), 1970);
                v10 = v9 - (uint32_t)v8;
                if ((v10 < 0 ? (uint32_t)v8 - v9 : (uint32_t)v10) <= 59) {
                    return v7->f0x0_32;
                }
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                a4 = (uint32_t)a4;
            }
        }
        v7 = (struct s_1419614e0_32 *)v7->f0x58_64;
        if (v7 != NULL) continue;
        v11 = v6 + 1;
        if (v11 >= (int32_t)a2) continue;
        v12 = (int64_t)v11 + 1;
        for (;;) {
            v7 = ((struct s_1419614e0_32 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3) - 8)));
            if (((v7 == NULL) & (v12 < v5)) != 0) {
                v12 = v12 + 1;
            } else {
                break;
            }
        }
        v6 = v12 - 1;
    } while (v7 != NULL);
    return 0;
}

void sub_141961600(struct s_141961600_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v2, v3, v5, v11;
    void *v4, *v8, *v15;
    uint64_t v6, v7, v12, v14;
    struct s_141961600_32 *v9, *v10;
    struct s_141961600_33 *v13;
    uint32_t local_54;
    uint32_t local_50;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (void *)a8;
    local_54 = a4;
    local_50 = v2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
    v5 = a1->f0x8_32;
    if (v5 == 0) {
        sub_145810bd0(a1);
        v6 = a1->f0x8_32;
    } else {
        v6 = v5;
    }
    v7 = a2 % (uint32_t)v6;
    v8 = (void *)a1->f0x0_64;
    v9 = ((struct s_141961600_32 *)(*(ptr_u *)(((char *)(v8)) + (v7 << 3))));
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v10 = v9;
        for (;;) {
            if (v10->f0x0_32 == a2) goto L_b6;
            v10 = (struct s_141961600_32 *)v10->f0x58_64;
            if (v10 == NULL) break;
        }
    }
    v11 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v11;
    if (__builtin_expect(!!(v11 == (uint32_t)v6), 0)) {
        if (a1->f0x17_8 != 0) {
            v12 = sub_1400f6200(v6);
            sub_1457e49f0(a1, (uint32_t)v12);
            v8 = (void *)a1->f0x0_64;
            v7 = a2 % a1->f0x8_32;
        }
        v9 = ((struct s_141961600_32 *)(*(ptr_u *)(((char *)(v8)) + (v7 << 3))));
    }
    v13 = (struct s_141961600_33 *)sub_144f97130(96);
    if (v13 != NULL) {
        v13->f0x0_32 = a2;
        ((struct class_1464728d8 *)((struct class_1464728d8 *)((uint64_t)v13 + 8)))->ctor();
        v13->f0x58_64 = (uint64_t)v9;
    }
    v14 = v7 << 3;
    *(ptr_u *)(((char *)(v8)) + v14) = v13;
    v10 = ((struct s_141961600_32 *)(*(ptr_u *)(a1->f0x0_64 + v14)));
L_b6:
    v15 = ((char *)((void *)v10)) + 8;
    sub_141961780(((struct s_141961780_0 *)(v15)), a3);
    v10->f0x1c_32 = a4;
    sub_141961870(((struct s_141961780_0 *)(v15)), v1);
    sub_1419618b0(((struct s_141961780_0 *)(v15)), v2);
    v10->f0x28_32 = v3;
    *(v256_u *)(((char *)((void *)v10)) + 44) = *(v256_u *)v4;
    v10->f0x54_32 = a2;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620))); return;
}

void sub_141961780(struct s_141961780_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 == a2), 0)) {
        return;
    }
    sub_1416bd680(a1->f0x44_32, v1);
    a1->f0x10_32 = a2;
    sub_1419617c0(a1->f0x44_32, a2); return;
}

void sub_1419617c0(uint32_t a1, uint32_t a2)
{
    struct s_1419617c0_32 *v1;
    uint64_t v2;

    if (a2 == 0) {
        return;
    }
    v1 = ((struct s_1414a7de0_32 *)(*(ptr_u *)&g_14a9e8908));
    v2 = a2;
    if ((uint8_t)sub_1414a7e40(((void *)(v1->f0x498_64)), v1->f0x4a0_32, a2) != 0) {
        if (__builtin_expect(!!(a1 != 0), 0)) {
            sub_1435fc4c0(v1, a2); return;
        }
        sub_141961820(v1, a2); return;
    }
    return;
}

void sub_141961820(struct s_141961820_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t local_c;

    local_c = a2;
    if ((uint8_t)sub_1414a7e40(((void *)(a1->f0x498_64)), a1->f0x4a0_32, a2) != 0) {
        v1 = ((uint64_t)(((char *)(sub_1435fc510(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 1176)), &local_c))) + 4));
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    return;
}

void sub_141961870(struct s_141961870_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x18_32;
    if (__builtin_expect(!!(v1 == a2), 0)) {
        return;
    }
    sub_1416bd680(a1->f0x44_32, v1);
    a1->f0x18_32 = a2;
    sub_1419617c0(a1->f0x44_32, a2); return;
}

void sub_1419618b0(struct s_1419618b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x1c_32;
    if (v1 != a2) {
        v2 = a1->f0x44_32;
        sub_1416bd680(v2, v1);
        a1->f0x1c_32 = a2;
        sub_1419617c0(a1->f0x44_32, a2); return;
    }
    return;
}

struct class_1464728d8 *class_1464728d8::ctor()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1464728d8_vtbl *)((void *)&g_1464728d8));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    sub_1451acce0(((struct s_14012ea30_0 *)(((char *)((void *)this)) + 36)));
    this->f0x44_64 = 0;
    this->f0x4c_32 = 0;
    return this;
}
