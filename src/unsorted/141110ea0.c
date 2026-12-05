#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141110ea0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400856c0.h"
#include "unsorted/14011c5a0.h"
#include "unsorted/1402ed250.h"
#include "unsorted/140be9ec0.h"
#include "unsorted/141110f60.h"
#include "unsorted/141110fc0.h"
#include "unsorted/144fcd1c0.h"

void sub_141110ea0(struct s_141110ea0_0 *a1, struct s_141110ea0_1 *a2)
{
    struct s_141110ea0_32 *v1;
    uint32_t v2, v3, v8;
    void *v4, *v9, *v11;
    uint64_t v5, v10;
    struct s_141110ea0_34 *v6;
    struct s_140bea410_0 *v7;
    struct s_141110ea0_33 *v12;

    v1 = (struct s_141110ea0_32 *)a2->f0x8_64;
    v2 = a1->f0x8_32;
    if (v2 != 0) {
        if (v2 != 1) {
            return;
        }
        v3 = v1->f0x2c_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)v1->f0x30_64;
        v5 = 0;
        for (;;) {
            v6 = (struct s_141110ea0_34 *)sub_144fcd1c0(*(uint32_u *)(v4 + v5));
            if (v6 != NULL) {
                v7 = (struct s_140bea410_0 *)v6->f0x180_64;
                if (v7 != NULL) {
                    sub_140bea410(v7, 1);
                }
                sub_141110fc0(v6, 1);
            }
            v5 = v5 + 4;
            if ((uint64_t)v3 << 2 == v5) break;
        }
    } else {
        v8 = v1->f0x2c_32;
        if (v8 == 0) {
            return;
        }
        v9 = (void *)v1->f0x30_64;
        v10 = 0;
        do {
            v11 = v9 + v10;
            sub_141110f60(*(uint32_u *)v11);
            v12 = (struct s_141110ea0_33 *)sub_144fcd1c0(*(uint32_u *)v11);
            if (v12 != NULL) {
                v12->f0x114_8 = 1;
                sub_141110fc0(v12, 0);
            }
            v10 = v10 + 4;
        } while ((uint64_t)v8 << 2 != v10);
    }
    return;
}
