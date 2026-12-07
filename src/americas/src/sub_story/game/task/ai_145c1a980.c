#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c1a980.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/physics/physics_141e09fb0.h"

void sub_145c1a980(struct s_145c1a980_0 *a1, uint8_t a2)
{
    struct s_145c1a980_32 *v1;
    uint8_t v2, v5, v7;
    uint32_t v3, v4, v6;

    v1 = (struct s_145c1a980_32 *)a1->f0x8_64;
    memset(v1->f0x10_64, 0, v1->f0x20_32);
    *(uint64_u *)(a1->f0x8_64 + 48) = 0;
    sub_141e09fb0(a1, 0);
    if (a2 != 0) {
        v2 = a1->f0xbc_8;
        v3 = a1->f0xa8_32;
        v4 = a1->f0x1c_32;
        v5 = 2;
    } else {
        v6 = a1->f0x1c_32;
        a1->f0xac_32 = a1->f0xa8_32;
        a1->f0x20_32 = v6;
        v7 = a1->f0xbc_8;
        a1->f0xba_8 = 0;
        v2 = v7 & 0xf7;
        v3 = 0xffffffff;
        v4 = 0;
        v5 = 0;
    }
    a1->f0xa4_32 = v3;
    a1->f0x18_32 = v4;
    a1->f0xa8_32 = 0xffffffff;
    a1->f0x1c_32 = 0;
    a1->f0xbc_8 = (v2 & 0xf9) | v5;
    a1->f0xbb_8 = 0;
    return;
}
