#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141225ff0.h"
#include "unsorted/1400175e0.h"
#include "unsorted/140140740.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/1412261c0.h"
#include "unsorted/144ed3190.h"
#include "unsorted/144fe8940.h"
#include "unsorted/14528dc30.h"
#include "unsorted/145744730.h"

int32_t class_1465f9d00::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v4, v5, v7, v18;
    uint32_t v2, v3, v10, v11, v12, v13, v14, v15;
    uint8_t v6, v16, v17;
    struct s_141225ff0_32 *v8;
    struct s_141225ff0_33 *v9;

    v1 = a5;
    v2 = (uint32_t)((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff);
        v5 = sub_14528e070((uint8_t)*(uint32_u *)v4, ((struct class_1465f9120 *)(this)), a3, a4, v1);
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v5)));
        v6 = *(uint8_t *)(v4 + 4);
        this->f0x200_8 = v6;
        if (v6 == 0) {
            return 0;
        }
        v7 = 0;
        v8 = (struct s_141225ff0_32 *)(v4 + 5);
        do {
            v9 = (struct s_141225ff0_33 *)sub_144fe91b0(this, (uint32_t)v7);
            v10 = v8->f0xe_32;
            v11 = v8->f0x12_32;
            v12 = v8->f0x16_32;
            v13 = v8->f0x1a_32;
            v14 = v8->f0x6_32;
            v15 = v8->f0xa_32;
            v16 = v8->f0x0_8;
            if (v16 != 0) {
                if (v16 == 1) {
                    sub_145744730(((struct s_145744730_0 *)(v9)), v14, v15, v10, v11, v12, v13, v8->f0x26_32, v8->f0x2a_32, v8->f0x2e_32);
                }
            } else {
                sub_1412261c0(((struct s_1412261c0_0 *)(v9)), v14, v15, v10, v11, v12, v13, v8->f0x1e_32, v8->f0x22_32, v8->f0x2e_32);
            }
            v9->f0x35_8 = v8->f0x0_8;
            v17 = v8->f0x1_8;
            v9->f0x34_8 = v17;
            if (v17 == 7) {
                v18 = this->vt->vf9(this, v8->f0x2_32, 1, 0);
                v9->f0x38_64 = v18;
                if (v18 == 0) {
                    return 2;
                }
            } else {
                v9->f0x38_64 = 0;
            }
            v7 = v7 + 1;
            v8 = ((struct s_141225ff0_32 *)(((char *)((void *)v8)) + 50));
        } while (v7 < this->f0x200_8);
        v3 = 0;
    }
    return v3;
}
