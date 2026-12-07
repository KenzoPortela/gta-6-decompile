#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142ea1940.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

int8_t sub_142ea1940(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(uint32_u *)(sub_144f200a0(a1) + 156);
    v2 = sub_142e96e40(v1);
    if (v2 != 0) {
        v3 = 1;
        if ((*(uint8_t *)(v2 + 54) & 6) != 0 || (*(uint8_t *)(v2 + 49) & 0x41) != 0) {
            return v3;
        }
    }
    return 0;
}
