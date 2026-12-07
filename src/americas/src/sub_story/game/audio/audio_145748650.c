#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145748650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8c650.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_145748650(struct class_1466beb80 *a1, struct s_145748650_1 *a2)
{
    struct s_140c8c650_0 *v1;

    sub_144ecf9d0(a1);
    v1 = (struct s_140c8c650_0 *)sub_144eb34d0(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_140c8c650(v1, 0, 0xffffffff, 0xffffffff, 1, 1, 1);
    }
    a1->f0x360_32 = 0xffffffff;
    a1->f0x320_32 = a1->f0x320_32 | 0x1ffff;
    sub_144ecf9b0(); return;
}
