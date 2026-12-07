#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140006660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140006660(struct s_140006660_0 *a1, uint64_t a2)
{
    struct s_140006660_34 *v1, *v27;
    uint64_t v2, v7, v10, v11, v17, v18, v20, v21, v23, v24;
    struct s_140006660_36 *v3, *v13, *v36;
    uint8_t v4, v6, v8, v15, v16, v30, v33, v34, v35;
    struct s_140006660_41 *v5;
    struct s_140006660_42 *v9;
    uint32_t v12, v22, v31;
    struct s_140006660_38 *v14;
    uint16_t v19, v25;
    struct s_140006660_43 *v26;
    void *v28, *v32;
    struct s_140006660_44 *v29;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    v1 = (struct s_140006660_34 *)a1->f0x0_64;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    v4 = *(uint8_t *)((void *)v1 + (uint64_t)v3->f0x12742_8 * 20 + (uint8_t)a2 + 8);
    if (v4 == 255) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v6 = v5->f0x8_8;
        v7 = *(uint64_u *)(*(uint64_u *)v2 + 0x12748);
        if (v6 != 0) {
            v8 = v6;
        } else {
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v8 = v9->f0x8_8;
        }
        a2 = (uint32_t)a2;
    } else {
        v7 = v3->f0x12748_64;
        v8 = 1;
    }
    v10 = v7 - v1->f0xc70_64;
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4800;
    v12 = (*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)*(uint8_t *)v11 << 2)) >> 15) & 0x1ff;
    if (v8 == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    v13 = *(ptr_u *)v2;
    v14 = (struct s_140006660_38 *)v13->f0x12748_64;
    if (v14 != NULL) {
        v15 = v14->f0xa_8;
        if ((v15 & 0xf) != 0) {
            if ((v15 & 1) != 0) {
                v16 = v13->f0x12750_8;
                if (v13->f0x1236c_8 != v16) {
                    v13->f0x1236c_8 = v16;
                    v17 = v13->f0x12520_64;
                    if (v13->f0x123ec_8 == v16) {
                        v18 = v17 & 0xfffffffffff7ffff;
                    } else {
                        v18 = v17 | 0x80000;
                    }
                    v13->f0x12520_64 = v18;
                }
            }
            if ((v15 & 2) != 0) {
                v19 = v13->f0x12752_16;
                if (v13->f0x1236e_16 != v19) {
                    v13->f0x1236e_16 = v19;
                    v20 = v13->f0x12520_64;
                    if (v13->f0x123ee_16 == v19) {
                        v21 = v20 & 0xffffffffffefffff;
                    } else {
                        v21 = v20 | 0x100000;
                    }
                    v13->f0x12520_64 = v21;
                }
            }
            if ((v15 & 8) != 0) {
                v22 = v13->f0x12758_32;
                if (v13->f0x12368_32 != v22) {
                    v13->f0x12368_32 = v22;
                    v23 = v13->f0x12520_64;
                    if (v13->f0x123e8_32 == v22) {
                        v24 = v23 & 0xfffffffffdffffff;
                    } else {
                        v24 = v23 | 0x2000000;
                    }
                    v13->f0x12520_64 = v24;
                }
            }
            if ((v15 & 4) != 0) {
                v25 = v13->f0x12754_16;
                if (v13->f0x12378_16 != v25) {
                    v13->f0x12378_16 = v25;
                    v13->f0x12522_8 = v13->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v13->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint8_t *)v11 = v4;
        if (v26->f0x8_8 != 0) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4801) = 0;
            v27 = (struct s_140006660_34 *)a1->f0x0_64;
        } else {
            sub_1455db994();
            v28 = (void *)*(uint64_t __seg_gs *)0x58;
            v29 = *(ptr_u *)(v28 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint8_t *)(*(uint64_u *)v28 + 4801) = 0;
            v27 = (struct s_140006660_34 *)a1->f0x0_64;
            if (v29->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint8_t *)v11 = v4;
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4801) = 0;
        v27 = (struct s_140006660_34 *)a1->f0x0_64;
    }
    v30 = *(uint8_t *)v11;
    if (v30 == 255 || *(uint32_u *)(v27->f0xc68_64 + ((uint64_t)v30 << 2)) < 0x1000000) {
        return;
    }
    v31 = (uint32_t)(v10 >> 3) * 0xaaaaaaab - v12;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = (void *)*(uint64_t __seg_gs *)0x58;
        v33 = a2;
        v34 = *(uint8_t *)(*(uint64_u *)(v32 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(ptr_u *)(*(uint64_u *)v32 + 4640) = a1;
        if (v34 != 0) {
            a2 = v33;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v35 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v36 = *(ptr_u *)v2;
                v36->f0x12743_8 = a2;
                if (v35 != 0) {
                    sub_144da8830(a1, v36, v31); return;
                }
                sub_1455db994();
                v36 = *(ptr_u *)v2;
                sub_144da8830(a1, v36, v31); return;
            }
            a2 = v33;
        }
    } else {
        *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4640) = a1;
    }
    v36 = *(ptr_u *)v2;
    v36->f0x12743_8 = a2;
    sub_144da8830(a1, v36, v31); return;
}
