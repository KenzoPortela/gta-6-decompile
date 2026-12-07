#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141fb2010.h"
#include "americas/src/sub_story/game/network/network_140006410.h"

void *sub_141fb2010(struct s_141fb2010_0 *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x18_64;
    if (a2 >= v1) {
        if (__builtin_expect(!!((int32_t)a1->f0x24_32 + v1 > a2), 1)) {
            a1->f0x20_32 = (uint32_t)a2 - (uint32_t)v1;
            return (void *)a2;
        }
    }
    if (__builtin_expect(!!((int32_t)sub_140006410(a1) < 0), 0)) {
        a2 = 0xffffffffffffffff;
        return (void *)a2;
    }
    a1->f0x18_64 = a2;
    v2 = (void *)a1->f0x0_64;
    return VCALL(v2, 16)(v2, a1->f0x8_64, a2, 0);
}
