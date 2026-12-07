#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e01860.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"

uint64_t sub_143e01860(int16_t a1, void *a2)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6;
    struct s_1406b19e0_16 *v7;
    uint8_t local_138[16];
    uint8_t local_128[264];

    v1 = *(uint8_t *)a2;
    if (v1 < 88) {
        if (v1 == 0) {
            v2 = 105;
        } else {
            if (v1 != 68) {
                return 0;
            }
            v2 = 100;
        }
    } else if (v1 == 120) {
        v2 = 120;
    } else if (v1 == 100) {
        v2 = 100;
    } else {
        if (v1 != 88) {
            return 0;
        }
        v2 = 88;
    }
    v3 = a2 + 1 - (v1 == 0);
    if (*(uint8_t *)v3 == 0) {
        v4 = 1;
    } else {
        ((uint64_t (*)(FD_ANYARGS))atoi)(v3,   &v5);
        v4 = (int32_t)v5;
    }
    sub_1400b8000(local_138, "%%.*%c", v2);
    sub_144e4cc20(local_128, local_138, v4, (uint32_t)a1);
    v6 = strlen(local_128);
    v7 = (struct s_1406b19e0_16 *)sub_1406b19e0(local_128, (uint32_t)v6, 0);
    return (uint64_t)v7;
}
