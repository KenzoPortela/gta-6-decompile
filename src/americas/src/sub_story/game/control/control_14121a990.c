#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14121a990.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_14121aa40.h"
#include "americas/src/sub_story/game/peds/peds_14121ac60.h"

uint64_t sub_14121a990(struct s_14121a990_0 *a1)
{
    struct s_14121a990_32 *v1, *v6;
    uint32_t v2, v4, v7;
    uint8_t v3, v5;

    v1 = (struct s_14121a990_32 *)a1->f0x40_64;
    v2 = v1->f0x34_32;
    v3 = ((v2 & 0x280000) != 0x80000) & (uint8_t)v2;
    v4 = v2 & 0x300000;
    v5 = (v4 != 0) | v3;
    if (v5 == 1) {
        v1->f0x34_32 = v2 & 0xffcffffe;
    }
    v1->f0x102_8 = v1->f0x102_8 | 2;
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a1->f0x40_64 + 238));
    sub_14121aa40(a1);
    sub_14121ac60(a1);
    v6 = (struct s_14121a990_32 *)a1->f0x40_64;
    v6->f0x24_8 = v6->f0x24_8 | 1;
    if (v5 != 0) {
        v6 = (struct s_14121a990_32 *)a1->f0x40_64;
        v7 = v6->f0x34_32;
        v6->f0x34_32 = ((v7 & 0xffcfffff) ^ ((uint32_t)(v3 ^ (uint8_t)v7) & 1)) | v4;
    }
    return (uint64_t)v6;
}
