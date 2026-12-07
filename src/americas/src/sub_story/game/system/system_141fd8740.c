#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fd8740.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/animation/animation_1431b6c20.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_141fd8740(struct s_141fd8740_0 *a1)
{
    uint64_t v1;
    struct s_1431b6c20_0 *v2;

    v1 = class_1462e6510__vf36((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0));
    v2 = (struct s_1431b6c20_0 *)sub_144f62380(*(uint64_u *)(*(uint64_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40));
    if (v2 != NULL) {
        if (a1->f0x548_32 != 0) {
            sub_1431b6c20(v2, a1->f0x8_64 & 0xfffffffffffffff0, a1->f0x548_64);
        }
    }
    a1->f0x548_64 = 0xffffffff00000000;
    return;
}
