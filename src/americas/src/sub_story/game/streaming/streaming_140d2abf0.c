#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2abf0.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"

uint64_t sub_140d2abf0(struct s_140d2abf0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x458_32;
    if (__builtin_expect(!!(v1 - 3 <= 3), 1)) {
        return 1;
    }
    if (v1 != 2) {
        return 2;
    }
    v2 = VCALL(a1, 24)(a1, v1);
    if (__builtin_expect(!!((uint32_t)v2 == 0), 0)) {
        return v2;
    }
    if ((uint32_t)v2 == 2) {
        a1->f0x458_32 = 7;
        return 2;
    }
    if ((uint32_t)v2 != 1) {
        a1->f0x458_32 = 7;
        return v2;
    }
    a1->f0x458_32 = 3;
    return 1;
}
