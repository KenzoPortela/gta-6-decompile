#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403e32e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400fba90.h"
#include "unsorted/1403e3370.h"
#include "unsorted/140886700.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/145245810.h"

int32_t sub_1403e32e0(struct s_1403e32e0_0 *a1, struct s_1403e3370_1 *a2, struct s_1403e32e0_2 *a3)
{
    uint64_t v1, v2, v3, v4;

    if (a3->f0x40_32 == a1->f0x10_32) {
        v1 = sub_144de7c70(a3->f0x58_32);
        v2 = sub_145245810(a1);
        v3 = sub_144dd0bd0(a3->f0x70_32);
        v4 = sub_140886700(a1);
        if (v1 == v2 && v3 == v4) {
            return 0;
        }
    }
    return sub_1403e3370(a1, a2, a3);
}
