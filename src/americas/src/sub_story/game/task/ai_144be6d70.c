#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be6d70.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"

int8_t sub_144be6d70(uint32_t a1)
{
    struct s_144be6d70_32 *v1;
    struct s_144be6d70_33 *v2;
    struct s_144be6d70_34 *v3;

    v1 = (struct s_144be6d70_32 *)sub_144fcd1c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_144be6d70_33 *)v1->f0x180_64;
        if (v2 != NULL) {
            v3 = (struct s_144be6d70_34 *)v2->f0x38_64;
            if (v3 != NULL) {
                return (v3->f0xc0_32 != 0) & v3->f0xcc_8;
            }
        }
    }
    return 0;
}
