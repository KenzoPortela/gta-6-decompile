#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420575f0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int8_t class_14650c120__vf5(uint64_t a1, struct s_1420575f0_1 *a2)
{
    uint32_t v1;
    struct s_1420575f0_33 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = *(uint32_u *)(sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8) + 156);
    v2 = (struct s_1420575f0_33 *)sub_1450f21c0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 2;
    } else {
        v4 = sub_144ead4e0(v2->f0x8_64, v2->f0x28_64);
        v3 = 2 - (uint8_t)v4;
    }
    return v3;
}
