#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144da21d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144da21d0(struct s_144da21d0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v6, v7, v8, v9, v10;
    uint64_t v2, v3, v5;
    void *v4, *v11, *v12;
    uint16_t v13;
    uint8_t local_68[24];
    uint32_t local_4c;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x8c_32;
    v2 = (uint64_t)v1 << 2;
    v3 = (v2 + 15) & 0xfffffffffffffff0;
    __chkstk();
    *(ptr_u *)&local_68[16] = (void *)local_68 - v3;
    if (v1 == 0) {
        *(uint32_u *)&local_48[4] = 0;
    } else {
        v4 = (void *)a1->f0x90_64;
        *(uint32_u *)&local_48[4] = 0;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(v4 + v5);
            sub_144d9edb0(*(uint32_u *)(a1->f0x8_64 + 8), local_48, v6);
            v7 = *(uint32_u *)local_48 & 0xfffffff;
            if (v7 == 0xfffffff) {
                v8 = 0xffffffff;
            } else {
                v8 = v7;
            }
            sub_144da2320(((uint64_t)v8 << 2) + *(uint64_u *)&g_14abcc598, &local_4c);
            if ((uint8_t)sub_144da2360(&local_4c) == 0) {
                sub_144d9edb0(*(uint32_u *)(a1->f0x8_64 + 8), &local_4c, v6);
                v9 = *(uint32_u *)&local_48[4];
                v10 = local_4c;
                v11 = *(ptr_u *)&local_68[16];
                *(uint32_u *)&local_48[4] = v9 + 1;
                *(uint32_u *)(v11 + ((uint64_t)v9 << 2)) = v10;
            }
            v5 = v5 + 4;
        } while (v2 != v5);
    }
    v12 = (void *)sub_144d9eda0();
    v13 = a1->f0x15c_16;
    *(uint64_u *)local_68 = *(uint64_u *)&local_68[16];
    *(uint32_u *)&local_68[8] = *(uint32_u *)&local_48[4];
    sub_140004ce0(v12, local_68, v13, 0);
    return;
}
