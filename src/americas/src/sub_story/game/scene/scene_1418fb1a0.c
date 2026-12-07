#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418fb1a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/audio/audio_1451d3c40.h"

uint64_t sub_1418fb1a0(struct s_1418fb1a0_0 *a1)
{
    return sub_1418fb1b0(*(uint64_u *)a1->f0x78_64, (void *)a1 - 16);
}

uint64_t sub_1418fb1b0(struct s_1418fb1b0_0 *a1, struct s_1418fb1b0_1 *a2)
{
    uint64_t v1, v2, v3;
    uint8_t v4;
    void *v5;

    v1 = sub_1418fb220(a1, a2->f0x128_32);
    v2 = a2->f0xd0_64;
    if (v2 != 0) {
        v1 = sub_1451d3c40(a1->f0x8_16);
        if (v1 != 0) {
            v3 = *(uint64_u *)v1;
            v4 = (a1->f0x64d_8 + 1) & 0xf;
            a1->f0x64d_8 = v4;
            v1 = (uint32_t)v4 << 4;
            v5 = (void *)a1 + v1;
            *(uint64_u *)(v5 + 1256) = v3;
            *(uint64_u *)(v5 + 1264) = v2;
        }
    }
    return v1;
}

int32_t sub_1418fb220(struct s_1418fb220_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8;
    uint64_t v2;

    v1 = a1->f0x124_32;
    if (v1 != 0) {
        v2 = a1->f0x128_32;
        if (*(uint32_u *)((void *)a1 + (v2 << 2) + 304) == a2) {
            return v2;
        }
    }
    v3 = a1->f0x120_32;
    if (v1 == v3) {
        v4 = v1 - 1;
        v5 = a1->f0x12c_32 + v4;
        a1->f0x12c_32 = v5 - (v5 >= v1 ? v1 : 0);
        a1->f0x124_32 = v4;
        v6 = v4;
    } else {
        v6 = v1;
    }
    if (v6 == v3) {
        __trap("bp");
    }
    v7 = v3 + (uint64_t)a1->f0x128_32 - 1;
    v8 = v7 - (v7 >= v3 ? v3 : 0);
    a1->f0x128_32 = v8;
    *(uint32_u *)((void *)a1 + ((uint64_t)v8 << 2) + 304) = a2;
    a1->f0x124_32 = v6 + 1;
    return (uint64_t)v8;
}
