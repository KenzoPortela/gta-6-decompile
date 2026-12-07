#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140689390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/network/network_1406893f0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int8_t sub_140689390(struct s_140689390_0 *a1)
{
    struct s_140689410_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_140689410_0 *)sub_144eda820(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1406893f0(v1) != 0) {
        if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
            v2 = a1->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0) {
                return 0;
            }
        }
        v3 = sub_144dc0540(a1, 0);
        return (uint8_t)v3 ^ 1;
    }
    return 0;
}
