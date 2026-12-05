#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14012b5d0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14010e990.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/144fdb7f0.h"

int8_t sub_14012b5d0(uint64_t a1)
{
    uint64_t v1, v6;
    struct s_14012b5d0_33 *v2;
    struct s_14012b5d0_35 *v3;
    uint16_t v4;
    uint32_t v5;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return sub_144fdcb20(0, 0);
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return sub_144fdcb20(0, 0);
    }
    v3 = *(ptr_u *)(v2->f0x8_64 + 32);
    if (v3 == NULL) {
        return sub_144fdcb20(0, 0);
    }
    if ((uint16_t)(a1 >> 32) != 0xfffe && v3->f0x10_8 == 6) {
        v4 = (uint16_t)sub_1403dc2f0(v2, a1 >> 32);
        if (v4 == 0xffff || v4 >= v3->f0x9a_16) {
            return sub_144fdcb20(0, 0);
        }
        v3 = *(ptr_u *)(v3->f0x70_64 + ((uint64_t)v4 << 3));
        if (v3 == NULL) {
            return sub_144fdcb20(0, 0);
        }
    }
    v5 = a1 >> 48;
    v6 = VCALL(v3, 9)(v3, v5 != 0xffff ? v5 : 0);
    return sub_144fdcb20(v6, 0);
}
