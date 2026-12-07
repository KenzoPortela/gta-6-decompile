#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1436324d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315730.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_143632490.h"
#include "americas/src/sub_story/game/streaming/streaming_1436324a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void *class_146480750::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_1436324d0_32 *v1;
    struct s_1436324d0_33 *v2;
    struct s_143632490_0 *v3;

    v1 = (struct s_1436324d0_32 *)sub_144e6ea00(a3, 0);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v2 = (struct s_1436324d0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_143632490_0 *)v2->f0x6e68_64;
        if (v3 != NULL && this->f0x18_32 == 0) {
            sub_140315730(v3, a2);
            return a2;
        }
    }
    *(uint32_u *)a2 = 0;
    return a2;
}
