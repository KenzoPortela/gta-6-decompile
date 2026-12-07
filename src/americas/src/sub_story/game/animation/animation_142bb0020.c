#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb0020.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bb0020(struct s_142bb0020_0 *a1)
{
    uint64_t v1;

    sub_142bb0050(a1);
    if (a1->f0x12_16 != 0) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_142bb0050(struct s_142bb0050_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6, v7, v8;
    struct s_142bb0050_32 *v5;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(a1->f0x8_64 + v2);
            if (v5 == NULL) goto continue_b10;
            if (v5->f0x1a_16 != 0) {
                v6 = v5->f0x10_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            if (v5->f0xa_16 != 0) {
                v7 = v5->f0x0_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
            v4 = a1->f0x10_16;
        continue_b10:
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x18_8 = 0;
    return;
}

struct class_14659e650 *sub_142bb0100(void)
{
    return *(ptr_u *)&g_1469c1940;
}

struct s_142bb0110_16 *sub_142bb0110(void)
{
    struct s_142bb0110_16 *v1;

    v1 = (struct s_142bb0110_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        v1->f0x18_8 = 0;
    }
    return v1;
}

void sub_142bb0140(uint64_t a1, struct s_142bb0140_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x0_8 = 1;
        a2->f0x18_8 = 0;
    }
    return;
}

void sub_142bb0160(uint64_t a1, struct s_142bb0020_0 *a2)
{
    sub_142bb0020(a2); return;
}
