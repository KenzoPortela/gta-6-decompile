#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141abcf90.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/audio/audio_141abd030.h"

int8_t sub_141abcf90(struct s_141abcf90_0 *a1)
{
    struct s_141abcf90_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v9, v10;
    uint8_t v5, v8;
    uint64_t local_10;

    v1 = (struct s_141abcf90_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    v4 = v2 + 0x1fffff;
    local_10 = v3;
    v5 = (v4 >= v3) & (v2 <= v3);
    if (v5 == 1) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_10 - v6;
        v8 = (uint64_t)&local_10 < v6;
        v9 = (v4 & 0xffffffffffffff00) | v8;
        if (((v7 > 0xffffff) | v8) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_141abcf90_32 *)a1->f0x0_64;
        }
    } else {
        v9 = (v4 & 0xffffffffffffff00) | v5;
    }
    v10 = sub_141abd030(v3 + 8, v1->f0x8_32, (v9 & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v10;
    return v10;
}
