#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143177f40.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143177f40(struct s_143177f40_0 *a1)
{
    uint64_t v1;

    sub_143177f70();
    if (a1->f0x12_16 != 0) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143177f70(void)
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_148007f30;
    v2 = *(ptr_u *)&g_148007f28;
    if (v1 != 0) {
        v3 = 8;
        v4 = 0;
        v5 = v1;
        do {
            v6 = *(ptr_u *)(v2 + v3);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v5 = *(uint16_u *)&g_148007f30;
                v2 = *(ptr_u *)&g_148007f28;
            }
            v4 = v4 + 1;
            v3 = v3 + 16;
        } while (v4 < v5);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_148007f28 = 0;
    *(uint32_u *)&g_148007f30 = 0;
    *(uint8_t *)&g_148007f20 = 1;
    return;
}

void sub_143178000(uint64_t a1, struct s_143177f40_0 *a2)
{
    sub_143177f40(a2); return;
}
