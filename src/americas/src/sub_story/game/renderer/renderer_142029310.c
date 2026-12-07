#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142029310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"

int8_t sub_142029310(void *a1, struct s_142029310_1 *a2, uint8_t a3)
{
    uint32_t v1;
    struct s_142029310_32 *v2;
    uint64_t v3, v5;
    uint8_t v4;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x30_32;
    if (!(((uint32_t)28 >> (v1 & 0x1f)) & 1)) {
        return 0;
    }
    if ((a2->f0xed_8 & 1) == 0) {
        if ((uint8_t)v1 != 3) {
            return 0;
        }
        v2 = (struct s_142029310_32 *)sub_144eda820(a2->f0x9c_32);
        if (v2 == NULL || (v2->f0x41_8 & 0x20) == 0) {
            return 0;
        }
    }
    v3 = sub_1452c9e40(a2);
    v4 = 1;
    if (v3 != 0) {
        return v4;
    }
    if ((a3 & 2) == 0) {
        if (*(uint8_t *)&g_148765aa9 != 1) {
            return v4;
        }
        v5 = sub_14530eff0(a2, 9);
        return (uint8_t)v5 ^ 1;
    }
    return 0;
}
