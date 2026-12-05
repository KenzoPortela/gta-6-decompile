#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140512970.h"
#include "unsorted/140001000.h"
#include "unsorted/140090310.h"
#include "unsorted/1404f1ae0.h"
#include "unsorted/140512920.h"
#include "unsorted/1405129b0.h"

void sub_140512970(struct s_140512970_0 *a1)
{
    struct s_140512970_32 *v1;
    struct s_1405129b0_0 *v2;

    v1 = (struct s_140512970_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        a1->f0x6c_32 = 0;
        v2 = (struct s_1405129b0_0 *)sub_140512920(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1405129b0(v2, 10); return;
        }
    }
    return;
}
