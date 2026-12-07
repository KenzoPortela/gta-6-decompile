#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419cd340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ec80.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9ea0.h"

int32_t sub_1419cd340(uint64_t a1)
{
    uint64_t v1;

    sub_140004b40(&g_14ab444b8);
    v1 = sub_1419cd380(a1);
    sub_144d9dab0(&g_14ab444b8);
    return v1;
}

int8_t sub_1419cd380(uint64_t a1)
{
    uint64_t v1;
    void *v2, *v5, *v7;
    struct s_1419cd380_32 *v3;
    uint32_t v4, v6, v8, v9, v10;

    v1 = a1 >> 32;
    if ((uint8_t)sub_1453e9ea0(a1, (uint32_t)(a1 >> 32)) != 0) {
        v2 = *(ptr_u *)&g_14ab44480;
        v3 = *(ptr_u *)(v2 + (v1 << 3));
        if (v3 != NULL) {
            if (v3->f0x4_32 != 0) {
                return 1;
            }
        }
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_14ab44410 + ((uint64_t)((uint32_t)a1 % *(uint32_u *)&g_14ab44418) << 2));
    if (v4 == -1) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14ab44400;
    v6 = v4;
    for (;;) {
        v7 = v5 + (uint64_t)v6 * 12;
        if (*(uint32_u *)v7 == (uint32_t)a1) break;
        v8 = *(uint32_u *)(v7 + 8);
        if (v8 == -1) {
            return 0;
        }
        v6 = v8;
    }
    v9 = *(uint32_u *)(v7 + 4);
    if (v9 == -1) {
        return 0;
    }
    v10 = ~v9;
    return (v10 & 0x3fffff) != 0;
}
