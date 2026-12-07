#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b10a0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2580.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_1456b10a0(struct s_1456b10a0_0 *a1, uint128_t a2, uint32_t a3)
{
    if (a3 != 1) {
        return 1;
    }
    return sub_1456b10c0(a1->f0x30_8, a1->f0x9c_32, a2);
}

int8_t sub_1456b10c0(uint8_t a1, uint32_t a2, float a3)
{
    uint64_t v1, v2;

    v1 = sub_144e24670(a2);
    if (v1 == 0) {
        return 0;
    }
    if (*(uint8_t *)(v1 + 4688) == 1) {
        v2 = sub_144eb35a0(a1, a2);
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v2 = (uint32_t)sub_1413a28a0(*(uint32_u *)(v2 + (uint64_t)*(uint8_t *)(v1 + 4689) * 208 + 196));
            if ((float)(int64_t)v2 > a3) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
