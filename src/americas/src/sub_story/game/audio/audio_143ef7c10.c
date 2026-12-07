#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143ef7c10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void *sub_143ef7c10(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint64_u *)a2;
    *(uint64_u *)a1 = v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)a1 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)a1 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    *(uint64_u *)a2 = 0;
    if (*(uint64_u *)&g_14abce178 == 0) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)a2 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)a2 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            return a1;
        }
    }
    return a1;
}
