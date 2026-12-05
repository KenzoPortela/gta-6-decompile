#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f2c330.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591240.h"
#include "unsorted/140591410.h"
#include "unsorted/140c036e0.h"
#include "unsorted/140f2c110.h"
#include "unsorted/140f2c3d0.h"
#include "unsorted/141ac87d0.h"
#include "unsorted/14530d380.h"

void sub_140f2c330(struct s_140f2c330_0 *a1, struct s_140f2c330_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140593f40_0 *v3;
    struct s_140f2c330_32 *v4;
    uint8_t local_30[4];
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_24);
    sub_140f2c3d0(&local_28);
    v1 = local_24;
    if (v1 == local_28) {
        v2 = a2->f0x10_64;
    } else {
        sub_140591240(&local_2c);
        if (v1 != local_2c) {
            return;
        }
        if (a1->f0x40_64 != 0) {
            return;
        }
        v3 = (struct s_140593f40_0 *)sub_14530dc70(a1->f0x30_64);
        sub_141ac87d0(local_30);
        v4 = (struct s_140f2c330_32 *)sub_140593f40(v3, local_30);
        if (v4 == NULL) {
            return;
        }
        v2 = v4->f0x2f8_64;
    }
    a1->f0x40_64 = v2;
    return;
}
