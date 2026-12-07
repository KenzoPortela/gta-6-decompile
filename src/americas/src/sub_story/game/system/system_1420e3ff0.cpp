#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420e3ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b43c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"

int8_t class_146612c50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e3ff0_32 *v1;
    struct s_1420e3ff0_33 *v2;
    struct s_1420e3ff0_34 *v3;
    uint32_t v4;
    uint16_t v5;
    void *v6;
    uint64_t v7;

    v1 = (struct s_1420e3ff0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e3ff0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420e3ff0_34 *)sub_1452e3580(((struct class_146628a10 *)(v2->f0x650_64)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0xa4c_32;
    v5 = this->f0x20_16;
    if (v5 != 0) {
        v6 = (void *)this->f0x18_64;
        v7 = 0;
        for (;;) {
            if (v4 == *(uint32_u *)(((char *)(v6)) + (v7 << 2))) {
                return 1;
            }
            v7 = v7 + 1;
            if (v5 == v7) {
                return 0;
            }
        }
    }
    if (v4 == this->f0x14_32) {
        return 1;
    }
    return 0;
}
