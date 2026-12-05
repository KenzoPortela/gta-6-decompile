#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a882e0.h"
#include "unsorted/1400b24c0.h"
#include "unsorted/140771e10.h"
#include "unsorted/1453be1d0.h"

int32_t sub_140a882e0(struct s_140a882e0_0 *a1)
{
    uint64_t v1;

    v1 = sub_140a88300((void *)a1 + 64);
    a1->f0x4340_8 = v1;
    return v1;
}

int32_t sub_140a88300(struct s_1400b24c0_0 *a1)
{
    uint64_t v1;

    sub_1400b24c0(a1);
    v1 = sub_1453be1d0(a1, 226);
    sub_140771e10(a1);
    return v1;
}
