#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14067ec80.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14067ecd0.h"
#include "unsorted/1406bd310.h"
#include "unsorted/144d9f7c0.h"

uint128_t sub_14067ec80(struct class_1463c2af0 *a1)
{
    struct s_14067ec80_32 *v1;
    uint64_t v2;
    uint8_t local_18[8];

    v1 = (struct s_14067ec80_32 *)a1->f0x10_64;
    sub_14067ecd0(v1, a1->f0x290_64, local_18);
    v2 = sub_144d9f7c0(v1->f0x9c_32);
    return sub_1406bd7c0(v2 + 5296, *(uint32_u *)local_18, *(uint32_u *)&local_18[4]);
}
