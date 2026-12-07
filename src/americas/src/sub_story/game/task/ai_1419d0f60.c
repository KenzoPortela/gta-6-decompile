#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419d0f60.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_140137c80.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/script/script_1418abb50.h"
#include "americas/src/sub_story/game/animation/animation_1449532f0.h"

void sub_1419d0f60(struct s_1419d0f60_0 *a1)
{
    uint32_t v1, v7;
    uint16_t v2, v5;
    uint64_t v3, v8;
    void *v4, *v9;
    int64_t v6;
    struct s_1419d0f60_32 *v10;

    v1 = a1->f0x60_32;
    if (v1 > 43) {
        v2 = *(uint16_u *)&g_149febad0;
        if (v2 != *(uint16_u *)&g_149febad8) {
            v3 = v2;
        } else {
            sub_1449532f0((uint64_t)v2 + 16, v2);
            v3 = *(uint16_u *)&g_149febad0;
        }
        v4 = *(ptr_u *)&g_149febac8;
        v5 = v3 + 1;
        *(uint16_u *)&g_149febad0 = v5;
        v6 = (uint32_t)((uint64_t)v5 - 1);
        *(uint64_u *)(v4 + ((uint64_t)(uint16_t)v3 << 3)) = 0;
        if (v5 < 46) {
            *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v6 << 3)) = a1;
            return;
        }
        v7 = a1->f0x60_32;
        v8 = (uint64_t)v5 + 0xfffffffe;
        for (;;) {
            v9 = v4 + ((uint64_t)(uint32_t)v8 << 3);
            v10 = *(ptr_u *)v9;
            if (v10->f0x60_32 < v7) break;
            *(ptr_u *)(v4 + (v6 << 3)) = v10;
            *(uint64_u *)v9 = 0;
            if (v6 <= 45) {
                v6 = 44;
                *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v6 << 3)) = a1;
                return;
            }
            v8 = v8 - 1;
            v6 = v6 - 1;
        }
        v6 = (uint32_t)v6;
    } else {
        v6 = v1;
        v4 = *(ptr_u *)&g_149febac8;
    }
    *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v6 << 3)) = a1;
    return;
}
