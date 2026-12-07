#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9d350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/animation/animation_14317dd10.h"
#include "americas/src/sub_story/game/streaming/streaming_14469af00.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9d330.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

void class_14670da90::vf5(uint64_t a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    struct s_144c9d350_33 *v2;
    uint8_t v3;
    int32_t v4;
    struct s_144c9d350_34 *v5;
    struct s_144c9d350_35 *v6;

    if (a4 != 0) {
        return;
    }
    v1 = this->f0x18_64 + 8;
    if (*(uint8_t *)v1 != 1) {
        return;
    }
    if (!(as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf4)(this)) > 0.0f)) {
        return;
    }
    v2 = (struct s_144c9d350_33 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)(a3)) + 80)));
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14317def0(v2->f0x9c_32) == 0) {
        return;
    }
    v3 = *(uint8_t *)v1;
    v4 = f32_to_i32_trunc(as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf4)(this)) * 60.0f);
    sub_14469b9b0(v2->f0x9c_32, (uint32_t)v4, v3);
    v5 = (struct s_144c9d350_34 *)VCALL(a3, 51)(a3, a2, v2);
    if (v5 != NULL && (v5->f0xd0_32 & 0x7ff) == 1) {
        v5->f0x504_8 = v5->f0x504_8 | 2;
        v6 = (struct s_144c9d350_35 *)v5->f0x588_64;
        if (v6 != NULL) {
            v6->f0x1a8_8 = v6->f0x1a8_8 | 2;
        }
    }
    return;
}
