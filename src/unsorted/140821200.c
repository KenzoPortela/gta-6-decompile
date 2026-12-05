#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140821200.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140810f10.h"

void sub_140821200(struct s_140821200_0 *a1)
{
    void *v1;
    v256_t v2, v3;
    uint8_t local_48[48];

    v1 = (void *)a1->f0x3a0_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v1, 30)(v1)   != 0) {
        a1->f0x434_8 = 1;
        sub_140811460(a1, local_48, (void *)a1 + 384);
        if ((a1->f0x484_8 & 8) != 0) {
            v2 = *(v256_u *)local_48;
            *(v256_u *)((void *)a1 + 1040) = *(v256_u *)&local_48[16];
            *(v256_u *)((void *)a1 + 1024) = v2;
        }
        v3 = *(v256_u *)local_48;
        *(v256_u *)((void *)a1 + 992) = *(v256_u *)&local_48[16];
        *(v256_u *)((void *)a1 + 976) = v3;
    }
    return;
}
