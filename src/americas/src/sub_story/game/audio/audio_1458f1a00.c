#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f1a00.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"

int32_t sub_1458f1a00(struct s_1405519b0_0 *a1)
{
    struct s_1458f1a00_32 *v1;
    uint32_t v2;

    v1 = (struct s_1458f1a00_32 *)sub_140551970(a1);
    if (v1 != NULL) {
        v2 = v1->f0x290_32;
    } else {
        v2 = 0xffffffff;
    }
    return v2;
}
