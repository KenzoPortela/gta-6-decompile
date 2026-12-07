#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14531da30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c79c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d8890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d8b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d9310.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_145002ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"

void sub_14531da30(struct s_14531da30_0 *a1)
{
    void *v1;
    struct s_14531da30_32 *v2;
    uint32_t v3, v6, v7, v8, v9;
    uint64_t v4, v10, v11, v12;
    struct s_14531da30_33 *v5;

    if (a1->f0x1c_32 == 0) {
        return;
    }
    v1 = (void *)a1->f0x20_64;
    do {
        v2 = *(ptr_u *)v1;
        if (v2 == NULL) goto continue_b17;
        v3 = v2->f0x18_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) goto continue_b17;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) goto continue_b17;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        v7 = (v6 >> 17) & 0x3ff;
        if (v7 != v3 >> 22) goto continue_b17;
        v8 = v5->f0x30_32;
        v9 = v6 & v8;
        if (v9 != v8 || v5->f0x0_64 == 0) goto continue_b17;
        v10 = *(uint64_u *)(v2->f0x0_64 + 24);
        if (__builtin_expect(!!(v10 != (uint64_t)class_1463cbb20__vf3), 0)) {
            if (v10 != (uint64_t)sub_141148520) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v10))(v2, v9, v7)   == 0) goto continue_b17;
            } else if (v2->f0x138_8 != 1) goto continue_b17;
        } else if ((v2->f0x7fc_8 & 1) == 0) goto continue_b17;
        if (v2->f0x137_8 != 1) goto continue_b17;
        v11 = *(uint64_u *)(v2->f0x0_64 + 48);
        if (v11 != (uint64_t)class_1463cbb20__vf6) {
            if (v11 != (uint64_t)sub_140004380) {
                ((fn_t)v11)(v2);
            }
        } else {
            class_1463cbb20__vf6((struct class_1463cbb20 *)v2);
        }
        if ((v2->f0x24_32 | v2->f0xac_32) != 0) goto continue_b17;
        v2->f0x13a_8 = 1;
        v12 = *(uint64_u *)(v2->f0x0_64 + 56);
        if (v12 != (uint64_t)class_1463cbb20__vf7) {
            if (v12 != (uint64_t)class_14670fb80__vf7) {
                ((fn_t)v12)(v2);
            } else {
                class_14670fb80__vf7((struct class_14670fb80 *)v2);
            }
        } else {
            class_1463cbb20__vf7((struct class_1463cbb20 *)v2);
        }
        v2->f0x13a_8 = 0;
    continue_b17:
        v1 = v1 + 8;
    } while ((uint64_t)v1 != ((uint64_t)a1->f0x1c_32 << 3) + a1->f0x20_64);
    return;
}

void class_1463cbb20__vf6(struct class_1463cbb20 *self)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14531dbc0_32 *v3;
    void *v6;

    v1 = self->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        if ((uint8_t)sub_144f12410(self->f0x788_64) != 0) {
            sub_14531dc80(v6 + (uint32_t)v2 * v3->f0x8_32, (void *)self + 320);
        }
        sub_1405d8b70((void *)self + 320); return;
    }
    return;
}

void sub_14531dc80(struct s_14531dc80_0 *a1, struct s_14531dc80_1 *a2)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_14531dc80_32 *v4;
    uint128_t local_28;

    sub_14531dd40(a1, 1, 1, 1);
    if (a1->f0x30_8 != 3) {
        return;
    }
    v1 = sub_144e63d10(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = (void *)(v1 + 555);
        *(uint8_t *)v2 = *(uint8_t *)v2 | 8;
        v3 = (void *)(v1 + 545);
        *(uint8_t *)v3 = *(uint8_t *)v3 | 4;
    }
    if ((uint8_t)sub_145002ec0(a2) != 0) {
        v4 = (struct s_14531dc80_32 *)a2->f0x3a8_64;
        if (v4 != NULL) {
            local_28 = u128(0x3f800000, 0x0);
            sub_1405d9310(v4, a1, &local_28);
            sub_14531dd20(v4->f0xe0_64, a1->f0x30_8, a1->f0x9c_32); return;
        }
    }
    return;
}

void sub_14531dd20(struct s_14531dd20_0 *a1, uint8_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a1 == NULL || a2 != 3), 0)) {
        return;
    }
    sub_14531dd70(a1->f0x8b0_64, a3); return;
}

int32_t sub_14531dd40(struct s_14531dd40_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;

    v1 = a1->f0xec_32 & 0xffffffe3;
    a1->f0xec_32 = (uint32_t)(((uint32_t)a2 << 2) + ((uint64_t)a3 << 3)) | ((uint32_t)a4 << 4) | v1;
    return v1;
}

uint64_t sub_14531dd70(struct s_14531dd70_0 *a1, uint32_t a2)
{
    struct s_14531dd70_32 *v1;
    uint64_t v2;

    v1 = (struct s_14531dd70_32 *)sub_14531ddb0(a2);
    if (v1 != NULL) {
        v2 = sub_14529a9c0(a1->f0x1a0_32, 5);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            v1 = (struct s_14531dd70_32 *)v2;
        } else {
            v1->f0x5a8_8 = v1->f0x5a8_8 | 0x80;
            v1 = (struct s_14531dd70_32 *)v2;
        }
    }
    return (uint64_t)v1;
}
