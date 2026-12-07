#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14372eb30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/control/control_140dccb30.h"
#include "americas/src/sub_story/game/scene/scene_14372eaa0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_1464ef910::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372eb30_32 *v1;
    struct s_14372eb30_33 *v2;
    uint8_t v3, v4;
    int32_t v5;
    uint64_t v6, v8;
    struct s_14372eb30_34 *v7;

    v1 = (struct s_14372eb30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14372eb30_33 *)sub_144da10f0(v1->f0x9c_32);
        if ((v2->f0x3c2_8 & 0x10) == 0) {
            v3 = __clobbered_rcx;
            v4 = 0;
            return v4 & v3;
        }
        v5 = v2->f0x3b8_32;
        if (v5 < 1) {
            v3 = v5;
            v4 = 0;
            return v4 & v3;
        }
        v6 = 0;
        for (;;) {
            if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v6 << 2) + 850) << 16 == 0x1940000) break;
            v6 = v6 + 1;
            if ((uint64_t)v5 == v6) {
                v3 = v5;
                v4 = 0;
                return v4 & v3;
            }
        }
        v7 = (struct s_14372eb30_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 404);
        if (v7 != NULL) {
            v8 = sub_140dcd2f0(v7->f0x19c_32);
            v4 = 1;
            v3 = v8;
            return v4 & v3;
        }
        v3 = __clobbered_rcx;
        v4 = 0;
        return v4 & v3;
    }
    return 0;
}
