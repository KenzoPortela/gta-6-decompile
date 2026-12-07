#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423adf50.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_1423ad7c0.h"
#include "americas/src/sub_story/game/control/control_1423ad9a0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_1423adf50(struct s_1423adf50_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x13c_32;
    v2 = sub_1423adf90(a2);
    if ((int32_t)v2 >= v1) {
        return;
    }
    sub_1423adfa0(a1, (uint32_t)v2);
    sub_1423add70(a1, 2); return;
}

int32_t sub_1423adf90(uint64_t a1)
{
    return a1 + 2;
}

void sub_1423adfa0(struct s_1423adfa0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v6;
    uint64_t v2;
    struct s_1423adfa0_32 *v3;
    uint32_t v5;

    v1 = (void *)a1->f0x140_64;
    v2 = a1->f0x13c_32;
    v3 = v1 + (uint64_t)a2 * 24 + 24;
    v4 = v1 + v2 * 24;
    if (v3 != v4) {
        do {
            sub_140c1b970((void *)v3 - 24, v3->f0x0_64);
            sub_140c1b970((void *)v3 - 16, v3->f0x8_64);
            *(uint8_t *)((void *)v3 - 6) = v3->f0x12_8;
            *(uint16_u *)((void *)v3 - 8) = v3->f0x10_16;
            v3 = (void *)v3 + 24;
        } while (v3 != v4);
        v2 = a1->f0x13c_32;
        v1 = (void *)a1->f0x140_64;
    }
    v5 = (uint32_t)v2 - 1;
    a1->f0x13c_32 = v5;
    v6 = v1 + (uint64_t)v5 * 24;
    sub_144fb0750(*(uint64_u *)(v6 + 8));
    sub_144fb0750(*(uint64_u *)v6); return;
}
