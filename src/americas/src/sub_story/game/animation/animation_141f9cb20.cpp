#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141f9cb20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/renderer/renderer_141521ea0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/frontend/frontend_1404b1fe0.h"

int32_t class_14625e700::vf3()
{
    struct s_141f9cb20_32 *v1;

    v1 = (struct s_141f9cb20_32 *)((struct class_14625e170 *)(this))->sub_1411883f0();
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0), 0)) {
            return 257;
        }
    }
    return this->f0x140_32;
}
