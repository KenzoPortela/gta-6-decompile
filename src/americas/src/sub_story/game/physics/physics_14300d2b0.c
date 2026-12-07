#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300d2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_1452f75e0.h"
#include "americas/src/sub_story/game/task/ai_1452f77e0.h"

int8_t sub_14300d2b0(struct s_144f3efe0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14300cfb0_0 *v1;
    uint64_t v2, v3, v5;
    uint8_t v4;
    uint8_t local_24[4];
    uint64_t local_20;

    v1 = (struct s_14300cfb0_0 *)sub_144f3efe0(a1);
    v2 = sub_14300cfb0(v1, a2);
    v3 = sub_14300cfb0(v1, a3);
    if (*(uint64_u *)v2 == 0 || *(uint64_u *)v3 == 0) {
        v4 = 0;
    } else {
        sub_1452f77e0(local_24, 0);
        sub_1452f75e0(*(uint64_u *)v3, &local_20, local_24);
        v5 = sub_14156cc80(*(uint64_u *)v2);
        v4 = (local_20 >> (v5 & 0x3f)) & 1;
    }
    return v4;
}
