#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14528e9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"

int8_t sub_14528e9b0(uint64_t a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v5;
    struct s_14528e9b0_32 *v3;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = sub_144dc1de0(v1);
    if (((a2 ^ 1) | (uint8_t)v2) == 0) {
        v3 = (struct s_14528e9b0_32 *)sub_14528e820(v1);
        if (((v3 == NULL) | a3) != 0) {
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 != NULL);
        } else {
            v4 = v3->f0x9c_32;
            v5 = sub_145430e70(v4, 130);
            if ((uint8_t)v5 == 0) {
                v2 = (v5 & 0xffffffffffffff00) | 1;
            } else {
                v6 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v4, 130)   + 1252);
                v2 = ((uint64_t)v6 & 0xffffffffffffff00) | ((v6 != 0xbc9403c8) & (v6 != 0xe22e0892));
            }
        }
    }
    return v2;
}
