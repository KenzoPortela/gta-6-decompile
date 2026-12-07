#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f71aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/peds/peds_141307d70.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

uint64_t class_1461dc670::vf33()
{
    struct s_141f71aa0_32 *v1;
    uint64_t v2;
    struct s_141307e40_0 *v3;

    this->f0x118_8 = 0;
    sub_141307e10(((struct s_1404ce510_0 *)(((char *)((void *)this)) + 104)));
    v1 = (struct s_141f71aa0_32 *)sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64)));
    v2 = ((uint64_t)(sub_1453df200(v1->f0x30_8)));
    if (v2 != 0) {
        v3 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6820));
        if (v3 != NULL) {
            return sub_141307e40(v3, v1);
        }
    }
    return v2;
}
