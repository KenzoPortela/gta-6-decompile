#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144487d10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_144487d10(uint32_t a1, uint32_t a2)
{
    struct s_144487d10_32 *v1;
    struct s_144487d10_33 *v2;
    void *v3;
    uint32_t v4, v8, v9;
    uint64_t v5, v6, v7, v10;

    v1 = (struct s_144487d10_32 *)sub_1413975d0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144487d10_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 55);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x40_64;
    v4 = v2->f0x3c_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 2;
        v6 = 0;
        do {
            if (*(uint32_u *)(v3 + v6) == a2) {
                return;
            }
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    if (v4 != v2->f0x38_32) {
        v7 = v4;
    } else {
        v8 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
        v9 = v2->f0x3c_32;
        if (v9 != 0) {
            memcpy(v3, v2->f0x40_64, (uint64_t)v9 << 2);
        }
        v10 = v2->f0x40_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v2->f0x40_64 = (uint64_t)v3;
        v2->f0x38_32 = v8;
        v7 = v2->f0x3c_32;
    }
    v2->f0x3c_32 = (uint32_t)v7 + 1;
    *(uint32_u *)(v3 + (v7 << 2)) = a2;
    return;
}
