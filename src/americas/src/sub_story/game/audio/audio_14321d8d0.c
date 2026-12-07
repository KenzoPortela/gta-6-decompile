#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14321d8d0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1409a4350.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"

int8_t sub_14321d8d0(struct s_14321d8d0_0 *a1)
{
    struct s_14321d8d0_32 *v1;
    struct s_14321d8d0_33 *v2;
    struct s_14321d8d0_34 *v3;
    struct s_14321d8d0_35 *v4;

    if (a1 == NULL || a1->f0x30_8 != 4) {
        return 0;
    }
    v1 = (struct s_14321d8d0_32 *)sub_144eaa5a0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14321d8d0_33 *)v1->f0x28_64;
        if (v2 != NULL) {
            v3 = (struct s_14321d8d0_34 *)v2->f0x28_64;
            if (v3 != NULL) {
                v4 = (struct s_14321d8d0_35 *)v3->f0x10_64;
                return (v4->f0x362_8 & 0x20) >> 5;
            }
        }
    }
    return 0;
}
