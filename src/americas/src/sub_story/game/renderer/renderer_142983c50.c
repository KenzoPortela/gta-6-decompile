#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142983c50.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4a50.h"

int8_t sub_142983c50(struct s_142983c50_0 *a1, uint16_t a2)
{
    struct s_142983c50_32 *v1;
    struct s_142983c50_33 *v2;
    uint8_t v3;
    uint16_t v4;
    void *v5;
    uint32_t v6, v9, v10;
    uint64_t v7, v8, v14;
    bool v11;
    int32_t v12, v13;

    v1 = *(ptr_u *)(g_147bbc050 + ((uint64_t)a2 << 3));
    v2 = (struct s_142983c50_33 *)v1->f0x30_64;
    v3 = 1;
    v4 = v2->f0x28_16;
    if (v4 == 0) {
        return v3;
    }
    v5 = (void *)v2->f0x20_64;
    v6 = *(uint32_u *)a1->f0x0_64;
    v7 = 0;
    v8 = (uint32_t)v4 - 1;
    for (;;) {
        v9 = (uint32_t)(v7 + v8) >> 1;
        v10 = *(uint32_u *)(v5 + ((uint64_t)v9 << 2));
        if (v10 == v6) break;
        v11 = v10 < v6;
        v12 = v11 ? (uint32_t)v8 : v9 - 1;
        v13 = v11 ? v9 + 1 : (uint32_t)v7;
        if (v13 > v12) {
            return v3;
        }
        v7 = (uint32_t)v13;
        v8 = (uint32_t)v12;
    }
    v14 = *(uint64_u *)(v2->f0x30_64 + ((uint64_t)v9 << 3));
    if (v14 != 0) {
        *(uint64_u *)a1->f0x8_64 = v14;
        v3 = 0;
    }
    return v3;
}
