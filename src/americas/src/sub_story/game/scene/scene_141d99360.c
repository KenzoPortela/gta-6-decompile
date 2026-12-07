#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d99360.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_141233b40.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"

void sub_141d99360(struct s_141d99360_0 *a1, uint64_t a2)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v4;
    uint8_t local_28[10];

    if (a2 == 0) {
        return;
    }
    sub_140e2a370(local_28, a2);
    if ((~*(uint32_u *)local_28 & 0x3fffff) == 0) {
        return;
    }
    v1 = a1->f0x14_32;
    v2 = (void *)a1 + 24;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        do {
            if (*(uint64_u *)(v2 + v4) == a2) {
                return;
            }
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    if (v1 != a1->f0x10_32) {
        *(uint64_u *)local_28 = 0;
        *(uint16_u *)&local_28[8] = 1;
        if ((uint8_t)sub_140c528f0(local_28, a2, 30, 1) != 0) {
            v5 = a1->f0x14_32;
            a1->f0x14_32 = v5 + 1;
            sub_140c52940(v2 + ((uint64_t)v5 << 4), local_28);
        }
        sub_14501e9e0(local_28);
    }
    return;
}
