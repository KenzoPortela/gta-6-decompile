#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a9b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b80.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

int32_t sub_1410a9b10(struct s_1410a9b10_0 *a1)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_1410a9b70();
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 == 1) {
            v2 = (uint8_t)sub_144da28f0(a1->f0x9c_32) ^ 1;
            return v2;
        }
        if (__builtin_expect(!!(v1 == 2), 0)) {
            return 0;
        }
        if (v1 != 3) {
            return sub_1410a9b90(a1);
        }
    } else if ((uint8_t)sub_1410a9b80() != 0) {
        return sub_1410a9b90(a1);
    }
    return 1;
}
