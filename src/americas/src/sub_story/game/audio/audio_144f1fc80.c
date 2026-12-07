#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1fc80.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"

int8_t sub_144f1fc80(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = sub_144f1fce0(a1, 0);
    v2 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f1b9b0)((uint16_t)v1, 0);
    if (v2 != NULL) {
        VCALL(v2, 2)(v2, &local_1c);
        if (local_1c != a2) {
            VCALL(v2, 3)(v2, &local_20);
            if (local_20 != a2) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
