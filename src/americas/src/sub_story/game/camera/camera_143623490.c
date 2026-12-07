#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143623490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int8_t sub_143623490(uint32_t a1)
{
    struct s_143623490_32 *v1;
    uint64_t v2;
    uint8_t v3;

    if ((uint8_t)sub_144da28f0(a1) == 0) {
        return 0;
    }
    v1 = (struct s_143623490_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x1d14_8 == 1) {
        v2 = sub_1404d9960(*(uint64_u *)(sub_144da6540(a1) + 4280));
        v3 = 1;
        if ((uint16_t)v2 == 32 || (uint16_t)v2 == 64 || (uint16_t)v2 == 512) {
            return v3;
        }
    }
    return 0;
}
