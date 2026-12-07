#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410460c0.h"

int32_t sub_1410460c0(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_141046100(*(uint64_u *)(*(uint64_u *)a1 + 864));
    v2 = (uint32_t)v1 - (uint32_t)sub_141046100(*(uint64_u *)(*(uint64_u *)a2 + 864));
    return v2;
}

int32_t sub_141046100(struct s_141046100_0 *a1)
{
    uint32_t v1, v2, v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x1_32;
        v3 = a1->f0xc_32;
        if ((v2 & 0xc) == 4) {
            v1 = v3 + 0x186a0;
        } else {
            v1 = (v2 & 0x30) != 16 ? v3 : v3 + 0x1e8480;
        }
    }
    return v1;
}
