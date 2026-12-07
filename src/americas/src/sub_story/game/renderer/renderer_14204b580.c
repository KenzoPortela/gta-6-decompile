#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204b580.h"
#include "americas/src/sub_story/game/audio/audio_141168770.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a1610.h"
#include "americas/src/sub_story/game/audio/audio_1454fd3b0.h"

uint64_t sub_14204b580(struct s_14204b580_0 *a1)
{
    void *v1, *v6, *v7;
    uint64_t v2, v8, v9, v10;
    uint16_t v3, v5;
    uint32_t v4;

    v1 = *(ptr_u *)&g_149dc6240;
    v2 = sub_1454fd3b0(v1, a1->f0x10_32);
    a1->f0x38_32 = v2;
    v3 = a1->f0x20_16;
    if (v3 == 0) {
        return v2;
    }
    if (a1->f0x32_16 >= v3) {
        a1->f0x30_16 = v3;
        v4 = v3;
    } else {
        sub_1411a1610((void *)a1 + 40, v3, a1->f0x30_16);
        v5 = a1->f0x20_16;
        a1->f0x30_16 = v3;
        if (v5 == 0) {
            return v5;
        }
        v4 = v5;
        v1 = *(ptr_u *)&g_149dc6240;
    }
    v6 = (void *)a1->f0x18_64;
    v7 = (void *)a1->f0x28_64;
    v8 = (uint16_t)((uint16_t)v4 > 1 ? v4 : 1);
    v9 = 0;
    do {
        v10 = v9 << 2;
        v2 = sub_1454fd3b0(v1, *(uint32_u *)(v6 + v10));
        *(uint32_u *)(v7 + v10) = v2;
        v9 = v9 + 1;
    } while (v8 != v9);
    return v2;
}
