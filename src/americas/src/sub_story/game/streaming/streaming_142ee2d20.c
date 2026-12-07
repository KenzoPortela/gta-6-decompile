#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee2d20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/task/ai_145220b80.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void sub_142ee2d20(struct s_142ee2d20_0 *a1, struct s_142ee2d20_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v6, v7, v8, v9;
    struct s_142ee2d20_32 *v5;
    uint8_t local_79[89];

    v1 = a2->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5->f0x10_16 != 0) {
                v6 = (uint64_t)local_79 & 0xfffffffffffffff0;
                *(ptr_u *)v6 = (void *)sub_145220bb0;
                *(ptr_u *)&local_79[73] = (void *)sub_145220e00;
                *(ptr_u *)&local_79[65] = (void *)sub_141210280;
                a1->f0x10_64 = (uint64_t)a2;
                a1->f0x18_64 = (uint64_t)v5;
                *(uint64_u *)&local_79[81] = 0;
                v7 = (uint64_t)local_79;
                v8 = (uint64_t)sub_145220e00;
                goto L_b6;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = (uint64_t)local_79 & 0xfffffffffffffff0;
    *(ptr_u *)v6 = (void *)sub_145220bb0;
    a1->f0x10_64 = (uint64_t)a2;
    *(ptr_u *)&local_79[65] = (void *)sub_141210280;
    *(ptr_u *)&local_79[73] = (void *)sub_145220e00;
    *(uint64_u *)&local_79[81] = 0;
    a1->f0x18_64 = 0;
    v7 = (uint64_t)local_79;
    v8 = (uint64_t)sub_145220e00;
L_b6:
    *(uint64_u *)a1 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 8) = 0x200000002;
    sub_145220e00(((uint64_t)a1 + 47) & 0xfffffffffffffff0, v6);
    a1->f0x70_64 = *(uint64_u *)(v7 + 65);
    v9 = *(uint64_u *)(v7 + 81);
    a1->f0x78_64 = v8;
    a1->f0x80_64 = v9;
    if (v9 != 0) {
        ((fn_t)v9)(v6);
    }
    return;
}
