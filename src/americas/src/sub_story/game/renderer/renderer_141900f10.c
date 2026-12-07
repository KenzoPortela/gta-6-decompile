#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141900f10.h"

int8_t sub_141900f10(struct s_141900f10_0 *a1)
{
    struct s_141900f10_32 *v1;
    uint64_t v2;

    v1 = (struct s_141900f10_32 *)a1->f0x0_64;
    v2 = sub_141900f40(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}

int8_t sub_141900f40(struct s_141900f40_0 *a1, struct s_141900f40_1 *a2)
{
    uint8_t v1;
    void *v2, *v3;
    uint64_t v4;

    if (__builtin_expect(!!(a2->f0x0_64 != a1->f0x0_64), 0)) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!((a2->f0x14_8 & 4) != 0), 0)) {
            v2 = (void *)a2->f0x28_64;
        } else {
            v2 = (void *)a2 + 40;
        }
        if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
            v3 = (void *)a1->f0x28_64;
        } else {
            v3 = (void *)a1 + 40;
        }
        v4 = strcmp(v3, v2);
        v1 = (uint32_t)v4 == 0;
    }
    return v1;
}
