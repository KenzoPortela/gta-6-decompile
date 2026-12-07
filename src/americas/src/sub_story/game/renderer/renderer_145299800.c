#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145299800.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

void *sub_145299800(struct s_145299800_0 *a1, uint8_t a2, uint8_t a3)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_145234970(a1, a2, a3);
    if (v1 == NULL) {
        v2 = sub_144eb3780(a1->f0x9c_32);
        if (v2 != 0) {
            return sub_14503f360(v2 + 64);
        }
        v1 = NULL;
    }
    return v1;
}
