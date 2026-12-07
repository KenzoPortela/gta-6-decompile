#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b2bc10.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/animation/animation_141d5d5b0.h"

uint64_t sub_145b2bc10(uint64_t a1, struct s_145b2bc10_1 *a2, struct s_145b2bc10_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_145b2bc10_32 *v1;
    struct s_145b2bc10_33 *v2;
    uint8_t v3, v4;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_145b2bc10_32 *)a6;
    v2 = (struct s_145b2bc10_33 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v3 = a2->f0xb8_8;
    if (v3 != 0) {
        v4 = v3;
    } else {
        sub_145b2bc90(v2->f0x58_64, v2->f0x60_64, &local_20, v1->f0x10_32, v1->f0x30_32);
        v2 = (struct s_145b2bc10_33 *)local_30;
        v4 = *(uint8_t *)((void *)v2 + 184);
    }
    if ((v4 & 1) != 0) {
        return (uint64_t)v2;
    }
    return sub_141d5d5b0(local_28, local_20);
}

void sub_145b2bc90(void *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = a5;
    v2 = a2;
    v3 = (int32_t)(((v1 >> 31) & a2) + v1);
    if (v2 <= v3) {
        v4 = 0xffffffff;
        *(uint32_u *)a3 = v4;
        return;
    }
    while (*(uint32_u *)(a1 + (v3 << 2)) != a4) {
        v3 = v3 + 1;
        if (v2 == v3) {
            v4 = 0xffffffff;
            *(uint32_u *)a3 = v4;
            return;
        }
    }
    v4 = v3;
    *(uint32_u *)a3 = v4;
    return;
}
