#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411913d0.h"
#include "unsorted/140629aa0.h"
#include "unsorted/140a10bc0.h"
#include "unsorted/140bbc9b0.h"
#include "unsorted/141191450.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"

void sub_1411913d0(void *a1)
{
    void *v1;
    struct s_14062a410_0 *v2;
    uint64_t local_20;

    sub_140a10bc0(sub_140bbcd70(a1), a1 + 152);
    v1 = a1 + 80;
    if ((uint8_t)sub_14503fa60(v1, 2) != 0) {
        sub_145100600(v1, &local_20);
        v2 = (struct s_14062a410_0 *)local_20;
        if (v2 != NULL) {
            sub_141191450(v2, a1);
            sub_14062a3f0(a1, v2); return;
        }
    }
    return;
}
