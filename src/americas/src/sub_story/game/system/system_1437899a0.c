#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1437899a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1437899a0(struct s_1437899a0_0 *a1)
{
    uint64_t v1;

    a1->f0x0_32 = 0;
    if (a1->f0x10_16 != 0) {
        v1 = 0;
        do {
            sub_1402f1f00(*(uint64_u *)(a1->f0x8_64 + (v1 << 3)));
            v1 = v1 + 1;
        } while (v1 < a1->f0x10_16);
    }
    a1->f0x18_8 = 0;
    return;
}

void sub_1437899e0(struct s_1437899e0_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        if (a1->f0x12_16 != 0) {
            v2 = a1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint64_u *)(a1->f0x8_64 + (v3 << 3));
        if (v5 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            v4 = a1->f0x10_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_143789a40(void)
{
    return *(ptr_u *)&g_146bc4d58;
}

struct s_143789aa0_0 *sub_143789a50(void)
{
    struct s_143789aa0_0 *v1;

    v1 = (struct s_143789aa0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_143789aa0(v1);
    }
    return v1;
}

void sub_143789a80(uint64_t a1, struct s_143789aa0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143789aa0(a2); return;
}

void sub_143789a90(uint64_t a1, struct s_1437899e0_0 *a2)
{
    sub_1437899e0(a2); return;
}

struct s_143789aa0_0 *sub_143789aa0(struct s_143789aa0_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    sub_1437899a0(a1);
    return a1;
}
