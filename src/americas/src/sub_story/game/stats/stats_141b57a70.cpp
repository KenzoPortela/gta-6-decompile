#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141b57a70.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ae0.h"

uint64_t class_1463a2390::vf11(uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 11)(v1, a2);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = (void *)this->f0x30_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        return VCALL(v3, 11)(v3, a2);
    }
    return 0;
}
