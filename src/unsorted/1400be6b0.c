#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400be6b0.h"
#include "unsorted/140018bd0.h"
#include "unsorted/14523e460.h"

int32_t sub_1400be6b0(struct s_1400be6b0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_1[1];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = sub_14523e460((void *)a1 + (uint64_t)a1->f0x78_32 * 48 + 128, a2, local_1);
    }
    return v1;
}
