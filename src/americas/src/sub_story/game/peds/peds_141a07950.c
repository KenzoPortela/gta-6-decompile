#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a07950.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/physics/physics_14062fcb0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

void sub_141a07950(struct s_141a07950_0 *a1, void *a2, struct s_141a07b60_0 *a3)
{
    uint32_t v1, v4, v6, v13;
    struct s_141a07950_32 *v2;
    struct s_14062fcb0_0 *v3;
    uint64_t v5, v7, v8, v9, v12, v14;
    struct s_141a07950_33 *v10;
    void *v11;
    uint32_t local_44;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)((uint32_t)(uint64_t)a2 % v1) << 3));
        for (; v2 != NULL; v2 = v2->f0x10_64) {
            if (v2->f0x0_64 == (uint64_t)a2) {
                v3 = (struct s_14062fcb0_0 *)v2->f0x8_64;
                if (v3 != NULL) goto L_b17;
                break;
            }
        }
    }
    v3 = (struct s_14062fcb0_0 *)sub_144f97130(40);
    sub_14062fcb0(v3);
    sub_1400f2130(v3, a2);
    v4 = a1->f0x8_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_145810bd0(a1);
        v5 = a1->f0x8_32;
    } else {
        v5 = v4;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (__builtin_expect(!!(v6 == (uint32_t)v5 && a1->f0x17_8 != 0), 0)) {
        v7 = sub_1400f6200(v5);
        sub_141b0f0f0(a1, (uint32_t)v7);
        v5 = a1->f0x8_32;
    }
    v8 = a1->f0x0_64 + ((uint64_t)((uint32_t)(uint64_t)a2 % (uint32_t)v5) << 3);
    v9 = *(uint64_u *)v8;
    v10 = (struct s_141a07950_33 *)sub_144f97130(24);
    if (v10 != NULL) {
        v10->f0x0_64 = (uint64_t)a2;
        v10->f0x8_64 = (uint64_t)v3;
        v10->f0x10_64 = v9;
    }
    *(ptr_u *)v8 = v10;
    v11 = a2 + 12;
    if (*(uint32_u *)v11 != 0) {
        v12 = 0;
        do {
            sub_144dd3330(*(uint32_u *)(a2 + (v12 << 2) + 16), &local_44);
            v13 = local_44;
            v14 = sub_144dd3550(sub_144ddb100(2), v13, 21);
            if (v14 != 0) {
                sub_141a07950(a1, v14, v3);
            }
            v12 = v12 + 1;
        } while (v12 < *(uint32_u *)v11);
    }
L_b17:
    if (a3 != NULL) {
        sub_141a07ad0(v3, a3);
        sub_141a07b60(a3, v3); return;
    }
    return;
}

void sub_141a07ad0(struct s_141a07ad0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != a1->f0x8_32), 0)) {
        v2 = v1;
        v3 = (void *)a1->f0x10_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0xc_32;
        if (v5 != 0) {
            memcpy(v3, a1->f0x10_64, (uint64_t)v5 << 3);
        }
        v6 = a1->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x10_64 = (uint64_t)v3;
        a1->f0x8_32 = v4;
        v2 = a1->f0xc_32;
    }
    a1->f0xc_32 = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    return;
}

void sub_141a07b60(struct s_141a07b60_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 != a1->f0x18_32), 0)) {
        v2 = v1;
        v3 = (void *)a1->f0x20_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x1c_32;
        if (v5 != 0) {
            memcpy(v3, a1->f0x20_64, (uint64_t)v5 << 3);
        }
        v6 = a1->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x20_64 = (uint64_t)v3;
        a1->f0x18_32 = v4;
        v2 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    return;
}
