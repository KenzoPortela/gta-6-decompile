#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140369a50.h"
#include "unsorted/140004430.h"
#include "unsorted/140014c20.h"
#include "unsorted/1450403a0.h"

struct s_140369a50_16 *sub_140369a50(struct s_140369a50_0 *a1, uint64_t a2)
{
    struct s_140369a50_16 *v1;

    sub_1450403a0(a1, a2);
    a1->f0x8_32 = a2;
    v1 = (struct s_140369a50_16 *)a1->f0x12188_64;
    if (v1 != NULL) {
        v1->f0x8_32 = a2;
    }
    return v1;
}
