#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be7120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e81ae0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int8_t sub_144be7120(struct s_144be7120_0 *a1, uint32_t a2)
{
    struct s_144be7120_32 *v1;
    struct s_144be7120_33 *v2;
    uint32_t local_14;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144be7120_32 *)sub_144f013e0(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0x5a1_8 & 1) != 0) {
            v2 = (struct s_144be7120_33 *)sub_144f01450(v1);
            if (v2 != NULL) {
                sub_140e81ae0(v2->f0xfa4_32, v2->f0xfa8_64, &local_14);
                if (local_14 == a2) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
