#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14023ca30.h"
#include "unsorted/140014c20.h"
#include "unsorted/1401e76d0.h"
#include "unsorted/140ddcff0.h"
#include "unsorted/144fb8980.h"

int32_t sub_14023ca30(struct s_144fb8980_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_14023ca30_32 *v1;
    uint32_t v2;

    v1 = (struct s_14023ca30_32 *)sub_1401e7780(a1, a2, a3, 0xffffffff, a4);
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
    } else {
        v2 = 0;
    }
    return v2;
}
