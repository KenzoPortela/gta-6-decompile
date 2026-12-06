#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141011b00.h"
#include "unsorted/1400535c0.h"
#include "unsorted/141011f20.h"

uint64_t sub_141011b00(struct s_141011b00_0 *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1;

    v1 = sub_141011f20(a1, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return VCALL(a1, 4)(a1, a2, a3, a4);
}
