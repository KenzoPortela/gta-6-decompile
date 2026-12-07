#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d6ed00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/scene/scene_14363eff0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14647e790::vf1(struct s_14004dc20_0 *a2)
{
    struct s_145d6ed00_32 *v1;
    struct s_14049c360_0 *v2;
    uint32_t v3;

    v1 = (struct s_145d6ed00_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145d6ed00_32 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_14014bcc0_33 *)(*(ptr_u *)(((char *)((void *)v1)) + 0x6e68)));
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = this->f0x10_32;
    if (v3 == 0) {
        return sub_14049c360(v2, this->f0x14_32);
    }
    if (v3 == 1) {
        return sub_14089ac80(v2, this->f0x14_32);
    }
    return v3;
}
