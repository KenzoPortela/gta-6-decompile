#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143762860.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_142105720.h"

int32_t sub_143762860(struct s_143762860_0 *a1)
{
    uint32_t v1;
    uint32_t v2, v3, v4;

    v1 = a1->f0xc_32;
    if (v1 != 3) {
        v2 = *(uint32_u *)(v1 > 0 ? (uint64_t)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 2) : (uint64_t)&g_1466723e0);
        a1->f0xc_32 = 3;
        if (v1 > 2) {
            v3 = v1;
        } else {
            v4 = v1;
            for (;;) {
                v3 = v4 + 1;
                *(uint32_u *)((void *)a1 + ((uint64_t)v4 << 2)) = v2;
                if (v4 != 2) {
                    v4 = v3;
                } else {
                    break;
                }
            }
        }
    } else {
        v3 = v1;
    }
    return v3;
}
