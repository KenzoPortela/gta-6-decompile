#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14135b690.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/renderer/renderer_14087b130.h"
#include "americas/src/sub_story/game/network/network_14135b870.h"

int8_t sub_14135b690(struct s_14135b690_0 *a1, struct s_14135b690_1 *a2, struct s_14135b690_2 *a3, uint64_t a4)
{
    uint32_t v1, v5, v6, v8, v10, v11, v14, v17, v20, v21, v24;
    uint64_t v2, v4, v7, v13, v15;
    void *v3, *v12, *v16;
    struct s_14135b690_32 *v9;
    struct s_14135b690_33 *v18;
    struct s_14135b690_35 *v19;
    uint8_t v22;
    struct s_14135b690_34 *v23;
    bool v25;
    uint64_t local_60;

    v1 = a3->f0x8_32;
    if (v1 == 0) {
        local_60 = 0;
        v2 = 0;
    } else {
        v3 = (void *)a3->f0x0_64;
        v4 = (uint64_t)v1 << 4;
        local_60 = 0;
        v5 = ~(uint32_t)a4 & 0x7ff;
        v6 = v5 - 2048;
        v7 = 0;
        v2 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v3 + v7);
            if (sub_14135b870(a2->f0x0_64, a2->f0x8_32, v8) == 0) {
                v9 = (struct s_14135b690_32 *)sub_14087c1d0(a1->f0x4_32, a1->f0x8_64, v8, 0);
                v10 = v9->f0x6_16;
                v9->f0x6_16 = v10 & v6;
                if ((uint16_t)(v5 & v10) < (uint16_t)a4) {
                    v9->f0x8_8 = v9->f0x8_8 | 2;
                    v2 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                    local_60 = v2;
                }
            }
            v7 = v7 + 16;
            if (v4 == v7) break;
        }
    }
    v11 = a2->f0x8_32;
    if (v11 == 0) {
        return (uint8_t)v2 & 1;
    }
    v12 = (void *)a2->f0x0_64;
    v13 = (uint64_t)v11 << 4;
    v14 = (uint32_t)a4 & 0x7ff;
    v15 = 0;
    for (;;) {
        v16 = v12 + v15;
        v17 = *(uint32_u *)v16;
        v18 = (struct s_14135b690_33 *)sub_14087c1d0(a1->f0x4_32, a1->f0x8_64, v17, 0);
        if (v18 == NULL) {
            v19 = (struct s_14135b690_35 *)((void * (*)(FD_ANYARGS))sub_14087c1f0)(a1, v17, 0, 0);
            v19->f0x8_8 = v19->f0x8_8 | 2;
            v19->f0x6_16 = v19->f0x6_16 | (uint16_t)v14;
            v2 = ((uint64_t)v19 & 0xffffffffffffff00) | 1;
            local_60 = v2;
        } else {
            v20 = v18->f0x6_16;
            v21 = v20 & 0x7ff;
            v22 = (((uint16_t)v21 & (uint16_t)a4) != 0) | ((uint16_t)v21 < (uint16_t)a4);
            if (*(uint32_u *)(v16 + 8) != -1) {
                v23 = (struct s_14135b690_34 *)(uint64_t)v21;
            } else {
                v23 = (struct s_14135b690_34 *)((void * (*)(FD_ANYARGS))sub_14135b870)(a3->f0x0_64, a3->f0x8_32, v17, 0);
                if (v23 != NULL && v17 == v23->f0x0_32 && *(uint8_t *)(v16 + 4) == v23->f0x4_8) {
                    v24 = v23->f0x8_32;
                    v25 = v24 == -1;
                    if ((v25 & v22) == 1) {
                        v18->f0x8_8 = v18->f0x8_8 | 8;
                        goto L_b17;
                    }
                    if (v25) goto L_b17;
                    v23 = (struct s_14135b690_34 *)(uint64_t)v24;
                }
            }
            if (v22 != 0) {
                v18->f0x8_8 = v18->f0x8_8 | 2;
                v2 = ((uint64_t)v23 & 0xffffffffffffff00) | 1;
                local_60 = v2;
            }
            v18->f0x6_16 = v20 | v14;
        }
    L_b17:
        v15 = v15 + 16;
        if (v13 == v15) break;
    }
    return (uint8_t)v2 & 1;
}
