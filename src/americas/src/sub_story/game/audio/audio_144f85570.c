#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f85570.h"
#include "americas/src/sub_story/game/weapons/weapons_143866800.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/audio/audio_144f85650.h"
#include "americas/src/sub_story/game/audio/audio_144f85660.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

void *sub_144f85570(uint32_t a1)
{
    struct s_144f85570_32 *v1;
    uint32_t v2;
    uint8_t v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_144f85570_32 *)sub_144f855e0(a1);
    if (v1 == NULL || v1->f0x1e0_8 != 14) {
        return sub_144f85630(a1);
    }
    v2 = v1->f0x40_32;
    v3 = v1->f0x1e2_8;
    if ((uint8_t)sub_144f85650(v2, v3) == 0) {
        return sub_144f85630(a1);
    }
    if ((uint8_t)sub_145044990(a1) != 0) {
        v4 = NULL;
    } else {
        v5 = sub_144f85660(v2, v3, 1);
        if (v5 == 0) {
            return sub_144f85630(a1);
        }
        v4 = (void *)(v5 + 2384);
    }
    return v4;
}
