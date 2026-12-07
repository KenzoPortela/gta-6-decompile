#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141525020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140158b10.h"
#include "americas/src/sub_story/game/stats/stats_1404e5860.h"
#include "americas/src/sub_story/game/renderer/renderer_141525110.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_141525020(struct s_141525020_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 16;
    if (__builtin_expect(!!((uint8_t)sub_141525090(a1->f0x8_64 & 0xfffffffffffffff0) != 0), 0)) {
        sub_141525110(v1); return;
    }
    sub_141525060(v1); return;
}

void sub_141525060(struct s_141525060_0 *a1)
{
    if (__builtin_expect(!!((a1->f0x68_8 & 1) != 0), 0)) {
        sub_1415252c0(&g_1476d51d8, a1);
        a1->f0x68_8 = a1->f0x68_8 & 0xfe;
    }
    return;
}

int8_t sub_141525090(struct s_141525090_0 *a1)
{
    uint8_t v1;
    struct s_141525090_32 *v2;
    uint32_t v3, v4;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 4), 0)) {
        if (__builtin_expect(!!(v1 != 2), 0)) {
            if (v1 != 3) {
                return 0;
            }
            v2 = (struct s_141525090_32 *)sub_144e59150(a1->f0x9c_32);
            if (__builtin_expect(!!((v2->f0x2b_8 & 2) != 0), 0)) {
                return 1;
            }
            v3 = a1->f0xe8_32 & 0x380000;
        } else {
            v3 = a1->f0xe8_32 & 0x380000;
        }
        if (v3 != 0x180000) {
            return 0;
        }
    } else {
        v4 = a1->f0xb4_32 & 0x3e;
        if (__builtin_expect(!!(v4 != 10), 0)) {
            return 0;
        }
        v3 = v4;
    }
    return (a1->f0xec_8 & 0x20) == 0;
}
