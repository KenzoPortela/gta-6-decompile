#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142975870.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/audio/audio_1451036c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"

int8_t sub_142975870(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_18[16];

    sub_140073530(local_18, a1, a2);
    v1 = sub_144da3550(*(uint64_u *)&local_18[8]);
    if ((uint8_t)v1 != 0) {
        if ((uint8_t)sub_1454c57a0(local_18) != 0) {
            v1 = sub_1451036c0(local_18);
            if ((uint8_t)v1 != 0) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
