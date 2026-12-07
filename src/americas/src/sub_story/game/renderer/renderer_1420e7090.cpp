#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e7090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_14660ca70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e7090_32 *v1;
    uint32_t v2;
    struct s_1420e7090_33 *v3;
    void *v4;
    uint64_t v5, v8;
    uint8_t v6, v7;

    v1 = (struct s_1420e7090_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_1420e7090_33 *)sub_144da10f0(v2);
        if (v3 != NULL) {
            v4 = (void *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x660_64)), 68);
            if (v4 != NULL) {
                v5 = VCALL(v4, 152)(v4);
                v6 = 1;
                v7 = v5;
                return v6 & v7;
            }
        }
        v8 = sub_144e6ea40(v2);
        if (v8 == 0) {
            v6 = 0;
            v7 = __clobbered_rcx;
            return v6 & v7;
        }
        v5 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v8))))), 0x3c51caa64);
        v6 = 1;
        v7 = v5;
        return v6 & v7;
    }
    return 0;
}
