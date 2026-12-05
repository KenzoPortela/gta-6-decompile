#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14048de30.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14039a2e0.h"
#include "unsorted/14048de80.h"
#include "unsorted/1440aa8b0.h"

uint64_t sub_14048de30(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x5d6681e7);
    if (v1 != 0) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        v1 = sub_14048de80(a1, 0x5d6681e7, &local_28);
    }
    return v1;
}
