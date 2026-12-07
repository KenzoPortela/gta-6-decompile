#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144cd5bd0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/physics/physics_1408f6170.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/scene/scene_140b39d40.h"
#include "americas/src/sub_story/game/network/network_1414e5890.h"
#include "americas/src/sub_story/game/network/network_14214f400.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int8_t class_1467236a0::sub_144cd5bd0(uint32_t a2, struct s_140015390_0 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    void *v1, *v5, *v6;
    struct s_140acbb80_1 *v2;
    uint8_t v3;
    float v4;
    uint64_t v7;

    v1 = (void *)a7;
    v2 = (struct s_140acbb80_1 *)a6;
    v3 = a8;
    v4 = as_f32(a5);
    v5 = ((char *)((void *)this)) + ((uint64_t)a4 << 3);
    v6 = ((char *)(v5)) + 1384;
    v7 = sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)v6)));
    if (!(v4 > 0.0f)) {
        if ((uint8_t)v7 != 0) {
            this->sub_14214f400(a4);
        }
    } else {
        if ((uint8_t)v7 == 0) {
            this->sub_1414e5960(v6, 35 - (uint32_t)(a4 == 0));
        } else if (v3 == 0) goto L_b8;
        sub_140acbb80(v6, v2);
        sub_1408f6350(v6, *(uint64_u *)v1);
        sub_1408f6230(v6);
        sub_140b39d40(v6, 29);
    L_b8:
        *(uint64_u *)(((char *)(v5)) + 1416) = sub_1450283f0(v6, a3, a2);
    }
    return v4 > 0.0f;
}
