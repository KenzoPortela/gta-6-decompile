#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14111b4e0.h"
#include "americas/src/sub_story/game/peds/peds_140a5c2e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"

int32_t sub_14111b4e0(struct s_14111b4e0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5;
    uint32_t local_18;
    uint64_t local_10;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4652;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(v2 == 0x7ffffff), 0)) {
        local_18 = 0;
        local_10 = (uint64_t)&local_18;
        v3 = a1->f0x10_32;
        if (v3 >= 32) {
            a1->f0x10_32 = v3 & 0x1f;
            sub_1445e3030(&local_10, a1);
        }
        v4 = 0x7ffffff;
    } else {
        v4 = v2;
    }
    v5 = v4 + 1;
    *(uint32_u *)v1 = v5;
    return v5;
}
