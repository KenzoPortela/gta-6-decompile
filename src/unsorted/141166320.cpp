#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141166320.h"
#include "unsorted/140374e20.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/1452e3a20.h"

int32_t sub_141166320(struct class_1463fbe50 *a1)
{
    struct s_141166320_32 *v1;
    uint32_t v2;

    v1 = (struct s_141166320_32 *)((struct class_1463fbe50 *)(a1))->vf67(0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x5d_8 & 8) >> 3;
    }
    return v2;
}
