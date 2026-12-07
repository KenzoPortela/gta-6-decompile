#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d81690.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_141186fc0.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"
#include "americas/src/sub_story/game/stats/stats_145b25e40.h"

struct class_1463fad18 *class_1463fad18::ctor()
{
    void *v1, *v7;
    struct s_141d81690_32 *v2;
    uint32_t v3, v5;
    uint64_t v4, v8;
    struct s_141d81690_33 *v6;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct class_1463fad18_vtbl *)((void *)&g_1463fad18));
    sub_1457429e0(((struct s_140187f80_1 *)(v1)));
    v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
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
    *(uint64_u *)&local_68[16] = 0xffffffff000002a2;
    v3 = v2->f0x4_32 + 1;
    v4 = 0xffffffffffffff40;
    for (;;) {
        v5 = v3 - 1;
        if (v3 == 1) {
            v6 = ((struct s_140061300_0 *)(((char *)((void *)v2)) + 96));
            break;
        }
        v7 = (void *)v2->f0x8_64;
        v8 = v4 + 192;
        if (*(uint32_u *)(((char *)(v7)) + v4 + 336) == 674) {
            v6 = ((struct s_140061300_0 *)(((char *)(v7)) + v8));
            break;
        }
        v3 = v5;
        v4 = v8;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    if (v6->f0x94_32 != -1) {
        sub_145b25e40(v6, v1);
    }
    return this;
}
