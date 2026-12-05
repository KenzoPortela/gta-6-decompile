#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14054bca0.h"
#include "unsorted/140225930.h"
#include "unsorted/1450f7570.h"
#include "unsorted/1450f75c0.h"
#include "unsorted/1450f7620.h"
#include "unsorted/1452fc3f0.h"

struct class_1461fffd0 *sub_14054bca0(struct s_14054bca0_0 *a1)
{
    struct s_14054bca0_32 *v1;
    struct class_1461fffd0 *v2;
    uint8_t local_30[24];

    v1 = (struct s_14054bca0_32 *)a1->f0x0_64;
    v2 = (struct class_1461fffd0 *)v1->f0x8_64;
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_30)), v1, a1->f0x10_64, a1->f0x8_32);
    if (v2 != NULL) {
        ((struct class_1461fffd0 *)(v2))->ctor(local_30);
    }
    sub_1450f75c0(((void *)(a1->f0x0_64)));
    *(uint64_u *)a1->f0x0_64 = 0;
    sub_1450f7570(*(uint64_u *)&local_30[16]);
    return v2;
}
