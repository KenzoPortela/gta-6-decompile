#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f35510.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"

int8_t sub_143f35510(void *a1, uint64_t a2)
{
    uint64_t v1, v5, v6, v7;
    uint32_t v2;
    uint8_t v3;
    uint16_t v4;

    v1 = (uint64_t)(((uint32_t)a2 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint8_t *)(g_14abbf427 + v1);
    if (v3 != 255) {
        v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * ((uint32_t)a2 & 0x1ffff) + v3) << 1));
        if (v4 != 0xffff) {
            v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                v7 = v4 * *(uint64_u *)(v5 + 8);
                VCALL(a1, 2)(a1, a2, v6 + v7, v7);
                return 1;
            }
        }
    }
    return 0;
}
