#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b95820.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588a9c0.h"

struct s_141b95820_0 *sub_141b95820(struct s_141b95820_0 *a1, struct s_141b95820_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v6, v7, v8;
    void *v3, *v5;
    struct s_14588a9c0_0 *v9;

    v1 = a2->f0x20_32;
    a1->f0x0_32 = v1;
    a1->f0x4_32 = 0xfffffff;
    a1->f0x8_32 = a2->f0x24_32;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab43000 + ((uint64_t)(v1 % *(uint32_u *)&g_14ab43008) << 2));
    if (v2 == -1) {
        return a1;
    }
    v3 = *(ptr_u *)&g_14ab42ff0;
    v4 = v2;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            return a1;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 == -1) {
        return a1;
    }
    v8 = v7 & 0x3fffff;
    if (v8 != 0x3fffff) {
        v9 = (struct s_14588a9c0_0 *)sub_141722fb0(((*(uint32_u *)&g_14ab42f7c & 0x3f) << 22) | v8);
        if (v9 == NULL) {
            __trap("bp");
        }
        sub_14588a9c0(v9, a1, a3);
    }
    return a1;
}
