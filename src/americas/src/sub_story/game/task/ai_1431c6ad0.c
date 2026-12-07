#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1431c6ad0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431c6ad0(uint64_t a1, struct s_1431c6ad0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x8_64;
    v3 = (uint64_t)v1 * 0xffffffffffffffd8;
    v4 = 8;
    for (;;) {
        sub_1431c6b30(v2 + v4);
        if (v3 + v4 != -32) {
            v4 = v4 + 40;
        } else {
            break;
        }
    }
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

void sub_1431c6b30(struct s_1431c6b30_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        if (a1->f0x1a_16 != 0) {
            v2 = a1->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(a1->f0x10_64 + v4 + 8);
        if (v5 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 4);
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    if (a1->f0x1a_16 != 0) {
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_1431c6b90(void)
{
    return *(ptr_u *)&g_146ac5c00;
}

void sub_1431c6ba0(uint64_t a1, struct s_1431c6b30_0 *a2)
{
    sub_1431c6b30(a2); return;
}
