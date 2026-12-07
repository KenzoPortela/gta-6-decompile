#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443e9120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_142fd9660.h"
#include "americas/src/sub_story/game/peds/peds_142fd9800.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465ff4b0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1443e9120_32 *v1;
    struct s_142fd9800_0 *v2;

    v1 = (struct s_1443e9120_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_142fd9800_0 *)sub_142fd9660(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_142fd9800(v2, v1);
        }
    }
    return 0;
}
