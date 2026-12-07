#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8b9f0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8b9b0.h"

int32_t class_1464f0150::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_145d8b9f0_32 *v1;
    uint32_t v2;
    struct s_145d8b9f0_33 *v3;
    struct s_145d8b9f0_34 *v4;
    void *v5;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = (struct s_145d8b9f0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return v2;
    }
    v3 = (struct s_145d8b9f0_33 *)sub_144fab120(v1->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_145d8b9f0_34 *)sub_144f1f810(v3->f0x1b0_32);
    if (v4 != NULL) {
        local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_28, local_38);
        v5 = (void *)v4->f0x18_64;
        if (v5 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 8))(v5, local_38)   != 0) {
                v2 = 0;
            }
        }
    }
    return v2;
}
