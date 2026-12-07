#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db2ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/network/network_141a978c0.h"
#include "americas/src/sub_story/game/network/network_141a97ff0.h"
#include "americas/src/sub_story/game/network/network_141a98260.h"
#include "americas/src/sub_story/game/renderer/renderer_141b77260.h"
#include "americas/src/sub_story/game/animation/animation_142d3b160.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

void sub_141db2ae0(struct s_141db2ae0_0 *a1, uint32_t a2, struct s_141a98260_1 *a3, int32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1, v14, v21;
    uint32_t v2, v3, v15, v17, v18, v19, v27, v29, v30, v31, v33;
    void *v4, *v6, *v8, *v20, *v32;
    uint64_t v5, v7, v10, v12, v13, v24;
    struct s_141db2ae0_32 *v9;
    struct s_141db2ae0_33 *v11;
    struct s_141db2ae0_36 *v16;
    struct s_143c98e90_0 *v22;
    uint16_t v23, v25;
    struct s_141db2ae0_34 *v26;
    struct s_141db2ae0_35 *v28;
    struct s_143c98e90_0 *v34;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    if (v3 > 3) {
        sub_141b77260(a3); return;
    }
    v4 = (void *)a1->f0x1e0_64;
    v5 = (uint32_t)a4;
    local_44 = v2;
    local_50 = (uint64_t)a3;
    v6 = v4 + (uint64_t)v3 * 656;
    v7 = sub_144fd53c0();
    v8 = v6 + 640;
    *(uint32_u *)v8 = (*(uint32_u *)v8 == (uint32_t)v7) + (uint32_t)v7;
    *(uint16_u *)(v6 + 636) = 0;
    *(uint32_u *)v6 = a2;
    sub_141a98260(v6 + 16, a3);
    sub_141a97ff0(v6 + 288, (void *)a3 + 272);
    if (v1 != 0) {
        *(uint32_u *)(v6 + 632) = 0;
    }
    *(uint32_u *)(v6 + 624) = a4;
    *(uint32_u *)(v6 + 628) = v2;
    v9 = (struct s_141db2ae0_32 *)sub_141a97a70(a2);
    if (v9 == NULL) {
        v10 = __clobbered_r9;
    } else {
        if ((uint32_t)sub_1410c9040(a1->f0x20_64, a1->f0x28_16) == 0) {
            sub_141b77260(a3); return;
        }
        *(uint32_u *)(v6 + 644) = v9->f0x20_32;
        v11 = (struct s_141db2ae0_33 *)sub_142d3b160(v9->f0xc_32);
        if (v11 == NULL) {
            local_58 = (uint64_t)v6;
            v12 = (v5 << 3) + (v5 << 4);
            v13 = 0;
            v14 = 0;
            v10 = __clobbered_r9;
            do {
                v15 = *(uint32_u *)(a1->f0x20_64 + v13 + 16);
                if (v15 == 0x1ffff) goto continue_b23;
                v16 = *(ptr_u *)&g_14abb6918;
                v17 = v15 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                v19 = ~v18 & v16->f0x30_32;
                if (v19 != 0) {
                    v10 = v19;
                    goto continue_b23;
                }
                if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                    v10 = v19;
                    goto continue_b23;
                }
                v20 = (void *)v16->f0x0_64;
                v21 = (v12 != v13) & (a4 > -1);
                v10 = ((uint64_t)v19 & 0xffffffffffffff00) | v21;
                if (((v20 == NULL) | v21) != 0) goto continue_b23;
                v22 = (struct s_143c98e90_0 *)sub_140de5ee0(*(uint32_u *)(v20 + v17 * v16->f0x8_32 + 156));
                if (v22 != NULL) {
                    sub_143c98e90(v22, *(uint32_u *)v6, v3, v2);
                    v14 = 1;
                    v10 = __clobbered_r9;
                }
            continue_b23:
                v13 = v13 + 24;
            } while (v13 != 192);
        } else {
            v23 = v11->f0x18_16;
            if (v23 == 0) {
                v10 = __clobbered_r9;
                goto L_b26;
            }
            local_58 = (uint64_t)v6;
            v24 = 0;
            v14 = 0;
            v25 = v23;
            v10 = __clobbered_r9;
            do {
                v26 = *(ptr_u *)(v11->f0x10_64 + (v24 << 3));
                v27 = *(uint32_u *)(a1->f0x20_64 + (uint64_t)v26->f0x0_32 * 24 + 16);
                if (v27 == 0x1ffff) goto continue_b14;
                v28 = *(ptr_u *)&g_14abb6918;
                v29 = v27 & 0x1ffff;
                v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
                if ((~v30 & v28->f0x30_32) != 0) {
                    v10 = v30;
                    goto continue_b14;
                }
                v31 = v30 & 0x7fe0000;
                if (v31 != (v27 & 0xfffe0000)) {
                    v10 = v31;
                    goto continue_b14;
                }
                v32 = (void *)v28->f0x0_64;
                if (v32 == NULL) {
                    v10 = v31;
                    goto continue_b14;
                }
                v33 = v26->f0x4_32;
                v34 = (struct s_143c98e90_0 *)sub_140de5ee0(*(uint32_u *)(v32 + v29 * v28->f0x8_32 + 156));
                if (v34 == NULL) {
                    v10 = v31;
                } else {
                    sub_143c98e90(v34, v33, v3, v2);
                    v25 = v11->f0x18_16;
                    v14 = 1;
                    v10 = __clobbered_r9;
                }
            continue_b14:
                v24 = v24 + 1;
            } while (v24 < v25);
        }
        if ((v14 & 1) != 0) {
            *(uint8_t *)(v6 + 638) = 1;
            sub_141b77260(a3); return;
        }
    }
L_b26:
    sub_141a978c0(a1, 1, v3, (v10 & 0xffffffffffffff00) | 1, 0);
    sub_141b77260(a3); return;
}
