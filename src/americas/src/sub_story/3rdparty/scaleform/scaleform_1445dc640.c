#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dc640.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/network/network_1409ffea0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e9c50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e9cc0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint32_t sub_1445dc640(struct s_1445dc640_0 *a1, uint64_t a2, struct s_1445dc640_2 *a3)
{
    struct s_1445dc640_32 *v1, *v6;
    uint64_t v2, v7, v8, v24;
    void *v3, *v4, *v9, *v15, *v30, *v37;
    uint32_t v5, v12, v13, v19, v20, v21, v27, v28, v34, v35;
    struct s_1445dc640_34 *v10, *v25;
    struct s_1445dc640_35 *v11, *v26;
    struct s_1445dc640_38 *v14, *v29;
    struct s_1445dc640_39 *v16;
    struct s_1445dc640_41 *v17;
    struct s_1445dc640_42 *v18;
    struct s_140d64990_1 *v22;
    struct s_140d64990_0 *v23;
    struct s_1445dc640_43 *v31;
    struct s_1445dc640_45 *v32;
    struct s_1445dc640_46 *v33;
    struct s_1445dc640_37 *v36;
    uint64_t local_58;
    uint8_t local_50[16];

    local_58 = (uint64_t)a3;
    *(uint64_u *)local_50 = 0;
    v1 = (struct s_1445dc640_32 *)a3->f0x18_64;
    v2 = a3->f0x20_32;
    v3 = (void *)v1->f0x130_64;
    v4 = v3 + v2 * 80;
    if ((uint8_t)sub_1445e9c50(*(uint32_u *)(v4 + 32), *(uint32_u *)(v4 + 36), v1->f0x118_64, a2, local_50) == 0) {
        v5 = 0xffffffff;
        a1->f0xb8_8 = v5 >> 31;
        return v5;
    }
    *(ptr_u *)&local_50[8] = (void *)a1 + 208;
    v6 = v1;
    do {
        v7 = *(uint64_u *)local_50;
        v8 = (uint64_t)*(uint32_u *)(v3 + v2 * 80 + 32) * 24 + v6->f0x118_64 + v7 * 24;
        v9 = (void *)(v1->f0x100_64 + *(uint64_u *)(v8 + 16) * 24);
        if (*(uint32_u *)v9 == 0) {
            v10 = (struct s_1445dc640_34 *)v6->f0x28_64;
            v11 = (struct s_1445dc640_35 *)v10->f0x58_64;
            v12 = ((uint64_t)v11 - v10->f0x60_64 + 32) >> 5;
            for (;;) {
                if (v12 == 0) break;
                v13 = v11->f0x0_32;
                if ((v13 & 0x1e) < 10) goto continue_b15;
                if ((v13 >> 9) & 1) {
                    sub_141a1bbd0(v11);
                } else {
                    sub_145282af0(v11);
                }
            continue_b15:
                v11 = (struct s_1445dc640_35 *)(v10->f0x58_64 - 32);
                v10->f0x58_64 = (uint64_t)v11;
                v12 = v12 - 1;
            }
            v14 = (struct s_1445dc640_38 *)a1->f0x58_64;
            v15 = *(ptr_u *)&local_50[8];
            a1->f0x58_64 = (uint64_t)&v14->f0x20_32;
            v14->f0x20_32 = a1->f0xc0_32;
            v14->f0x28_64 = a1->f0xc8_64;
            *(uint128_u *)((void *)v14 + 48) = *(uint128_u *)v15;
            v16 = (struct s_1445dc640_39 *)local_58;
            a1->f0xc0_32 = 0;
            a1->f0xe0_64 = 0;
            v17 = *(ptr_u *)(v16->f0x18_64 + 40);
            v18 = (struct s_1445dc640_42 *)v17->f0x98_64;
            v19 = ((uint64_t)v18 - v17->f0xa0_64 + 32) >> 5;
            for (;;) {
                if (v19 == 0) {
                    v5 = *(uint32_u *)(v8 + 8);
                    a1->f0xb8_8 = v5 >> 31;
                    return v5;
                }
                v20 = v18->f0x0_32;
                if ((v20 & 0x1e) < 10) goto continue_b22;
                if ((v20 >> 9) & 1) {
                    sub_141a1bbd0(v18);
                } else {
                    sub_145282af0(v18);
                }
            continue_b22:
                v18 = (struct s_1445dc640_42 *)(v17->f0x98_64 - 32);
                v17->f0x98_64 = (uint64_t)v18;
                v19 = v19 - 1;
            }
        }
        v21 = a1->f0xc0_32;
        if (((uint8_t)v21 & 0x1f) == 0) goto continue_b8;
        v22 = (struct s_140d64990_1 *)sub_140d64a50(a1, v21, a1->f0xd0_64);
        a1->f0xb8_8 = 0;
        v23 = (struct s_140d64990_0 *)sub_1445e9cc0(v9, v1);
        a1->f0xb8_8 = 1;
        if (v23 == NULL) {
            v6 = *(ptr_u *)(local_58 + 24);
        } else {
            v24 = sub_140d64990(v23, v22);
            v6 = *(ptr_u *)(local_58 + 24);
            if ((uint8_t)v24 == 0) goto continue_b8;
            v25 = (struct s_1445dc640_34 *)v6->f0x28_64;
            v26 = (struct s_1445dc640_35 *)v25->f0x58_64;
            v27 = ((uint64_t)v26 - v25->f0x60_64 + 32) >> 5;
            for (;;) {
                if (v27 == 0) break;
                v28 = v26->f0x0_32;
                if ((v28 & 0x1e) < 10) goto continue_b28;
                if ((v28 >> 9) & 1) {
                    sub_141a1bbd0(v26);
                } else {
                    sub_145282af0(v26);
                }
            continue_b28:
                v26 = (struct s_1445dc640_35 *)(v25->f0x58_64 - 32);
                v25->f0x58_64 = (uint64_t)v26;
                v27 = v27 - 1;
            }
            v29 = (struct s_1445dc640_38 *)a1->f0x58_64;
            v30 = *(ptr_u *)&local_50[8];
            a1->f0x58_64 = (uint64_t)&v29->f0x20_32;
            v29->f0x20_32 = a1->f0xc0_32;
            v29->f0x28_64 = a1->f0xc8_64;
            *(uint128_u *)((void *)v29 + 48) = *(uint128_u *)v30;
            v31 = (struct s_1445dc640_43 *)local_58;
            a1->f0xc0_32 = 0;
            a1->f0xe0_64 = 0;
            v32 = *(ptr_u *)(v31->f0x18_64 + 40);
            v33 = (struct s_1445dc640_46 *)v32->f0x98_64;
            v34 = ((uint64_t)v33 - v32->f0xa0_64 + 32) >> 5;
            for (;;) {
                if (v34 == 0) {
                    v5 = *(uint32_u *)(v8 + 8);
                    a1->f0xb8_8 = v5 >> 31;
                    return v5;
                }
                v35 = v33->f0x0_32;
                if ((v35 & 0x1e) < 10) goto continue_b35;
                if ((v35 >> 9) & 1) {
                    sub_141a1bbd0(v33);
                } else {
                    sub_145282af0(v33);
                }
            continue_b35:
                v33 = (struct s_1445dc640_46 *)(v32->f0x98_64 - 32);
                v32->f0x98_64 = (uint64_t)v33;
                v34 = v34 - 1;
            }
        }
    continue_b8:
        v36 = (struct s_1445dc640_37 *)local_58;
        *(uint64_u *)local_50 = v7 + 1;
        v3 = (void *)v6->f0x130_64;
        v2 = v36->f0x20_32;
        v37 = v3 + v2 * 80;
    } while ((uint8_t)sub_1445e9c50(*(uint32_u *)(v37 + 32), *(uint32_u *)(v37 + 36), v6->f0x118_64, a2, local_50) != 0);
    v5 = 0xffffffff;
    a1->f0xb8_8 = v5 >> 31;
    return v5;
}
