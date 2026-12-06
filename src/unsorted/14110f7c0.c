#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14110f7c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1404dafd0.h"
#include "unsorted/1405e7fe0.h"
#include "unsorted/141046f40.h"
#include "unsorted/14110f890.h"
#include "unsorted/14110fab0.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/145255c10.h"

int32_t sub_14110f7c0(struct s_14110f7c0_0 *a1, struct s_14110f7c0_1 *a2)
{
    uint64_t rsi;
    uint64_t rbp;
    uint64_t v1;
    uint32_t v2, v5;
    struct s_14110f7c0_32 *v3;
    bool v4;
    struct s_14110f7c0_33 *v6;
    uint128_t v7;
    float v8;

    v1 = sub_14110f890(a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_14110f7c0_32 *)sub_144fbbe70(a2->f0x9c_32);
    v4 = v3 == NULL;
    v5 = (rbp & 0xffffffffffffff00) | (uint8_t)v4;
    if (v4) {
        v6 = (struct s_14110f7c0_33 *)sub_14110fe00(a2);
        if (v6 == NULL) {
            return 0;
        }
    } else {
        v6 = (struct s_14110f7c0_33 *)v3->f0x40_64;
    }
    __unknown("unlifted vcvtph2ps",   v6->f0xe4_16,   &v7);
    if (!(as_f32((uint32_t)v7) >= 0.85f)) {
        v8 = a1->f0xb0c_f32;
        if (!(v8 > as_f32((uint32_t)sub_145255c10(a2->f0xf8_16, 0.0f, 0.8f)))) {
            v2 = 0;
        } else {
            sub_1405e8200(v6, 1.0f, 0, 2);
            v2 = v5;
        }
    }
    return v2;
}
