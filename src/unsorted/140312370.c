#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140312370.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141844080.h"
#include "unsorted/144e58940.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450e1b40.h"

void sub_140312370(void *a1, struct s_14004dc20_0 *a2, uint32_t a3)
{
    struct s_140312370_32 *v1;
    struct s_1450e1b40_1 *v2;
    struct s_140312370_33 *v3;

    v1 = (struct s_140312370_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_1450e1b40_1 *)sub_144e58940(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_140312370_33 *)sub_1450e1b40(v1, v2, a3);
            if (v3 != NULL) {
                sub_141844080(v3->f0x10_64, a1, a3); return;
            }
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}
