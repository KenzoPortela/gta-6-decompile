#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140aab990.h"
#include "unsorted/140253860.h"
#include "unsorted/140aab7b0.h"
#include "unsorted/14201bb70.h"
#include "unsorted/144ee4df0.h"

void sub_140aab990(struct s_140aab990_0 *a1, uint32_t a2)
{
    struct s_140aab990_32 *v1;
    struct s_140aab990_33 *v2;
    struct s_140aab990_34 *v3;
    uint32_t local_1c;

    a1->f0x4_32 = a2;
    a1->f0x8_32 = 0xffffffff;
    if (a2 == 0) {
        return;
    }
    v1 = (struct s_140aab990_32 *)sub_14201bb70(a1->f0x0_32, a1->f0x10_64);
    if (v1 != NULL) {
        v2 = (struct s_140aab990_33 *)v1->f0xc8_64;
        if (v2 != NULL) {
            v3 = (struct s_140aab990_34 *)v2->f0x20_64;
            if (v3 != NULL) {
                sub_144ee68e0(v3->f0xd8_64, &local_1c, a2);
                a1->f0x8_32 = local_1c;
            }
        }
    }
    return;
}
