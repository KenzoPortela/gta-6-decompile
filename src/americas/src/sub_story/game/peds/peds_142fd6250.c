#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd6250.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

void sub_142fd6250(struct s_142fd6250_0 *a1, struct class_14633aab0 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v1) != 0) {
        v2 = sub_144eb3780(v1);
        if (v2 == 0) {
            return;
        }
        a1 = (struct s_142fd6250_0 *)sub_144eb37f0(v2 + 64);
        if (a1 == NULL) {
            return;
        }
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_14ab56e38 == (uint64_t)a1), 0)) {
        v3 = sub_14527f5c0(a1, 1, 0, 1);
        sub_14025cea0(a2, 0x62220901, (uint8_t)v3); return;
    }
    return;
}
