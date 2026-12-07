#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a0340.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a17f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465fcc30::vf4(struct s_1400704c0_1 *a2)
{
    struct class_146600350 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct class_146600350 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_144e6e530(v1, a2);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}
