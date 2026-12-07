#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459151c0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/renderer/renderer_141c29ab0.h"

void sub_1459151c0(struct s_1459151c0_0 *a1, struct s_1459151c0_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    if (__builtin_expect(!!((uint8_t)sub_141c29ab0(0xa305bf01) == 0), 1)) {
        return;
    }
    v1 = sub_14074bdc0(a1->f0x8_8, a2);
    v2 = v1 - 173;
    if (__builtin_expect(!!(v2 > 62), 0)) {
        if (__builtin_expect(!!((uint32_t)(v1 - 70) < 2 || (uint32_t)v1 == 138), 0)) {
            sub_1409620b0((void *)a1 + 16, 1); return;
        }
        return;
    }
    if (__builtin_expect(!!(((uint64_t)0x4000000000285040 >> ((uint64_t)v2 & 0x3f)) & 1), 1)) {
        sub_1409620b0((void *)a1 + 16, 1); return;
    }
    if (v2 == 0) {
        if (a2->f0x14_32 != 1) {
            return;
        }
        sub_1409620b0((void *)a1 + 16, 1); return;
    }
    if (v2 == 11) {
        if (a2->f0x11_8 != 0) {
            return;
        }
        sub_1409620b0((void *)a1 + 16, 1); return;
    }
    if (__builtin_expect(!!((uint32_t)(v1 - 70) < 2 || (uint32_t)v1 == 138), 0)) {
        sub_1409620b0((void *)a1 + 16, 1); return;
    }
    return;
}
