#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d521c0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"

void sub_145d521c0(uint64_t a1, struct s_145d521c0_1 *a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = a2->f0x10_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = 16;
    } else {
        if (__builtin_expect(!!(v1 > -1), 0)) {
            return;
        }
        v2 = 32;
    }
    sub_1409620b0(a1 + v2, 1); return;
}
