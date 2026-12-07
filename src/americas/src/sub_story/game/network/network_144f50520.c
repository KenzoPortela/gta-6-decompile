#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f50520.h"

int8_t sub_144f50520(float a1, void *a2, uint32_t a3, float a4)
{
    uint64_t v1, v3;
    float v2;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = a4 * a1;
        v1 = a3;
        v3 = 0;
        while (!(*(float_u *)(a2 + (v3 << 2)) > v2)) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return *(uint8_t *)(g_146186890 + v1);
            }
        }
        v1 = (uint32_t)v3;
    }
    return *(uint8_t *)(g_146186890 + v1);
}
