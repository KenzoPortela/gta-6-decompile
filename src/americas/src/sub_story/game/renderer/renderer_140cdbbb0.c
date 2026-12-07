#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbbb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/streaming/streaming_140466210.h"
#include "americas/src/sub_story/game/scene/scene_142a81d40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140cdbbb0(struct s_140cdbbe0_0 *a1)
{
    if ((uint8_t)sub_14031f7a0() == 0) {
        return;
    }
    sub_140cdbbe0(a1); return;
}

void sub_140cdbbe0(struct s_140cdbbe0_0 *a1)
{
    void *v1, *v7;
    struct s_140cdbbe0_32 *v2;
    uint32_t v3, v5;
    uint64_t v4, v8;
    struct s_140cdbbe0_33 *v6, *v9;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = (void *)a1 + 5152;
    sub_140004b40(v1);
    if ((uint8_t)sub_140466210(a1->f0x1fcc_32, a1->f0x1fd0_64) != 0) {
        sub_144d9dab0(v1); return;
    }
    v2 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff0000011d;
    v3 = v2->f0x4_32 + 1;
    v4 = 0xffffffffffffff40;
    for (;;) {
        v5 = v3 - 1;
        if (v3 == 1) {
            v6 = (void *)v2 + 96;
            break;
        }
        v7 = (void *)v2->f0x8_64;
        v8 = v4 + 192;
        if (*(uint32_u *)(v7 + v4 + 336) == 285) {
            v6 = v7 + v8;
            break;
        }
        v3 = v5;
        v4 = v8;
    }
    sub_1403c9020(local_68);
    v9 = v6->f0x94_32 != -1 ? v6 : NULL;
    sub_142a81d40((void *)a1 + 5184, 0x546f6afe, v9, 0);
    sub_142a81d40((void *)a1 + 0x2790, 0xc9a06d6f, v9, 0);
    sub_142a81d40((void *)a1 + 0x3ae0, 0xeeadcda0, v9, 0);
    sub_142a81d40((void *)a1 + 0x4e30, 0xa6eaafee, v9, 0);
    sub_142a81d40((void *)a1 + 0x9b70, 0x1810960a, v9, 0);
    sub_142a81d40((void *)a1 + 0xaec0, 0x8e8fc858, v9, 0);
    sub_142a81d40((void *)a1 + 0xc210, 0x70acb9bd, v9, 0);
    sub_144d9dab0(v1); return;
}
