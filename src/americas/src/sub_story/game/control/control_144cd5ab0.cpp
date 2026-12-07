#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144cd5ab0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/physics/physics_1408f6170.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/scene/scene_140b39d40.h"
#include "americas/src/sub_story/game/script/script_140c2a4c0.h"
#include "americas/src/sub_story/game/network/network_1414e5890.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int8_t class_1467236a0::sub_144cd5ab0(uint32_t a2, struct s_140015390_0 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10)
{
    void *v1, *v5, *v6;
    uint8_t v2, v4, v7, v9;
    struct s_140acbb80_1 *v3;
    uint64_t v8;

    v1 = (void *)a8;
    v2 = a10;
    v3 = (struct s_140acbb80_1 *)a7;
    v4 = a9;
    v5 = ((char *)((void *)this)) + ((uint64_t)a4 << 3);
    v6 = ((char *)(v5)) + 1368;
    v7 = v_fcmp_olt32x4(0, (uint128_t)a5) | v_fcmp_olt32x4(0, (uint128_t)a6);
    v8 = sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)v6)));
    v9 = v7 & 1;
    if (v9 == 0) {
        if ((uint8_t)v8 != 0) {
            this->sub_140c2a4c0(a4);
        }
    } else {
        if ((uint8_t)v8 == 0) {
            this->sub_1414e5960(v6, 33 - (uint32_t)(a4 == 0));
        } else if (v4 == 0) goto L_b8;
        sub_140acbb80(v6, v3);
        sub_1408f6350(v6, *(uint64_u *)v1);
        sub_1408f6230(v6);
        sub_140b39d40(v6, ((uint64_t)(v2 ^ 1) << 1) + 29);
    L_b8:
        *(uint64_u *)(((char *)(v5)) + 1400) = sub_1450283f0(v6, a3, a2);
    }
    return v9;
}
