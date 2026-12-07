#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142855270.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"

void sub_142855270(struct s_142855270_0 *a1, struct class_1465283f0 *a2)
{
    uint16_t v1, v6;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v3 != (uint64_t)a2) {
        if (v4 == 8) {
            return;
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    if ((uint32_t)(~v5 >> 3) != 0) {
        v6 = v1 - 1;
        a1->f0x28_16 = v6;
        *(uint64_u *)(v2 + ((uint32_t)v5 & 0x7fff8)) = *(uint64_u *)(v2 + ((uint64_t)v6 << 3));
        return;
    }
    return;
}
