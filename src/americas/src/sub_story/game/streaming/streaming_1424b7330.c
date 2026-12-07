#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1424b7330.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"

uint64_t sub_1424b7330(void *a1, uint32_t a2)
{
    struct s_1424b7330_33 *v1;
    uint32_t v2;
    uint16_t v3;
    uint64_t v4;

    v1 = (struct s_1424b7330_33 *)sub_140b1ed80(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200), a2);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return (uint64_t)v1;
    }
    v3 = v1->f0x38_16;
    if (v3 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return (uint64_t)v1;
    }
    v1 = (struct s_1424b7330_33 *)v1->f0x30_64;
    v4 = (uint32_t)v3 << 3;
    while (*(uint32_u *)((void *)v1 + 4) != 0xc76bc07d) {
        v1 = (void *)v1 + 8;
        if (v4 == 8) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return (uint64_t)v1;
        }
        v4 = v4 - 8;
    }
    v2 = *(uint32_u *)v1;
    *(uint32_u *)a1 = v2;
    return (uint64_t)v1;
}

void *sub_1424b7390(uint32_t a1)
{
    uint32_t v1, v8;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t local_c;

    sub_1424b7330(&local_c, a1);
    v1 = local_c;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint16_u *)&g_14ab72ed8;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_14ab72ed0;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + v6 * 72);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v1 ? v6 : ~v6 + v4;
        v5 = v8 < v1 ? (uint64_t)v7 + 72 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + (uint64_t)v2 * 72 && *(uint32_u *)v5 == v1) {
        return (void *)(v5 + 8);
    }
    return NULL;
}

void sub_1424b7410(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint32_t local_1c;

    sub_1424b7330(&local_1c, a3);
    v1 = local_1c;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
    } else {
        sub_14182f040(a1, a2, v1, 0, 0, 0);
    }
    return;
}
