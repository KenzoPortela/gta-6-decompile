#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d7c030.h"
#include "unsorted/1401d85a0.h"
#include "unsorted/140c90530.h"
#include "unsorted/140d7c090.h"
#include "unsorted/144db5e10.h"

int8_t sub_140d7c030(struct s_140d7c030_0 *a1)
{
    uint8_t v1;

    sub_140d7c060((void *)a1 + 1632);
    v1 = a1->f0x678_8;
    a1->f0x678_8 = 0;
    return v1;
}

void sub_140d7c060(struct s_140d7c060_0 *a1)
{
    sub_140d7c090(a1, *(uint64_u *)sub_144db6300(a1->f0x8_64, a1->f0x10_64)); return;
}
