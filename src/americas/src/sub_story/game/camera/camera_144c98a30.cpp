#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c98a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2880.h"
#include "americas/src/sub_story/game/peds/peds_141306b80.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/camera/camera_144c988b0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

void class_1466fe4d0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c98a30_32 *v1;
    uint32_t v2, v7;
    struct s_144c98a30_33 *v3;
    struct s_141743130_1 *v4;
    struct s_141743130_3 *v5;
    struct s_144c98a30_34 *v6;

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_144c98a30_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if (sub_144fdf400(v2) == 0) {
        return;
    }
    v3 = (struct s_144c98a30_33 *)sub_144f01400(v2);
    if (v3 != NULL && (v3->f0x5b1_8 & 1) != 0) {
        sub_141307020(((struct s_1402112f0_0 *)(((char *)((void *)v3)) + 16)));
    }
    v4 = (struct s_141743130_1 *)sub_140381890(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)));
    v5 = (struct s_141743130_3 *)sub_140381890(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 200)));
    v6 = (struct s_144c98a30_34 *)sub_140871a00();
    if (v6 != NULL) {
        ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v6))->ctor(v4, *(uint32_u *)(this->f0x8_64 + 88), v5, 0, 0xffffffff);
        v7 = *(uint32_u *)(this->f0x8_64 + 92);
        if (v7 != 0) {
            v6->f0xc4_32 = v7;
        }
    }
    sub_140871790(v1->f0x9c_32, v6); return;
}
