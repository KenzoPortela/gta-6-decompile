#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143723010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/peds/peds_143026800.h"
#include "americas/src/sub_story/game/peds/peds_143026930.h"
#include "americas/src/sub_story/game/peds/peds_1437227b0.h"
#include "americas/src/sub_story/game/audio/audio_143722f80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int8_t class_1464f3e90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143723010_32 *v1;
    struct s_143723010_33 *v2;
    void *v3;
    uint8_t v4;
    uint8_t local_30[32];

    v1 = (struct s_143723010_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143723010_33 *)sub_144efb210(v1->f0x9c_32);
        if (v2 != NULL) {
            v2 = (struct s_143723010_33 *)sub_1408e7d50(v2->f0x184_32);
            if (v2 != NULL) {
                v3 = ((char *)((void *)v2)) + 104;
                sub_143026800(((struct s_141a3f500_0 *)(local_30)), v2->f0x10_32, 3);
                v2 = (struct s_143723010_33 *)sub_1430269d0(((struct s_1430269d0_0 *)(v3)), ((struct s_143021490_1 *)(local_30)));
                v4 = 1;
                return (uint8_t)(uint64_t)v2 & v4;
            }
        }
        v4 = 0;
        return (uint8_t)(uint64_t)v2 & v4;
    }
    return 0;
}
