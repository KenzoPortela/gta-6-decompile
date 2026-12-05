#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140803d20.h"
#include "unsorted/140001000.h"
#include "unsorted/14096a6c0.h"

uint64_t sub_140803d20(struct s_14096f800_0 *a1, uint32_t a2)
{
    struct s_140803d20_32 *v1;
    uint64_t v2;

    v1 = (struct s_140803d20_32 *)sub_14096f800(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_64;
    }
    return v2;
}
