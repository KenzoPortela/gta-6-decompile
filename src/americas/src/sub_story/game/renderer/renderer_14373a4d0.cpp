#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373a4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_141224d60.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/task/ai_142cee390.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int8_t class_1463552a0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14373a4d0_32 *v1;
    struct s_14373a4d0_33 *v2;
    uint8_t v3;
    struct s_144f01450_0 *v4;
    struct s_144f01450_0 *v5;
    struct s_14373a4d0_34 *v6;
    struct s_14373a4d0_35 *v7;
    uint64_t v8;

    v1 = (struct s_14373a4d0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v2 = (struct s_14373a4d0_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        v3 = 0;
    } else {
        v4 = (struct s_144f01450_0 *)sub_144f013e0(v1->f0x9c_32);
        v5 = (struct s_144f01450_0 *)sub_144f013e0(v2->f0x9c_32);
        if (v4 == NULL || v5 == NULL) {
            v3 = 0;
        } else {
            v6 = (struct s_14373a4d0_34 *)sub_144f01450(v4);
            v7 = (struct s_14373a4d0_35 *)sub_144f01450(v5);
            if (v6 == NULL || v7 == NULL) {
                v3 = 0;
            } else {
                sub_142cc3ee0(a2->f0x80_64);
                v8 = v6->f0x1020_64;
                v3 = (v8 == v7->f0x1020_64) & (v8 != 0);
            }
        }
    }
    return v3;
}
