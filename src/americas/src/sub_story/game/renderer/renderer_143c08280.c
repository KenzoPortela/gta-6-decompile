#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c08280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/frontend/frontend_141517720.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c32d00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_143c08280(struct s_143c08280_0 *a1)
{
    struct s_143c08280_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6, v8, v9, v11;
    struct s_141517720_2 *v7;
    struct s_143c32d00_0 *v10;
    uint8_t local_38[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x700bcb9543335057;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c08280_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x20_64;
    v5 = v1->f0x10_64;
    v6 = v1->f0x18_64;
    *(uint64_u *)local_38 = v5;
    *(uint64_u *)&local_38[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_141517720_2 *)sub_14526e340(local_38);
        v1 = (struct s_143c08280_32 *)a1->f0x0_64;
    }
    v8 = v1->f0x0_64;
    v9 = v1->f0x8_64;
    *(uint64_u *)local_38 = v8;
    *(uint64_u *)&local_38[8] = v9;
    if (v8 == 0) {
        v10 = NULL;
    } else {
        v10 = (struct s_143c32d00_0 *)sub_14526e340(local_38);
    }
    v11 = sub_143c32d00(v10, v7, v4, v3, v2 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v11;
    return sub_144d9dab0(&g_14aad44e0);
}
