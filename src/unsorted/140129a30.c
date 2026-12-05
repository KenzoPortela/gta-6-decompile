#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140129a30.h"
#include "unsorted/140003ab0.h"
#include "unsorted/144e96580.h"

void sub_140129a30(struct s_140129a30_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint8_t local_8[8];

    v1 = (void *)a1->f0x8_64;
    *(uint32_u *)local_8 = a2;
    *(uint32_u *)&local_8[4] = a3;
    sub_144e96580(v1, local_8, 2, 0);
    return;
}
