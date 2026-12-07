#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451c8cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140070090.h"
#include "americas/src/sub_story/game/task/ai_1416a28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/audio/audio_144eceda0.h"

uint64_t sub_1451c8cc0(struct s_1451c8cc0_0 *a1, uint16_t a2, uint8_t a3)
{
    uint64_t v1, v3, v10, v12;
    void *v2, *v5;
    uint16_t v4, v8, v9;
    uint32_t v6, v7, v11, v13;

    v1 = a3;
    v2 = (void *)(a1->f0x3868_64 + ((uint32_t)((uint64_t)a2 * 3) << 4));
    v3 = (uint64_t)v2 + (v1 << 1) + 18;
    v4 = atomic_add16(v3, 0xffff);
    if (__builtin_expect(!!(v4 != 1), 1)) {
        return v1;
    }
    v5 = v2 + 18;
    for (;;) {
        v6 = *(uint32_u *)(v2 + 32);
        v7 = a3;
        if (v6 == v7) break;
        if (v6 >= v7 || *(uint16_u *)(v5 + ((uint64_t)v6 << 1)) != 0) {
            return v1;
        }
    }
    v1 = sub_1451c8db0(a1, a2);
    if ((uint8_t)v1 == 7) {
        return sub_1451c8e00(a1, v2);
    }
    v8 = *(uint16_u *)(v2 + 4);
    v9 = *(uint16_u *)(v2 + 6);
    if (v8 >= v9) {
        return v1;
    }
    v10 = (uint64_t)((uint32_t)v8 << 2) * 5;
    v11 = v8;
    do {
        v12 = (uint64_t)*(uint16_u *)(a1->f0x3828_64 + v10) * 2000;
        if (__builtin_expect(!!(*(uint8_t *)(a1->f0x428_64 + v12 + 27) == (uint8_t)v1), 0)) {
            v12 = sub_144eceda0(a1, (uint16_t)v11);
        }
        v13 = v11 + 1;
        v10 = v10 + 20;
        v11 = v13;
    } while (v9 != (uint16_t)v11);
    return v12;
}

uint64_t sub_1451c8db0(struct s_1451c8db0_0 *a1, uint16_t a2)
{
    uint64_t v1, v6;
    void *v2;
    uint32_t v3, v4, v5;

    v1 = a1->f0x3868_64 + ((uint32_t)((uint64_t)a2 * 3) << 4);
    v2 = (void *)(v1 + 32);
    v3 = *(uint32_u *)v2;
    if (__builtin_expect(!!(v3 == 7), 0)) {
        v4 = 0;
    } else {
        v5 = v3 + 1;
        if (v5 > 6) {
            v6 = 7;
            *(uint32_u *)v2 = v6;
            return v6;
        }
        v4 = v5;
    }
    v6 = v4;
    for (;;) {
        if (*(uint16_u *)(v1 + (v6 << 1) + 18) != 0) {
            *(uint32_u *)v2 = v6;
            return v6;
        }
        v6 = v6 + 1;
        if ((uint32_t)v6 == 7) {
            v6 = 7;
            *(uint32_u *)v2 = v6;
            return v6;
        }
    }
}

uint64_t sub_1451c8e00(struct s_1451c8e00_0 *a1, struct s_1451c8e00_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v4;
    struct s_1451c8e00_32 *v2;
    uint16_t v3, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = atomic_xchg8((uint64_t)&a2->f0x10_8, 1);
    v2 = (struct s_1451c8e00_32 *)((rax & 0xffffffffffffff00) | v1);
    if (__builtin_expect(!!((v1 & 1) != 0), 1)) {
        return (uint64_t)v2;
    }
    v3 = a2->f0xc_16;
    if (((uint8_t)v3 & 0x1c) != 0) {
        v2 = (struct s_1451c8e00_32 *)sub_144dd0bd0(a2->f0x0_32);
        if (v2 == NULL) {
            v4 = v3;
        } else {
            v2->f0xc0_16 = v2->f0xc2_16;
            v4 = a2->f0xc_16;
        }
    } else {
        v4 = v3;
    }
    if ((v4 & 1) != 0) {
        v5 = atomic_add16((uint64_t)&a1->f0x387c_16, 0xffff);
        if (v5 == 1) {
            v2 = (struct s_1451c8e00_32 *)sub_1451c8fd0(a1, 0);
        }
    }
    if ((a2->f0xc_8 & 2) != 0) {
        v6 = atomic_add16((uint64_t)&a1->f0x387e_16, 0xffff);
        if (v6 == 1) {
            v2 = (struct s_1451c8e00_32 *)sub_1451c8fd0(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 1);
        }
    }
    if ((a2->f0xc_8 & 4) != 0) {
        v7 = atomic_add16((uint64_t)&a1->f0x3880_16, 0xffff);
        if (v7 == 1) {
            v2 = (struct s_1451c8e00_32 *)sub_1451c8fd0(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 2);
        }
    }
    if ((a2->f0xc_8 & 8) != 0) {
        v8 = atomic_add16((uint64_t)&a1->f0x3882_16, 0xffff);
        if (v8 == 1) {
            v2 = (struct s_1451c8e00_32 *)sub_1451c8fd0(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 3);
        }
    }
    if ((a2->f0xc_8 & 0x10) != 0) {
        v9 = atomic_add16((uint64_t)&a1->f0x3884_16, 0xffff);
        if (v9 == 1) {
            v2 = (struct s_1451c8e00_32 *)sub_1451c8fd0(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 4);
        }
    }
    if ((a2->f0xc_8 & 0x20) != 0) {
        v10 = atomic_add16((uint64_t)&a1->f0x3886_16, 0xffff);
        if (v10 == 1) {
            v2 = (struct s_1451c8e00_32 *)sub_1451c8fd0(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 5);
        }
    }
    if ((a2->f0xc_8 & 0x40) != 0) {
        v11 = atomic_add16((uint64_t)&a1->f0x3888_16, 0xffff);
        if (v11 == 1) {
            v2 = (struct s_1451c8e00_32 *)sub_1451c8fd0(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 6);
        }
    }
    if ((int8_t)a2->f0xc_8 < 0) {
        v12 = atomic_add16((uint64_t)&a1->f0x388a_16, 0xffff);
        if (v12 == 1) {
            return sub_1451c8fd0(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 7);
        }
    }
    return (uint64_t)v2;
}

uint64_t sub_1451c8fd0(struct s_1451c8fd0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint16_t v2;

    v1 = a1->f0x38e8_64;
    if (v1 != 0) {
        v2 = a1->f0x3952_16;
        if (v2 <= 50) {
            return ((fn_t)v1)(((uint64_t)a1 + 0x38a7) & 0xfffffffffffffff0, a2, v2);
        }
    }
    return v1;
}
