#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1403945f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/scene/scene_1400fd650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_140394890.h"
#include "americas/src/sub_story/game/peds/peds_1403948d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e480.h"
#include "americas/src/sub_story/game/physics/physics_144fdddd0.h"

struct s_1400ff730_0 *class_1464885b0::vf7(struct s_140003910_0 *a2, struct s_140003910_0 *a3)
{
    struct s_1403946c0_0 *v1;

    v1 = (struct s_1403946c0_0 *)sub_140394630(this->f0x8_32, this->f0xc_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct s_1400ff730_0 *)(sub_1403946c0(v1, a2, a3)));
}

uint64_t sub_140394630(uint32_t a1, uint32_t a2)
{
    return sub_140394640(a1, a2);
}

uint64_t sub_140394640(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 == 0 || a2 == 0), 0)) {
        return 0;
    }
    return sub_140394650(a1, a2);
}

uint64_t sub_140394650(uint32_t a1, uint32_t a2)
{
    struct s_140394650_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v7;
    uint64_t v4;
    int64_t v6;

    v1 = (struct s_140394650_32 *)sub_142c1e480(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x108_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x100_64;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v4 = v4 >> 1;
        v7 = ((char *)(v5)) + v4 * 88;
        if (*(uint32_u *)v7 < a2) {
            v4 = ~v4 + v6;
            v5 = ((char *)(v7)) + 88;
        }
        v6 = v4;
    } while (v6 > 0);
    if (__builtin_expect(!!((uint64_t)v5 != (uint64_t)v3 + (uint64_t)v2 * 88 && *(uint32_u *)v5 == a2), 0)) {
        return (uint64_t)v5 + 8;
    }
    return 0;
}

uint64_t sub_1403946c0(struct s_1403946c0_0 *a1, struct s_1403946c0_1 *a2, struct s_1403946c0_2 *a3)
{
    struct s_1403946c0_32 *v1;
    struct s_1403946c0_33 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_1403946c0_34 *v5;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    sub_140394890(a1, &local_3c);
    if (local_3c != 0) {
        sub_140394890(a1, &local_2c);
        if (__builtin_expect(!!((uint8_t)sub_1400fd5a0(a2->f0x4_32, ((void *)(a2->f0x8_64)), local_2c) == 0), 0)) {
            sub_140394890(a1, &local_30);
            sub_1400fd650(a2, local_30);
        }
    }
    sub_1403948d0(a1, &local_3c);
    if (__builtin_expect(!!(local_3c != 0), 0)) {
        sub_1403948d0(a1, &local_34);
        if ((uint8_t)sub_1400fd5a0(a2->f0x4_32, ((void *)(a2->f0x8_64)), local_34) == 0) {
            sub_1403948d0(a1, &local_38);
            sub_1400fd650(a2, local_38);
        }
    }
    v1 = (struct s_1403946c0_32 *)sub_144fdddd0(a1->f0x48_32, a1->f0x4c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1403946c0_33 *)v1->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x4_32;
        if (v3 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1400fd5a0(a2->f0x4_32, ((void *)(a2->f0x8_64)), v3) == 0), 0)) {
                sub_1400fd650(a2, v3);
            }
        }
        v4 = v2->f0x18_32;
        if (v4 != 0) {
            if ((uint8_t)sub_1400fd5a0(a3->f0x4_32, ((void *)(a3->f0x8_64)), v4) == 0) {
                sub_1400fd650(a3, v4);
            }
        }
    }
    v5 = (struct s_1403946c0_34 *)v1->f0x18_64;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v6 = v5->f0x4_32;
    if (v6 != 0) {
        v1 = (struct s_1403946c0_32 *)sub_1400fd5a0(a2->f0x4_32, ((void *)(a2->f0x8_64)), v6);
        if ((uint8_t)(uint64_t)v1 == 0) {
            v1 = (struct s_1403946c0_32 *)sub_1400fd650(a2, v6);
        }
    }
    v7 = v5->f0x18_32;
    if (v7 != 0) {
        v1 = (struct s_1403946c0_32 *)sub_1400fd5a0(a3->f0x4_32, ((void *)(a3->f0x8_64)), v7);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return sub_1400fd650(a3, v7);
        }
    }
    return (uint64_t)v1;
}
