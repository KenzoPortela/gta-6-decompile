#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440af9c0.h"
#include "americas/src/sub_story/game/task/ai_140548d40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"
#include "americas/src/sub_story/game/physics/physics_1420ad3a0.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14286fd60.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8abe0.h"

int8_t sub_1440af9c0(struct s_1440af9c0_0 *a1)
{
    uint8_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x164_8;
    }
    return v1 & 1;
}

void sub_1440af9e0(uint64_t a1, struct s_1440af9e0_1 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((a2->f0x164_8 & 4) != 0) {
        sub_145a8abe0(a2, v1); return;
    }
    sub_142871ac0(a2, v1); return;
}

void sub_1440afa10(uint64_t a1, struct s_145a8abe0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145a8abe0(a2, a1 & 0xfffffffffffffff0); return;
    }
    return;
}

int8_t sub_1440afa30(struct s_1440afa30_0 *a1)
{
    void *v1;
    struct s_1440afa30_32 *v2, *v5;
    uint64_t v3;
    uint128_t v4;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1440afa30_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1440af9c0(v2) == 0 || v2->f0x64_32 < 2), 0)) {
        return 0;
    }
    if ((uint8_t)sub_142806c20(v2->f0x140_32, v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1413d0760(v2->f0xe8_64, v2->f0x164_8, v1) == 0) {
        return 0;
    }
    v3 = a1->f0x8_64;
    if ((*(uint8_t *)(a1->f0x10_64 + 356) & 4) != 0) {
        v4 = sub_1440afad0(v3);
    } else {
        v4 = ((uint64_t (*)(FD_ANYARGS))sub_1440afb10)(v3);
    }
    v5 = (struct s_1440afa30_32 *)a1->f0x10_64;
    return !(v5->f0x140_f32 >= as_f32((uint32_t)v4));
}

float sub_1440afad0(uint64_t a1)
{
    void *v1;
    uint32_t v2;
    struct s_1440afad0_32 *v3;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0xbf800000;
    } else {
        v3 = (struct s_1440afad0_32 *)sub_140548d40(v1);
        if (v3 == NULL) {
            v2 = 0xbf800000;
        } else {
            v2 = as_u32(v3->f0x3c_f32 * v3->f0x38_f32 * v3->f0x44_f32);
        }
    }
    return as_f32(v2);
}

void sub_1440afb10(uint64_t a1)
{
    void *v1;
    struct s_1420ad3a0_0 *v2;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        v2 = (struct s_1420ad3a0_0 *)sub_140548d40(v1);
        if (v2 != NULL) {
            sub_1420ad3a0(v2); return;
        }
    }
    return;
}
