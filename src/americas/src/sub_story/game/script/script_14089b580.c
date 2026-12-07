#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14089b580.h"
#include "americas/src/sub_story/game/audio/audio_14528f2e0.h"

void sub_14089b580(uint32_t a1, struct s_14089b5d0_0 *a2, uint128_t a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 6) + (v1 << 8);
        do {
            sub_14089b5d0(a2, a3);
            a2 = (void *)a2 + 320;
            v2 = v2 - 320;
        } while (v2 != 0);
    }
    return;
}

void sub_14089b5d0(struct s_14089b5d0_0 *a1, uint128_t a2)
{
    uint32_t v1, v2, v3, v4, v5;

    v1 = a1->f0x120_32;
    if (__builtin_expect(!!((v1 & 0x1fffffff) != 0), 0)) {
        sub_14528f760(v1, a2);
    }
    v2 = a1->f0x124_32;
    if (__builtin_expect(!!((v2 & 0x1fffffff) != 0), 0)) {
        sub_14528f760(v2, a2);
    }
    v3 = a1->f0x128_32;
    if (__builtin_expect(!!((v3 & 0x1fffffff) != 0), 0)) {
        sub_14528f760(v3, a2);
    }
    v4 = a1->f0x12c_32;
    if (__builtin_expect(!!((v4 & 0x1fffffff) != 0), 0)) {
        sub_14528f760(v4, a2);
    }
    v5 = a1->f0x130_32;
    if ((v5 & 0x1fffffff) != 0) {
        sub_14528f760(v5, a2); return;
    }
    return;
}
