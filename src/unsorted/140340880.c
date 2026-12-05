#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140340880.h"
#include "unsorted/1401be7e0.h"
#include "unsorted/145598c90.h"

int32_t sub_140340880(struct s_140340880_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x28_32;
    a1->f0x28_32 = v1 + 1;
    v2 = v1 - 3;
    if (v2 < 0xfffffffc) {
        v3 = v2;
    } else {
        v3 = sub_145598c90(a1);
    }
    a1->f0x28_32 = a1->f0x28_32 - 1;
    return v3;
}
