#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141949960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7a60.h"
#include "americas/src/sub_story/game/scene/scene_141859bd0.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

int32_t class_1465cbc60::vf4(struct s_140a7ba40_1 *a2)
{
    uint64_t rbx;
    struct s_141949960_32 *v1;
    uint64_t v2;

    v1 = (struct s_141949960_32 *)sub_140db7a60(((struct s_140a7bac0_0 *)(a2->f0x90_64)));
    if (v1 != NULL) {
        v2 = v1->f0x38_32;
    } else {
        if ((uint8_t)sub_1419499d0(((struct s_1400016d0_33 *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0)))) == 0) {
            return 0;
        }
        v2 = sub_142fde110(((struct s_1400016d0_33 *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0))), 0xed680b77);
        rbx = 0;
    }
    return (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)v2 == this->f0x10_32);
}

int32_t sub_1419499d0(struct s_1452c44c0_0 *a1)
{
    struct s_1401ff310_0 *v1, *v2;

    v1 = (struct s_1401ff310_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_1401ff310_0 *)sub_1401ff310(v1, 0xed680b77);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
