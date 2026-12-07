#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420839e0.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/audio/audio_144edf270.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4750.h"

int8_t sub_1420839e0(uint16_t a1)
{
    struct s_144edf270_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_144edf270_0 *)sub_144fd4840(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_144edf270(v1);
        v2 = (int32_t)v3 > 10;
    }
    return v2;
}
