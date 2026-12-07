#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffb7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140603590.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_141ffb7a0(uint32_t a1, struct s_141ffb7a0_1 *a2, float a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v4, v6;
    bool v3;
    uint32_t v5;

    v1 = (void *)a5;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v1 = 0;
    if (25.0f > a3) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = a1 == 3;
    *(uint8_t *)a4 = v3;
    v4 = sub_144eb3550(a2->f0x9c_32);
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = (uint32_t)sub_140603590(v4 + 128, 11);
    }
    if (a1 != 2 || *(uint32_u *)&g_14abbef40 - v5 < 5001) {
        v6 = v3;
    } else {
        *(uint8_t *)v1 = 1;
        v6 = *(uint8_t *)a4;
    }
    v2 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 | *(uint8_t *)v1);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
