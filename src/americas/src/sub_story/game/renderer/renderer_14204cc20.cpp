#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204cc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465ef620::vf4(struct s_14204cc20_1 *a2)
{
    struct s_14204cc20_32 *v1;
    struct s_14204cc20_33 *v2;
    uint32_t v3, v6;
    bool v4;
    struct s_14204cc20_34 *v5;

    v1 = (struct s_14204cc20_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14204cc20_33 *)a2->f0xe0_64;
    if (v2 != NULL) {
        v3 = v2->f0x14_32;
        if (v3 != 0) {
            v4 = this->f0x14_32 == v3;
            return v4;
        }
    }
    v5 = (struct s_14204cc20_34 *)sub_144e23bb0(v1->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    if (this->f0x18_8 != 1) {
        if (this->f0x19_8 == 1 && (v5->f0x10_8 & 1) == 0) {
            return 0;
        }
    } else if ((v5->f0x10_8 & 3) == 0) {
        return 0;
    }
    v6 = v5->f0x218_32;
    v4 = v6 == this->f0x14_32;
    v1 = (struct s_14204cc20_32 *)(uint64_t)v6;
    return v4;
}
