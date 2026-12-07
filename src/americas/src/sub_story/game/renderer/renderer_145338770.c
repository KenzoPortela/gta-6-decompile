#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145338770.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/system/system_145121d90.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145338770(struct s_145121e00_0 *a1, struct s_145338770_1 *a2)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v6, v8;
    void *v7;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_28 = rax;
    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = (((uint64_t)v1 << 2) + ((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v3 = (uint64_t)&local_28 - v2;
        v4 = a2->f0x10_32;
        v5 = 0;
        v6 = 0;
        do {
            v7 = (void *)a2 + v5;
            v8 = v3 + v6;
            *(uint64_u *)v8 = ror64(*(uint64_u *)(v7 + 40), 32);
            *(uint8_t *)(v8 + 8) = *(uint8_t *)(v7 + 48);
            *(uint8_t *)(v8 + 9) = *(uint8_t *)(v7 + 49);
            v6 = v6 + 12;
            v5 = v5 + v4;
        } while (__clobbered_r10 != v6);
        sub_145121e00(a1, v1, v3);
    }
    return;
}
