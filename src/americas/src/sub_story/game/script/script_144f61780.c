#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144f61780.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9380.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc6b0.h"
#include "americas/src/sub_story/game/script/script_144f61840.h"
#include "americas/src/sub_story/game/script/script_144f618c0.h"

void sub_144f61780(void)
{
    struct s_144f61780_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v10, v13;
    uint64_t v3, v12;
    int32_t v7;
    void *v9, *v11;

    v1 = *(ptr_u *)&g_14ab7f648;
    v2 = v1->f0xc_32;
    v3 = sub_140ce9390();
    v4 = *(uint32_u *)&g_14875e52c;
    v5 = *(uint32_u *)&g_14875e528;
    v6 = *(uint32_u *)&g_14875e54c;
    if (v6 >= v2) {
        (void)(atomic_xchg8((uint64_t)&g_14928e5f0, 0));
        return;
    }
    v7 = (uint8_t)v3 != 0 ? v4 : v5;
    v8 = v6;
    for (;;) {
        if (v7 < 2) break;
        v9 = (void *)v1->f0x0_64;
        v10 = v8 & 0x1ffff;
        if (((v9 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v10 << 2)) & v1->f0x30_32) != 0)) == 0) {
            v11 = v9 + v10 * v1->f0x8_32;
            v12 = sub_144f618c0(v11, 0);
            sub_144f61840(v11, (uint32_t)v12, 0, 1);
        }
        v13 = v8 + 1;
        if (v2 == v13) {
            (void)(atomic_xchg8((uint64_t)&g_14928e5f0, 0));
            return;
        }
        v7 = v7 - 1;
        v8 = v13;
    }
    *(uint32_u *)&g_14875e54c = v8;
    return;
}
