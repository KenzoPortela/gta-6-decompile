#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cbc80.h"
#include "americas/src/sub_story/game/audio/audio_140078120.h"
#include "americas/src/sub_story/game/audio/audio_1443ad620.h"

int32_t sub_1455cbc80(void)
{
    uint32_t v1, v3, v4;
    void *v2, *v5, *v6;
    int32_t v7, v9;
    uint64_t v8, v10;

    v1 = *(uint32_u *)&g_149ae9940;
    v2 = *(ptr_u *)&g_149ae9938;
    v3 = v1;
    v4 = 350;
    do {
        v5 = v2 + ((int64_t)(int32_t)v3 << 5);
        v6 = v5 + 24;
        if (*(uint8_t *)v6 == 1 && *(uint32_u *)(v5 + 16) == 0) {
            v7 = v1 + 1;
            *(uint8_t *)v6 = 0;
            v8 = (int64_t)v7 * 1570730897;
            *(uint32_u *)&g_149ae9940 = v7 - ((uint32_t)((int64_t)v8 >> 39) + (uint32_t)(v8 >> 63)) * 350;
            return v3;
        }
        v9 = v3 + 1;
        v10 = (int64_t)v9 * 1570730897;
        v3 = v9 - ((uint32_t)((int64_t)v10 >> 39) + (uint32_t)(v10 >> 63)) * 350;
        v4 = v4 - 1;
    } while (v4 != 0);
    return 0xffffffff;
}
