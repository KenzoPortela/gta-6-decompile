#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403d77b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014c20.h"
#include "unsorted/143285830.h"
#include "unsorted/144d9dab0.h"

void sub_1403d77b0(struct s_1403d77b0_0 *a1)
{
    struct s_1403d77b0_32 *v1;
    void *v2;

    sub_140004b40(&g_14999b448);
    v1 = (struct s_1403d77b0_32 *)sub_14328a310(a1->f0x8_32);
    if (v1 != NULL) {
        v2 = (void *)v1 + 3416;
        sub_140004b40(v2);
        v1->f0xd50_32 = v1->f0xd50_32 - 1;
        sub_144d9dab0(v2);
        if (v1->f0xd50_32 == 0) {
            sub_14328a180(v1->f0xd38_32);
        }
    }
    sub_144d9dab0(&g_14999b448); return;
}
