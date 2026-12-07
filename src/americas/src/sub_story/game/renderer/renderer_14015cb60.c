#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14015cb60.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/system/system_14501dbe0.h"

uint64_t sub_14015cb60(struct s_14015cb60_0 *a1, uint32_t a2, struct s_14015cb60_2 *a3)
{
    uint32_t v1, v10, v11, v12, v14, v16;
    void *v2;
    uint64_t v3, v4, v5, v7, v8, v13, v15, v17;
    uint8_t v6;
    struct s_14015cb60_32 *v9;
    bool v18;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf427 + v5);
    if (v6 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v5) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(a3, 63);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    a3->f0xf64_32 = 0;
    v7 = a3->f0xf68_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a3->f0xf60_32 = 0;
    a3->f0xf68_64 = 0;
    a3->f0xf54_32 = 0;
    v8 = a3->f0xf58_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a3->f0xf50_32 = 0;
    a3->f0xf58_64 = 0;
    a3->f0x118_64 = (uint64_t)&g_1465a9410;
    sub_14501dbe0((void *)a3 + 3824);
    sub_14501dbe0((void *)a3 + 3760);
    sub_14501dbe0((void *)a3 + 3696);
    sub_14501dbe0((void *)a3 + 3632);
    sub_14501dbe0((void *)a3 + 3568);
    sub_14501dbe0((void *)a3 + 3504);
    sub_14501dbe0((void *)a3 + 3440);
    sub_14501dbe0((void *)a3 + 3376);
    sub_14501dbe0((void *)a3 + 3312);
    sub_14501dbe0((void *)a3 + 3248);
    sub_14501dbe0((void *)a3 + 3184);
    sub_14501dbe0((void *)a3 + 3120);
    sub_14501dbe0((void *)a3 + 3056);
    sub_14501dbe0((void *)a3 + 2992);
    sub_14501dbe0((void *)a3 + 2928);
    sub_14501dbe0((void *)a3 + 2864);
    sub_14501dbe0((void *)a3 + 2800);
    sub_14501dbe0((void *)a3 + 2736);
    sub_14501dbe0((void *)a3 + 2672);
    sub_14501dbe0((void *)a3 + 2608);
    sub_14501dbe0((void *)a3 + 2544);
    sub_14501dbe0((void *)a3 + 2480);
    sub_14501dbe0((void *)a3 + 2416);
    sub_14501dbe0((void *)a3 + 2352);
    sub_14501dbe0((void *)a3 + 2288);
    sub_14501dbe0((void *)a3 + 2224);
    sub_14501dbe0((void *)a3 + 2160);
    sub_14501dbe0((void *)a3 + 2096);
    sub_14501dbe0((void *)a3 + 2032);
    sub_14501dbe0((void *)a3 + 1968);
    sub_14501dbe0((void *)a3 + 1904);
    sub_14501dbe0((void *)a3 + 1840);
    sub_14501dbe0((void *)a3 + 1776);
    sub_14501dbe0((void *)a3 + 1712);
    sub_14501dbe0((void *)a3 + 1648);
    sub_14501dbe0((void *)a3 + 1584);
    sub_14501dbe0((void *)a3 + 1520);
    sub_14501dbe0((void *)a3 + 1456);
    sub_14501dbe0((void *)a3 + 1392);
    sub_14501dbe0((void *)a3 + 1328);
    sub_14501dbe0((void *)a3 + 1264);
    sub_14501dbe0((void *)a3 + 1200);
    sub_14501dbe0((void *)a3 + 1136);
    sub_14501dbe0((void *)a3 + 1072);
    sub_14501dbe0((void *)a3 + 1008);
    sub_14501dbe0((void *)a3 + 944);
    sub_14501dbe0((void *)a3 + 880);
    sub_14501dbe0((void *)a3 + 816);
    sub_14501dbe0((void *)a3 + 752);
    sub_14501dbe0((void *)a3 + 688);
    sub_14501dbe0((void *)a3 + 624);
    sub_14501dbe0((void *)a3 + 560);
    sub_14501dbe0((void *)a3 + 496);
    sub_14501dbe0((void *)a3 + 432);
    sub_14501dbe0((void *)a3 + 368);
    sub_14501dbe0((void *)a3 + 304);
    v9 = *(ptr_u *)&g_1499ab7b0;
    v10 = ((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32;
    v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    v12 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
    v13 = v9->f0x20_64;
    v14 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
    v15 = v12 & 0x1ffff;
    v16 = v12 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v9->f0x28_64 + (v15 << 2)) = ((uint32_t)v13 & 0x1ffff) | v16;
        v17 = atomic_cas64((uint64_t)&v9->f0x20_64, v13, ((v13 & 0xffffffff00000000) | v15) + 0x100000000);
        v18 = v13 == v17;
        v4 = v18 ? v13 : v17;
        if (v13 != v17) {
            v13 = v4;
        } else {
            break;
        }
    }
    if (v9->f0x18_64 != 0) {
        return sub_140189080(v9, a3);
    }
    return v4;
}
