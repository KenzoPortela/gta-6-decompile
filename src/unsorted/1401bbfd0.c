#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401bbfd0.h"
#include "unsorted/144da62a0.h"
#include "unsorted/144e65220.h"
#include "unsorted/145079e00.h"

struct s_1401bbfd0_0 *sub_1401bbfd0(struct s_1401bbfd0_0 *a1, void *a2)
{
    sub_144e65220(a1);
    sub_144e65220((void *)a1 + 8);
    sub_145079e00((void *)a1 + 16, a2);
    sub_145079e00((void *)a1 + 112, a2);
    sub_144da62a0(*(uint64_u *)a2, (void *)a1 + 208);
    a1->f0xe5_8 = 0;
    return a1;
}
