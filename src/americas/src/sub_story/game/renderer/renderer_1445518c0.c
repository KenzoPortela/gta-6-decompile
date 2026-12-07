#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1445518c0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1445518c0(uint32_t a1)
{
    struct s_1445518c0_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v8, v9, v10;
    void *v5, *v7;
    uint32_t v6;
    uint8_t local_8[8];

    v1 = (struct s_1445518c0_32 *)sub_144f1bf10(a1);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x24_32;
    v3 = (uint32_t)(((uint64_t)v2 << 2) + 15) & 0xfffffff0;
    ((void (*)(FD_ANYARGS))__chkstk)(255);
    v4 = (uint64_t)local_8 - v3;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v5 = (void *)v1->f0x30_64;
    if (v5 == NULL) {
        v6 = 0xffffffff;
    } else {
        v7 = v5 + 8;
        v8 = 0;
        do {
            *(uint32_u *)(v4 + (v8 << 2)) = *(uint32_u *)(*(uint64_u *)v7 + 48);
            v8 = v8 + 1;
            v7 = v7 + 192;
        } while (v2 != v8);
        v9 = *(uint64_u *)&g_14ab7ef38;
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v10;
        v6 = *(uint32_u *)(v4 + ((uint64_t)(((uint32_t)v10 & 0x7fffffff) % v2) << 2));
    }
    return v6;
}
