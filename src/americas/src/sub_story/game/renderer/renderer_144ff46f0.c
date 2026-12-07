#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff46f0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_140c3be70.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

int32_t sub_144ff46f0(struct s_144ff46f0_0 *a1)
{
    struct s_1409519a0_0 *v1;
    uint32_t v2;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 16);
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    if (a1->f0x8_64 != 0) {
        sub_1408925f0((void *)a1 + 8);
        a1->f0x8_64 = 0;
    }
    v2 = *(uint32_u *)&g_14ab4344c;
    a1->f0x18_64 = (uint64_t)v2 | 0xffffffff00000000;
    a1->f0x0_64 = 0;
    a1->f0x20_16 = 0;
    return v2;
}
