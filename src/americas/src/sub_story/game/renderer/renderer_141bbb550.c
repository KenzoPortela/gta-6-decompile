#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbb550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_14037bca0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/script/script_14088c190.h"
#include "americas/src/sub_story/game/animation/animation_140b44f40.h"

int8_t sub_141bbb550(struct s_141bbb550_0 *a1)
{
    struct s_141bbb550_32 *v1;
    bool v2;

    v1 = (struct s_141bbb550_32 *)sub_14062dba0(a1->f0x9c_32);
    if (v1 == NULL) {
        return sub_14088c190(a1, sub_140b44f40(a1, 0));
    }
    v2 = sub_14037bca0(v1->f0x4_32, v1->f0x8_64, 0) != 0;
    return v2;
}
