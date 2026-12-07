#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f4b50.h"
#include "americas/src/sub_story/game/physics/physics_14006add0.h"
#include "americas/src/sub_story/game/peds/peds_14042e700.h"
#include "americas/src/sub_story/game/camera/camera_14207b810.h"

void sub_1400f4b50(struct s_1400f4b50_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint64_t local_20;
    uint8_t local_18;

    if (a1->f0x30_8 != a2) {
        a1->f0x30_8 = a2;
        if (a2 == 0) {
            a1->f0x3c_8 = 0;
        }
        v1 = sub_14207b810(*(uint32_u *)(a1->f0x20_64 + 112), a1->f0x40_32, a1->f0x44_32);
        v2 = a2 ^ 1;
        local_20 = v1;
        local_18 = v2;
        sub_14042e700();
        sub_14006add0(a1, 3, v2);
    }
    return;
}
