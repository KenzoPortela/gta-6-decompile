#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140198520.h"
#include "unsorted/140001000.h"
#include "unsorted/144b94c80.h"
#include "unsorted/144ba5180.h"
#include "unsorted/144e24ee0.h"

void sub_140198520(struct s_140198520_0 *a1)
{
    struct s_144e258f0_0 *v1;
    struct s_140198520_32 *v2;
    struct s_140198520_33 *v3;
    uint32_t v4;
    void *v5, *v11;
    uint64_t v6;
    float v7, v10, v13;
    uint16_t v8;
    struct s_140198520_34 *v9;
    uint128_t v12;
    uint128_t local_88;
    uint128_t local_78;

    a1->f0x1c_32 = 0;
    v1 = (struct s_144e258f0_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140198520_32 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140198520_33 *)v2->f0x170_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x1b4_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x1b8_64;
    v6 = 0;
    v7 = 0.0f;
    for (;;) {
        v8 = *(uint16_u *)(v5 + v6 + 64);
        if (v8 != 0xffff) {
            v9 = (struct s_140198520_34 *)sub_144baa960(v8);
            if (v9 != NULL) {
                v10 = v9->f0x144_f32;
                if (v10 > 0.0f) {
                    v11 = (void *)v9->f0x100_64;
                    v12 = *(uint128_t *)(v11 + 48);
                    local_88 = *(uint128_t *)(v11 + 64);
                    local_78 = v12;
                    v13 = f32_fma(v10, as_f32((uint32_t)sub_144b98270(&local_78, &local_88)), v7);
                    a1->f0x1c_f32 = v13;
                    v7 = v13;
                }
            }
        }
        v6 = v6 + 80;
        if (((uint64_t)v4 << 4) + ((uint64_t)v4 << 6) == v6) break;
    }
    return;
}
