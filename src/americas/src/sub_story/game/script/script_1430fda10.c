#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430fda10.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/animation/animation_140471330.h"
#include "americas/src/sub_story/game/weapons/weapons_1430ecc70.h"
#include "americas/src/sub_story/game/audio/audio_145748ca0.h"

void sub_1430fda10(struct s_1430fda10_0 *a1)
{
    uint8_t local_9;

    if (a1->f0x18_8 == 1) {
        local_9 = 0;
        sub_140471330(a1, &local_9);
        sub_1430eebf0(a1);
        sub_145748d10(a1, 0); return;
    }
    return;
}
