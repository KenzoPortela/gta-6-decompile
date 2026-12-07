#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141ab2410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1410853e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1419847d0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_14629bf60::vf55(struct s_140001440_32 *a2)
{
    struct s_141ab2410_32 *v1;
    uint64_t v2;

    v1 = (struct s_141ab2410_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        v2 = 4;
    } else if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
        v2 = 5;
    } else {
        if (a2 != NULL) {
            v2 = sub_141ab2470(a2->f0x9c_32);
            if ((uint32_t)v2 != 0) {
                return v2;
            }
        }
        v2 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    return v2;
}

int32_t sub_141ab2470(uint32_t a1)
{
    uint32_t v1, v3;
    struct s_141ab2470_32 *v2;

    if ((uint8_t)sub_141085500(a1) != 0) {
        v1 = 77;
    } else if ((uint8_t)sub_144db7b20(a1) != 0) {
        v2 = (struct s_141ab2470_32 *)sub_144db7b80(a1);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = v2->f0x14_32;
            if ((v3 >> 11) & 1) {
                v1 = 78;
            } else {
                v1 = (uint32_t)((int32_t)(v3 << 4) >> 31) & 0x4f;
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}
