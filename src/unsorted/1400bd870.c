#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400bd870.h"
#include "unsorted/140001000.h"
#include "unsorted/140077680.h"
#include "unsorted/144ed8740.h"

void sub_1400bd870(struct s_1400bd870_0 *a1, struct s_1400bd870_1 *a2)
{
    struct s_1400bd870_32 *v1;

    a1->f0x70_64 = 0;
    v1 = (struct s_1400bd870_32 *)sub_144ed8740(a2->f0x9c_32);
    if (v1 != NULL && (v1->f0x5c_8 & 4) != 0) {
        a1->f0x70_64 = (uint64_t)v1;
    }
    return;
}
