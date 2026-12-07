#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140e9fca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/audio/audio_140e9fd60.h"

struct s_140e9fca0_0 *sub_140e9fca0(struct s_140e9fca0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2;
    struct s_140e9fca0_32 *v3;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_140e9fca0_32 *)a7;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x20_64 = (uint64_t)v3;
    *(uint128_u *)((void *)a1 + 40) = *(uint128_u *)a4;
    a1->f0x38_32 = v1;
    a1->f0x3c_32 = v2;
    *(uint128_t *)((void *)a1 + 64) = 0;
    a1->f0x50_8 = v3->f0x119_8;
    a1->f0x51_16 = 256;
    sub_140e9fd10(a1, __noarg, __noarg, a4);
    return a1;
}

void sub_140e9fd10(struct s_140e9fd10_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140e9fd60_1 *v1;
    uint128_t local_28;

    v1 = (struct s_140e9fd60_1 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_140e9fd60(&local_28, v1, a1->f0x0_64, (a4 & 0xffffffffffffff00) | a1->f0x50_8, 0, a1->f0x38_32);
        *(uint128_t *)((void *)a1 + 16) = local_28;
    }
    return;
}
