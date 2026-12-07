#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f3bb50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/text/text_141497230.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"

uint64_t sub_145f3bb50(struct s_145f3bb50_0 *a1, struct s_145f3bb50_1 *a2)
{
    uint64_t v1, v2, v5, v7, v8;
    void *v3, *v6;
    struct s_145f3bb50_32 *v4;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0xffffffffffffffff;
    }
    v1 = a2->f0x2_8 + (a2->f0x3_8 + (a2->f0x4_8 + (a2->f0x5_8 + (a2->f0x6_8 + (uint64_t)a2->f0x7_8 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v2 = ((uint64_t)a2->f0x0_8 + 0xaeb265043c16cb05 + (a2->f0x1_8 + v1 * 0x1003f) * 0x1003f) & a1->f0x8_64;
    v3 = (void *)a1 + v2 * 56;
    v4 = v3 + 16;
    if (v4->f0x0_64 == -2 || *(uint64_u *)(v3 + 24) != v2) {
        return 0xffffffffffffffff;
    }
    v5 = a2->f0x0_64;
    v6 = (void *)a1 + 16;
    v7 = v2;
    v8 = v2;
    for (;;) {
        if (v7 == v2 && v4->f0x10_64 == v5) {
            return v8;
        }
        v8 = v4->f0x0_64;
        if (v8 == -1) break;
        v4 = v6 + v8 * 56;
        v7 = *(uint64_u *)((void *)v4 + 8);
    }
    return 0xffffffffffffffff;
}
