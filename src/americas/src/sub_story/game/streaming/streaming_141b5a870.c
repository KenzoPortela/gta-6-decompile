#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5a870.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_141b5a870(struct class_14666e750 *a1, uint64_t a2)
{
    if (__builtin_expect(!!((uint32_t)(a2 - 6) > 10), 0)) {
        if (__builtin_expect(!!((uint32_t)a2 > 4 || (uint32_t)a2 == 3), 0)) {
            a1->f0xc4_8 = a1->f0xc4_8 & 0x7f;
            sub_14546c910(a1, (uint32_t)a2); return;
        }
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 0x80;
    sub_14546c910(a1, (uint32_t)a2); return;
}
