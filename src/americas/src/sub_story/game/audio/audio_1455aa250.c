#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455aa250.h"

void *sub_1455aa250(void)
{
    uint64_t v1, v3, v4, v5, v7;
    void *v2;
    bool v6;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1032;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v3 = *(uint64_u *)&g_1471bfef0;
        for (;;) {
            v2 = (void *)g_146844a20 + (uint64_t)(uint32_t)v3 * 72;
            v4 = (*(uint32_u *)v2 | (v3 & 0xffffffff00000000)) + 0x100000000;
            v5 = atomic_cas64((uint64_t)&g_1471bfef0, v3, v4);
            v6 = v3 == v5;
            v7 = v6 ? v3 : v5;
            if (v3 != v7) {
                v3 = v7;
            } else {
                break;
            }
        }
        *(ptr_u *)v1 = v2;
    }
    return v2;
}

void sub_1455aa2d0(void *a1)
{
    uint64_t v1, v2, v3, v5;
    bool v4;

    v1 = ((int64_t)((uint64_t)a1 + 0xfffffffeb97bb5e0) >> 3) * -8198552921648689607;
    v2 = *(uint64_u *)&g_1471bfef0;
    for (;;) {
        *(uint32_u *)a1 = v2;
        v3 = atomic_cas64((uint64_t)&g_1471bfef0, v2, (v2 & 0xffffffff00000000) | v1);
        v4 = v2 == v3;
        v5 = v4 ? v2 : v3;
        if (v2 != v5) {
            v2 = v5;
        } else {
            break;
        }
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1032) = 0;
    return;
}
