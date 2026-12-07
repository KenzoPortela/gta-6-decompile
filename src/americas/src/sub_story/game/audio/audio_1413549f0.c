#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413549f0.h"
#include "americas/src/sub_story/game/audio/audio_141354a50.h"
#include "americas/src/sub_story/game/scene/scene_141830580.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t sub_1413549f0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_144ef6280(a3);
    if (v1 != 0) {
        v2 = 1;
        if ((*(uint8_t *)(v1 + 88) & 2) != 0 || (*(uint8_t *)(v1 + 228) & 2) != 0) {
            return v2;
        }
    }
    if ((uint8_t)sub_141354a50(a1, a2) != 0) {
        v3 = sub_1418308a0(a3);
        v2 = 1;
        if ((uint8_t)v3 == 0) {
            return v2;
        }
    }
    return 0;
}
