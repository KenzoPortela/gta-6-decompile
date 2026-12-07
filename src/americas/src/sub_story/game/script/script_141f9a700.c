#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9a700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int32_t sub_141f9a700(struct s_141f9a700_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v5, v7, v8;
    struct s_141f9a700_32 *v3;
    struct s_141f9a700_33 *v4;
    struct s_141f9a700_34 *v6;

    v1 = sub_144da28f0(a1->f0x9c_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_141f9a700_33 *)sub_145226dc0(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x660_32;
    if (v5 == 0x1ffff) {
        return 0;
    }
    v6 = *(ptr_u *)&g_14abb6918;
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v5 & 0xfffe0000) && v7 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a1) {
        return v2;
    }
    return 0;
}
