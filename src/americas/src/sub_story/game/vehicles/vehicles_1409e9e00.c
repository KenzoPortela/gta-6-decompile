#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409e9e00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14543fc60.h"

int8_t sub_1409e9e00(struct s_1409e9e00_0 *a1, uint8_t a2)
{
    int32_t v1, v3;
    int64_t v2, v4;
    void *v5;
    uint8_t local_16[6];

    sub_14543fd70(a1, local_16);
    v1 = a1->f0x25dc_32;
    if (v1 < 1) {
        return sub_14543fde0(a1, local_16);
    }
    v2 = 0;
    for (;;) {
        if (*(uint8_t *)((void *)a1 + (v2 << 2) + 9676) == a2) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return sub_14543fde0(a1, local_16);
        }
    }
    v3 = v1 - 1;
    if (v3 <= (int32_t)v2) {
        v4 = (uint32_t)v3;
    } else {
        do {
            v5 = (void *)a1 + (v2 << 2);
            v2 = v2 + 1;
            *(uint32_u *)(v5 + 9676) = *(uint32_u *)(v5 + 9680);
            v4 = (int64_t)(int32_t)a1->f0x25dc_32 - 1;
        } while (v2 < v4);
    }
    a1->f0x25dc_32 = v4;
    a1->f0x25e1_8 = 1;
    return sub_14543fde0(a1, local_16);
}
