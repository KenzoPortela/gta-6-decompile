#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140225460.h"
#include "unsorted/140001000.h"
#include "unsorted/140603fc0.h"
#include "unsorted/1438318d0.h"
#include "unsorted/144dd0a10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1453355e0.h"
#include "unsorted/145588810.h"

int32_t sub_140225460(struct s_140225460_0 *a1)
{
    uint32_t v1, v3, v6;
    struct s_140225460_32 *v2;
    struct s_140225460_33 *v4;
    uint64_t v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140225460_32 *)sub_144dd7510(v1);
    if (v2 != NULL) {
        v3 = v2->f0x9c_32;
        v4 = (struct s_140225460_33 *)sub_144dd0a10(v3);
        if (v4 != NULL) {
            if ((uint8_t)sub_1438318d0(v4->f0xbc_32, v3) == 0) {
                return 0;
            }
        }
    }
    v5 = sub_140603fc0(v1, v1);
    v6 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v5 != 0) {
        return v6;
    }
    if ((uint8_t)sub_1453355e0(a1->f0x9c_32) != 0) {
        return v6;
    }
    return sub_145588810(a1);
}
