#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140102430.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145311e80.h"

int8_t sub_140102430(void *a1, struct s_140102430_1 *a2, float a3)
{
    uint128_t v1, v2;
    uint32_t v3;
    struct s_140102430_32 *v4;
    uint64_t v5, v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_144fa4300(a2) == 0) {
        VCALL(a2, 39)(a2, &local_38);
        local_58 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_58, &local_48);
        v1 = v_fsub32x4(local_38, local_48);
        v2 = v_fmul32x4(v1, v1);
        return a3 * a3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    }
    v3 = a2->f0x464_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)a2 + 1136;
    v5 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 6);
    do {
        v6 = sub_145311e80(v4);
        if ((uint8_t)v6 != 0 && a3 * a3 > v4->f0x4c_f32) {
            return 1;
        }
        v4 = (void *)v4 + 96;
        v5 = v5 - 96;
    } while (v5 != 0);
    return 0;
}
