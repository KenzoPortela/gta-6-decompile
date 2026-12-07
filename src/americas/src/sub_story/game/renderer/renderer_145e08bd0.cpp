#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e08bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/task/ai_1416a3280.h"
#include "americas/src/sub_story/game/frontend/frontend_1442f84d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465d52c0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_145e08bd0_32 *v1;
    uint8_t local_2c[12];

    v1 = (struct s_145e08bd0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_145e08bd0_32 *)sub_144dd7540(v1->f0x9c_32);
        if (v1 != NULL) {
            sub_1407f31c0(((struct s_1407f31c0_0 *)(local_2c)));
            *(uint64_u *)&local_2c[4] = this->f0x14_64;
            v1 = (struct s_145e08bd0_32 *)sub_1416a3280(((struct s_1416a3280_0 *)(v1)), ((struct s_14020a340_34 *)(local_2c)));
        }
    }
    return (uint64_t)v1;
}
