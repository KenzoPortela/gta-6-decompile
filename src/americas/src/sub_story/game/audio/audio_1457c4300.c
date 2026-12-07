#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c4300.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/task/ai_14516b710.h"

void sub_1457c4300(struct s_1457c4300_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v8;
    uint64_t v2, v3, v6, v7;
    struct s_14516b740_0 *v5;

    v1 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v2 = (uint64_t)(a2 >> 5) << 2;
    v3 = (uint64_t)a1 + v2 + 1136;
    v4 = *(uint32_u *)v3;
    if (!((v4 >> (a2 & 0x1f)) & 1)) {
        *(uint32_u *)v3 = v4 | v1;
    }
    v5 = (struct s_14516b740_0 *)a1->f0x20_64;
    v6 = ((uint64_t (*)(FD_ANYARGS))sub_141096880)(v5, a1->f0x68_32, 1);
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = v6 + v2 + 480;
        v8 = *(uint32_u *)v7;
        if ((v8 & v1) == 0) {
            *(uint32_u *)v7 = v8 | v1;
        }
    }
    return;
}
