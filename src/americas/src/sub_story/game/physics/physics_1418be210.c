#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1418be210.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int32_t sub_1418be210(struct s_1418be220_0 *a1, struct s_1451d2260_0 *a2)
{
    return sub_1418be220(a1, a2);
}

int32_t sub_1418be220(struct s_1418be220_0 *a1, struct s_1451d2260_0 *a2)
{
    uint32_t v1, v3, v4, v6;
    void *v2;
    uint8_t v5;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    sub_1451d2260(a2, (void *)a1 + 12, 4);
    sub_1451d2260(a2, (void *)a1 + 16, 4);
    v1 = a1->f0x8_32;
    v2 = (void *)a1 + 20;
    if ((v1 & 0x300) != 0) {
        sub_1451d2260(a2, v2, 4);
        v3 = a1->f0x8_8;
        v2 = (void *)a1 + 24;
    } else {
        v3 = v1;
    }
    if ((uint8_t)v3 != 0) {
        v4 = 0;
        do {
            sub_1451d2260(a2, v2, 4);
            sub_1451d2260(a2, v2 + 4, 4);
            v5 = a1->f0x8_8;
            v6 = v4 + 1;
            v2 = v2 + 8;
            v4 = v6;
        } while (v4 < v5);
        v3 = v5;
    }
    return v3;
}
