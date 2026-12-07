#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141417350.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_141417350(uint64_t a1)
{
    void *v1;
    struct s_141417350_32 *v2;
    struct s_141417350_33 *v3;
    struct s_1401ff510_0 *v4;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = (struct s_141417350_32 *)sub_144d9f7c0(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141417350_33 *)v2->f0x1640_64;
    v4 = (struct s_1401ff510_0 *)sub_1452c44c0(v1);
    if (v3 == NULL) {
        if (v4 == NULL) {
            return;
        }
        sub_1401ff510(v4, 0xc822bf3b); return;
    }
    if (v3->f0x52_8 != 1) {
        if (v4 == NULL) {
            return;
        }
        sub_1401ff510(v4, 0xc822bf3b); return;
    }
    if (v3->f0x40_f32 >= 0.35f) {
        if (v3->f0x54_8 != 1) {
            return;
        }
        if ((uint8_t)sub_144eea720(v2, 1, 0) == 0) {
            return;
        }
        return;
    }
    if (v4 != NULL) {
        sub_1401ff510(v4, 0xc822bf3b); return;
    }
    return;
}
