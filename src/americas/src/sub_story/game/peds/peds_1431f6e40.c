#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431f6e40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14087b130.h"
#include "americas/src/sub_story/game/network/network_14135b870.h"

int8_t sub_1431f6e40(struct s_1431f6e40_0 *a1, struct s_1431f6e40_1 *a2, struct s_1431f6e40_2 *a3, uint64_t a4)
{
    uint32_t v1, v5, v6, v9, v12, v15, v17, v19, v22, v23, v26;
    uint8_t v2, v24;
    void *v3, *v13, *v18;
    uint64_t v4, v8, v14, v16;
    uint16_t v7, v11;
    struct s_1431f6e40_32 *v10;
    struct s_1431f6e40_33 *v20;
    struct s_1431f6e40_35 *v21;
    struct s_1431f6e40_34 *v25;

    v1 = a3->f0x8_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a3->f0x0_64;
        v4 = (uint64_t)v1 << 4;
        v5 = ~(uint32_t)a4;
        v6 = v5 & 0x7ff;
        v7 = v5 | 0xf800;
        v8 = 0;
        v2 = 0;
        do {
            v9 = *(uint32_u *)(v3 + v8);
            if (sub_14135b870(a2->f0x0_64, a2->f0x8_32, v9) != 0) goto continue_b5;
            v10 = (struct s_1431f6e40_32 *)sub_14087c1d0(a1->f0x4_32, a1->f0x8_64, v9, 1);
            v11 = v10->f0x6_16;
            v10->f0x6_16 = v11 & v7;
            if ((uint16_t)(v6 & v11) < (uint16_t)a4) {
                v10->f0x8_8 = v10->f0x8_8 | 2;
                v2 = 1;
            }
        continue_b5:
            v8 = v8 + 16;
        } while (v4 != v8);
    }
    v12 = a2->f0x8_32;
    if (v12 == 0) {
        return v2 & 1;
    }
    v13 = (void *)a2->f0x0_64;
    v14 = (uint64_t)v12 << 4;
    v15 = (uint32_t)a4 & 0x7ff;
    v16 = 0;
    v17 = a4;
    do {
        v18 = v13 + v16;
        v19 = *(uint32_u *)v18;
        v20 = (struct s_1431f6e40_33 *)sub_14087c1d0(a1->f0x4_32, a1->f0x8_64, v19, 1);
        if (v20 == NULL) {
            v2 = 1;
            v21 = (struct s_1431f6e40_35 *)sub_14087c1f0(a1, v19, 1);
            v21->f0x8_8 = v21->f0x8_8 | 2;
            v21->f0x6_16 = v21->f0x6_16 | (uint16_t)v15;
        } else {
            v22 = v20->f0x6_16;
            v23 = v22 & 0x7ff;
            v24 = (((uint16_t)v23 & (uint16_t)v17) != 0) | ((uint16_t)v23 < (uint16_t)v17);
            if (*(uint32_u *)(v18 + 8) == -1) {
                v25 = (struct s_1431f6e40_34 *)sub_14135b870(a3->f0x0_64, a3->f0x8_32, v19);
                v17 = v17;
                if (v25 != NULL && v19 == v25->f0x0_32 && *(uint32_u *)(v18 + 4) == v25->f0x4_32) {
                    v26 = v25->f0x8_32;
                    if (((v26 == -1) & v24) == 1) {
                        v20->f0x8_8 = v20->f0x8_8 | 8;
                        goto continue_b16;
                    }
                    if (v26 == -1) goto continue_b16;
                    v25 = (struct s_1431f6e40_34 *)(uint64_t)v26;
                }
            } else {
                v25 = (struct s_1431f6e40_34 *)(uint64_t)v23;
            }
            if (v24 != 0) {
                v20->f0x8_8 = v20->f0x8_8 | 2;
                v2 = 1;
            }
            v20->f0x6_16 = v22 | v15;
        }
    continue_b16:
        v16 = v16 + 16;
    } while (v14 != v16);
    return v2 & 1;
}
