#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142723ea0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/frontend/frontend_14169b100.h"
#include "americas/src/sub_story/game/network/network_141dfca40.h"
#include "americas/src/sub_story/game/streaming/streaming_145878730.h"
#include "americas/src/sub_story/game/audio/audio_145c0d3e0.h"

int32_t sub_142723ea0(uint64_t a1, struct s_142723ea0_1 *a2)
{
    int32_t v1;

    v1 = a2->f0x90_32;
    if (__builtin_expect(!!(v1 > 323), 0)) {
        if (v1 == 328) {
            return sub_141dfca40(a2);
        }
        if (__builtin_expect(!!(v1 == 324), 0)) {
            return sub_145878730(a2);
        }
    } else {
        if (__builtin_expect(!!(v1 == 269), 1)) {
            return sub_14169b100(a2);
        }
        if (v1 == 323) {
            return sub_145c0d3e0(a2);
        }
    }
    return 0;
}
