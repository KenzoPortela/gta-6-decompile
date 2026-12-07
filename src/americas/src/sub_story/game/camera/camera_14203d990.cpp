#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203d990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

uint64_t class_14647bfd0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14203d990_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_14203d990_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14203d990_32 *)sub_144f3aef0(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 16;
        if (this->f0x18_8 != 0) {
            v3 = 0;
        } else {
            v3 = *(uint32_u *)&g_14abbef40;
        }
        return sub_145478af0(v2, this->f0x14_32, v3);
    }
    return (uint64_t)v1;
}
