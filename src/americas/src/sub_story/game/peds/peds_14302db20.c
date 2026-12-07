#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302db20.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"

int32_t sub_14302db20(uint8_t a1, uint32_t a2)
{
    uint64_t rdi;
    uint64_t v1;
    uint32_t v2;
    struct s_1453d8250_0 *v3;

    if (a1 != 3) {
        return 0;
    }
    v1 = sub_144eb1320(a2);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_144e71090(a2) != 0) {
        return v2;
    }
    v3 = (struct s_1453d8250_0 *)sub_144eda820(a2);
    if (v3 != NULL) {
        if ((uint8_t)sub_1453d8250(v3, 0, 0, 1) != 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e3fa30)(a2, 0, 0)   == 0) {
                return v2;
            }
        }
    }
    return 0;
}
