#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140395980.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"

uint64_t sub_140395980(struct s_140395980_0 *a1)
{
    return sub_140395990(a1->f0x38_64);
}

uint64_t sub_140395990(struct s_1403959e0_0 *a1)
{
    void *v1;

    sub_140004b40((void *)a1 + 64);
    sub_1403959e0(a1);
    sub_140395a00(a1);
    v1 = (void *)((uint64_t)a1 + 0x220760);
    sub_140004b40((uint64_t)a1 + 0x2207a0);
    sub_1403959e0(v1);
    return sub_140395a00(v1);
}

void sub_1403959e0(struct s_1403959e0_0 *a1)
{
    a1->f0x9d310_32 = ~a1->f0x9d310_32 & 1;
    return;
}

uint64_t sub_140395a00(struct s_140395a00_0 *a1)
{
    uint64_t v1;

    v1 = (int64_t)(int32_t)sub_140395a30(a1->f0x9d310_32) * 229392;
    *(uint64_u *)((void *)a1 + v1 + 0x2d2f0) = 1024;
    return v1;
}

int32_t sub_140395a30(int32_t a1)
{
    return a1 % 2;
}
