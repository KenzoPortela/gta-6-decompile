#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int8_t sub_144f8be40(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v3;
    void *v2;

    v1 = sub_144da10f0(a1);
    if (v1 == 0) {
        return (uint8_t)v1 & 0;
    }
    v2 = (void *)(v1 + 848);
    v1 = sub_144e92640(v2, 319);
    if (__builtin_expect(!!((uint32_t)v1 == -1), 1)) {
        return (uint8_t)v1 & 0;
    }
    if (a2 != 0) {
        if ((uint32_t)sub_144e92640(v2, 306) != -1) {
            v1 = 0;
            return (uint8_t)v1 & 1;
        }
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if ((uint32_t)sub_144e92640(v2, 303) != -1) {
            v1 = 0;
            return (uint8_t)v1 & 1;
        }
    }
    v3 = sub_144e92640(v2, 300);
    v1 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 == -1);
    return (uint8_t)v1 & 1;
}
