#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412380c0.h"
#include "unsorted/140759c40.h"

int32_t sub_1412380c0(struct s_1412380c0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x4_32 + (uint64_t)a1->f0x0_32 * 0x5cdcfaa7;
    a1->f0x0_64 = v1;
    return (uint32_t)v1 & 0x7fffffff;
}
