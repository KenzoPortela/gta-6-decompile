#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_1412c7770(struct s_1412c7770_0 *a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = *(uint64_u *)a2 + 24;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    v2 = a1->f0x0_32;
    if ((v2 & 0x1e) >= 10) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(a1);
        } else {
            sub_145282af0(a1);
        }
    }
    a1->f0x0_32 = (a1->f0x0_32 & 0xffffffe0) | 0xa;
    v3 = *(uint64_u *)a2;
    a1->f0x10_64 = v3;
    return v3;
}
