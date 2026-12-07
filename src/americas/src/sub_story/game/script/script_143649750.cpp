#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143649750.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/script/script_143649720.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void class_14647d370::vf1(uint64_t a2, struct s_1402018a0_1 *a3, struct s_1400704c0_1 *a4)
{
    struct class_146600350 *v1;
    uint64_t v2;

    v1 = (struct class_146600350 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_14519fae0(v1, a4);
    }
    sub_140210930(((struct class_14633aab0 *)(a3->f0x50_64)), this->f0x8_32, v2); return;
}
