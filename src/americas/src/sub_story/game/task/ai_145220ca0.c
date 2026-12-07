#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145220ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_145220b80.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void sub_145220ca0(struct s_145220ca0_0 *a1, struct s_145220ca0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v7, v8, v9, v10;
    struct s_145220ca0_0 *v5;
    struct s_145220ca0_32 *v6;
    uint8_t local_89[89];

    v1 = a2->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        v5 = a1;
        do {
            v6 = *(ptr_u *)(v2 + v4);
            v5 = (struct s_145220ca0_0 *)(((uint64_t)v5 & 0xffffffffffffff00) | v6->f0x44_8);
            if ((uint8_t)sub_144da4370(v5) != 0 && v6->f0x10_16 != 0) {
                v7 = (uint64_t)local_89 & 0xfffffffffffffff0;
                *(ptr_u *)v7 = (void *)sub_145220b80;
                a1->f0x10_64 = (uint64_t)a2;
                a1->f0x18_64 = (uint64_t)v6;
                *(ptr_u *)&local_89[65] = (void *)sub_141210280;
                *(ptr_u *)&local_89[73] = (void *)sub_145220e00;
                *(uint64_u *)&local_89[81] = 0;
                *(uint64_u *)a1 = 0xffffffff;
                *(uint64_u *)((void *)a1 + 8) = 0x200000002;
                sub_145220e00(((uint64_t)a1 + 47) & 0xfffffffffffffff0, v7);
                a1->f0x70_64 = *(uint64_u *)&local_89[65];
                a1->f0x78_64 = (uint64_t)sub_145220e00;
                v8 = (uint64_t)local_89;
                v9 = v7;
                goto L_b5;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v7 = (uint64_t)local_89 & 0xfffffffffffffff0;
    *(ptr_u *)v7 = (void *)sub_145220b80;
    a1->f0x10_64 = (uint64_t)a2;
    *(ptr_u *)&local_89[65] = (void *)sub_141210280;
    *(ptr_u *)&local_89[73] = (void *)sub_145220e00;
    a1->f0x18_64 = 0;
    *(uint64_u *)&local_89[81] = 0;
    *(uint64_u *)a1 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 8) = 0x200000002;
    sub_145220e00(((uint64_t)a1 + 47) & 0xfffffffffffffff0, v7);
    a1->f0x70_64 = *(uint64_u *)&local_89[65];
    a1->f0x78_64 = (uint64_t)sub_145220e00;
    v8 = (uint64_t)local_89;
    v9 = v7;
L_b5:
    v10 = *(uint64_u *)(v8 + 81);
    a1->f0x80_64 = v10;
    if (v10 != 0) {
        ((fn_t)v10)(v7, v9);
    }
    return;
}
