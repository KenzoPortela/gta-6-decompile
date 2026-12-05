#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140116260.h"
#include "unsorted/1401eb240.h"
#include "unsorted/144fc2bb0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/145310cd0.h"

void *sub_140116260(uint64_t a1, struct s_144fc2bb0_2 *a2)
{
    uint32_t v1;
    struct s_140116260_33 *v2;
    struct s_140116260_34 *v3;

    v1 = *(uint32_u *)(sub_145310cd0(a1) + 156);
    v2 = (struct s_140116260_33 *)sub_1450e1520(v1);
    if (v2 != NULL) {
        v3 = (struct s_140116260_34 *)sub_144fc2bb0(v2->f0x17c_32, v2->f0x180_64, a2);
        if (v3 != NULL) {
            return *(ptr_u *)(v3->f0x20_64 + 40);
        }
    }
    return NULL;
}
