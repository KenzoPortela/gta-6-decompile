#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140080c20.h"
#include "unsorted/140001000.h"
#include "unsorted/140067d10.h"
#include "unsorted/14047e430.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/145226d60.h"
#include "unsorted/14529e860.h"

int8_t sub_140080c20(struct s_140080c20_0 *a1, struct s_144ef3e20_0 *a2)
{
    struct s_140080c20_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[12];

    v1 = (struct s_140080c20_32 *)sub_144ef3e20(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) == 0) {
        if ((uint8_t)sub_145226d60(v2) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_14529e980(a1->f0x50_32) != 0) {
        local_38 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_38, local_28);
        v3 = *(uint32_u *)&local_28[8];
        local_48 = *(uint128_t *)(a1->f0x48_64 + 112);
        v4 = sub_14047e430(&local_48, v3);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    return 0;
}
