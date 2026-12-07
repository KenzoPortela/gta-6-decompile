#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417369b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_1413087c0.h"
#include "americas/src/sub_story/game/task/ai_141736ad0.h"

void class_14632d9d0::vf1(void *a2)
{
    uint16_t v1, v5, v9;
    void *v2, *v6, *v10;
    uint64_t v3, v4, v7, v8, v11, v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        for (;;) {
            local_48 = *(uint128_u *)(((char *)(v2)) + v4);
            sub_141736aa0(((struct s_140007210_32 *)(&local_48)), 2, a2);
            v4 = v4 + 16;
            if (v3 == v4) break;
        }
    }
    v5 = this->f0x30_16;
    if (v5 != 0) {
        v6 = (void *)this->f0x28_64;
        v7 = (uint32_t)v5 << 4;
        v8 = 0;
        for (;;) {
            local_58 = *(uint128_u *)(((char *)(v6)) + v8);
            sub_141736aa0(((struct s_140007210_32 *)(&local_58)), 1, a2);
            v8 = v8 + 16;
            if (v7 == v8) break;
        }
    }
    v9 = this->f0x20_16;
    if (v9 != 0) {
        v10 = (void *)this->f0x18_64;
        v11 = (uint32_t)v9 << 4;
        v12 = 0;
        do {
            local_68 = *(uint128_u *)(((char *)(v10)) + v12);
            sub_141736aa0(((struct s_140007210_32 *)(&local_68)), 0, a2);
            v12 = v12 + 16;
        } while (v11 != v12);
    }
    return;
}

void sub_141736aa0(struct s_141736aa0_0 *a1, uint32_t a2, void *a3)
{
    sub_1413087c0(a1, a2, a3);
    sub_141736ad0(a1->f0x8_64, a2 == 2); return;
}
