#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452234f0.h"
#include "americas/src/sub_story/game/audio/audio_140009e40.h"
#include "americas/src/sub_story/game/audio/audio_14000a370.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

uint64_t sub_1452234f0(struct s_145223500_0 *a1)
{
    return sub_145223500(a1);
}

struct s_145223500_16 *sub_145223500(struct s_145223500_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v7, v8;
    uint64_t v4, v6, v9, v10;
    struct s_145223500_16 *v5;

    v1 = (void *)a1 - 320;
    v2 = *(uint32_u *)v1;
    v3 = (void *)a1 - 336;
    v4 = *(uint64_u *)v3;
    v5 = (struct s_145223500_16 *)((v2 + v4 + 7) & 0xfffffffffffffff8);
    v6 = (uint64_t)v5 + 124;
    v7 = *(uint64_u *)((void *)a1 - 304);
    if (v7 > (uint32_t)v6 - (uint32_t)v4) {
        v8 = (uint32_t)(uint64_t)v5 - (uint32_t)v4 + 120;
    } else if (v2 < v7) {
        v5 = (struct s_145223500_16 *)sub_14000a370(v3, 124);
        v8 = *(uint32_u *)v1 - 4;
    } else if (v6 > *(uint32_u *)((void *)a1 - 328) + v4) {
        v5 = (struct s_145223500_16 *)sub_14000a370(v3, 124);
        v8 = *(uint32_u *)v1 - 4;
    } else {
        v8 = (uint32_t)(uint64_t)v5 - (uint32_t)v4 + 120;
    }
    *(uint32_u *)v1 = v8;
    *(ptr_u *)a1->f0x58_64 = v5;
    a1->f0x60_64 = a1->f0x58_64;
    a1->f0x58_64 = (uint64_t)v5 + 112;
    *(v256_u *)((void *)v5 + 88) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v5 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v5 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    v9 = a1->f0x78_64;
    if (v9 == 0) {
        *(ptr_u *)((void *)a1 - 264) = (void *)v5 + 96;
    } else {
        v5->f0x60_64 = v9;
        a1->f0x78_64 = 0;
    }
    v10 = a1->f0x80_64;
    if (v10 != 0) {
        v5->f0x68_64 = v10;
        a1->f0x80_64 = 0;
    } else {
        *(ptr_u *)((void *)a1 - 256) = (void *)v5 + 104;
    }
    return v5;
}
