#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bb2ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/peds/peds_140bb2b10.h"

uint64_t sub_140bb2ad0(struct s_140bb2ad0_0 *a1)
{
    uint64_t v1, v2;

    v1 = sub_140bb2b10((void *)a1 + 16);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        if (a1->f0x7c_32 != 0) {
            return sub_140bb2b10((void *)a1 + 120);
        }
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = 0;
    }
    return v2;
}
