#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143731060.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/scene/scene_14372ef40.h"
#include "americas/src/sub_story/game/scene/scene_143730fa0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int32_t class_1464ef0d0::vf3(struct s_1400535c0_34 *a2)
{
    struct s_144e6e530_1 *v1;
    struct class_146600350 *v2;
    uint64_t v3;
    struct s_14372f880_0 *v4;

    v1 = (struct s_144e6e530_1 *)VCALL(a2, 1)(a2);
    v2 = (struct class_146600350 *)this->f0x18_64;
    if (v2 != NULL) {
        v3 = sub_14519fae0(v2, v1);
        v1 = (struct s_144e6e530_1 *)((v3 & 0xffffffffffffff00) | 1);
        if ((uint8_t)v3 == 0) {
            return (uint64_t)v1;
        }
    }
    v4 = (struct s_14372f880_0 *)this->f0x10_64;
    if (v4 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 2;
    }
    return sub_14372f880(v4, ((struct s_140829800_32 *)(a2)));
}
