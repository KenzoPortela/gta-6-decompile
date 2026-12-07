#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140139670.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140139620.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

int32_t sub_140139670(struct s_140139670_0 *a1, uint8_t a2)
{
    uint64_t rbx;
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (void *)a1 + 528;
    v2 = sub_144da31b0(v1);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    if (a2 != 0 || a1->f0x25c_32 + 3000 < *(uint32_u *)&g_14aa31a7c) {
        sub_1409519a0(sub_144da31b0(v1), 1, 0x7585d45d);
    } else {
        v3 = 0;
    }
    return v3;
}
