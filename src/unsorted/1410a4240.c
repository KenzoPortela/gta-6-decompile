#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410a4240.h"
#include "unsorted/140001000.h"
#include "unsorted/14096a6c0.h"

void *sub_1410a4240(uint64_t a1, uint32_t a2, uint32_t a3)
{
    struct s_1410a4240_32 *v1;
    void *v2;

    v1 = (struct s_1410a4240_32 *)sub_14096f870(a1, a2, a3);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}
