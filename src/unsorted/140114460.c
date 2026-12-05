#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140114460.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140113b30.h"
#include "unsorted/144fc0620.h"

uint64_t sub_140114460(uint32_t a1)
{
    struct s_140114460_32 *v1;

    v1 = (struct s_140114460_32 *)sub_144fc0920(a1);
    if (v1 != NULL) {
        return sub_140113b30(v1->f0x14_32, v1->f0x18_64);
    }
    return 0;
}
