#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143722b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/scene/scene_140955a90.h"
#include "americas/src/sub_story/game/peds/peds_143026800.h"
#include "americas/src/sub_story/game/peds/peds_143026930.h"
#include "americas/src/sub_story/game/peds/peds_143722a00.h"
#include "americas/src/sub_story/game/audio/audio_143722ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t class_1464f4070::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143722b30_32 *v1;
    struct s_143722b30_33 *v2;
    uint64_t v3;
    struct s_143722b30_34 *v4;
    uint32_t v5;
    uint8_t local_30[32];

    v1 = (struct s_143722b30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143722b30_33 *)sub_144fe0500(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x50_8 == 1) {
        v3 = sub_140955a90(((struct s_140955a90_0 *)(((char *)((void *)v2)) + 56)), 0, 0, 0);
        if ((uint8_t)v3 != 0) {
            if (v2->f0x4c_32 == 3) {
                return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    if (this->f0x14_8 == 0) {
        v4 = (struct s_143722b30_34 *)sub_1408e7d50(v2->f0x20_32);
        if (v4 != NULL) {
            sub_143026800(((struct s_141a3f500_0 *)(local_30)), v4->f0x10_32, 3);
            v5 = (uint32_t)sub_143027400(((struct s_1430269d0_0 *)(((char *)((void *)v4)) + 104)), ((struct s_143021490_1 *)(local_30)), v4->f0x184_32, v4->f0x190_32);
            return v5;
        }
    }
    return 0;
}
