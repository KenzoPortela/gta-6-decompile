#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/scene/scene_1452a2f40.h"

int32_t sub_1452a2530(struct s_1452a2530_0 *a1, void *a2, struct s_1452a2f40_2 *a3, uint8_t a4)
{
    uint8_t v1;
    struct s_1452a2f40_0 *v2;

    v1 = a4 ^ 1;
    v2 = (struct s_1452a2f40_0 *)sub_144f99170(a1->f0x9c_32);
    if (((v2 != NULL) | v1) == 0) {
        v2 = (struct s_1452a2f40_0 *)sub_14048cfc0(a1);
    }
    if (v2 == NULL) {
        return 0;
    }
    return sub_1452a2f40(v2, a2, a3);
}
