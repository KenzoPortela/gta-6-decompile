#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c66f0.h"

float sub_1455c66f0(int32_t a1, void *a2)
{
    bool v1;
    uint64_t v2;
    float v3, v4;

    v1 = a1 == 0;
    if (v1) {
        return 0.0f;
    }
    if (!(v1 | (((uint32_t)a1 >> 31) & 1))) {
        v2 = 0;
        v3 = 0.0f;
        for (;;) {
            v4 = v3 + 1.0f;
            if ((*(uint8_t *)(*(uint64_u *)(a2 + (v2 << 3)) + 4497) & 2) != 0) {
                v3 = v4;
            }
            v2 = v2 + 1;
            if ((uint32_t)a1 == v2) {
                return v3 / (float)a1;
            }
        }
    }
    return 0.0f / (float)a1;
}
