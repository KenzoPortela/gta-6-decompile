#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c3a0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140298ee0.h"
#include "americas/src/sub_story/game/system/system_145c8f5d0.h"

uint64_t sub_141c3a0f0(struct s_141c3a0f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;

    sub_145c8f5d0(a1);
    v1 = a1->f0x24_32;
    if (v1 == 0) {
        v2 = v1;
        a1->f0x24_32 = 0;
        return v2;
    }
    v3 = (void *)a1->f0x28_64;
    v2 = (uint64_t)v1 << 3;
    v4 = v2 + ((uint64_t)v1 << 6);
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5 + 32);
        if (v6 != NULL) {
            v2 = VCALL(v6, 2)(v6);
        }
        v5 = v5 + 72;
    } while (v4 != v5);
    a1->f0x24_32 = 0;
    return v2;
}
