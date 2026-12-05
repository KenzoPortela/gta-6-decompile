#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405b67e0.h"
#include "unsorted/14011ca90.h"
#include "unsorted/143258110.h"
#include "unsorted/1450ec560.h"

uint64_t sub_1405b67e0(uint32_t a1)
{
    struct s_1405b67e0_32 *v1;
    struct s_1405b67e0_33 *v2;
    uint64_t v3;

    v1 = (struct s_1405b67e0_32 *)sub_14326c780(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1405b67e0_33 *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450ec630(v2) != 0 && (v1->f0x9_8 & 0xa) == 2) {
        if (v2->f0xd08_64 == 0 || v2->f0xd10_64 == 0) {
            return 0;
        }
        v3 = v2->f0xd18_64;
        return v3 == 0 ? v3 : (uint64_t)v2;
    }
    return 0;
}
