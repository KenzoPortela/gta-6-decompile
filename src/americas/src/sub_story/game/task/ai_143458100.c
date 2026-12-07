#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143458100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/system/system_141457ba0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"

uint64_t sub_143458100(struct s_143458100_0 *a1)
{
    struct s_143458100_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6;
    void *v4;
    struct s_143458100_33 *v7;
    struct s_1408f0f80_0 *v8;

    v1 = (struct s_143458100_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144f3aef0(v2);
    if (v3 != 0) {
        v4 = (void *)(v3 + 1232);
        v5 = sub_14068e100(v4, 40);
        v6 = sub_14525b1e0(v4, 40);
        if (((v6 == 0) | ((uint32_t)v5 == 0)) == 0) {
            if ((uint8_t)sub_141457ba0(a1->f0x39c_32, a1->f0x3a0_64, v6) != 0) {
                return 0;
            }
        }
    }
    v7 = (struct s_143458100_33 *)sub_144dd7540(v2);
    if (v7 != NULL) {
        v8 = (struct s_1408f0f80_0 *)v7->f0x898_64;
        if (((v8 == NULL) | ((v7->f0x10_8 & 0x20) == 0)) == 0) {
            return sub_1408f0f80(v8, 0);
        }
    }
    return 0;
}
