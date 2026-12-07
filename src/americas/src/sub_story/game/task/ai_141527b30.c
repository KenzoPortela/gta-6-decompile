#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141527b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006660.h"
#include "americas/src/sub_story/game/system/system_1443c5d00.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8830.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4dc10.h"
#include "americas/src/sub_story/game/peds/peds_1451adfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145387c70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141527b30(struct s_144da8830_0 *a1, struct s_141527b30_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v5, v9, v22, v26;
    uint8_t v2, v4, v7, v11, v15, v16, v28;
    uint64_t v3, v8, v17, v18, v20, v21, v23, v24;
    struct s_141527b30_33 *v6;
    struct s_141527b30_36 *v10;
    struct s_141527b30_39 *v12;
    struct s_141527b30_35 *v13;
    struct s_141527b30_37 *v14;
    uint16_t v19, v25;
    void *v27;

    v1 = a5;
    if (a4 != 0) {
        v2 = (a2->f0x14_16 != 0) | a2->f0x35_8;
        v3 = ((uint32_t)v2 & 1) | 8;
        v4 = v2;
    } else {
        v3 = 8;
        v4 = 0;
    }
    v5 = (uint32_t)sub_145387c70(a1, v3, 0);
    v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v7 = v6->f0x8_8;
    if (v5 != 0) {
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v9 = 0;
        for (;;) {
            if (v7 == 0) {
                sub_1455db994();
            }
            sub_144da8830(a1, *(uint64_u *)v8, v9);
            if ((v4 & 1) != 0) {
                sub_1443c5d00(a2, a3, v1);
            } else {
                sub_141527e30(a2, a3, v1);
            }
            v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = v10->f0x8_8;
            if (v11 == 0) {
                sub_1455db994();
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v12->f0x8_8;
            } else {
                v7 = v11;
            }
            v13 = *(ptr_u *)v8;
            v14 = (struct s_141527b30_37 *)v13->f0x12748_64;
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
            v26 = v9 + 1;
            v13->f0x12748_64 = 0;
            if (v5 == v26) break;
            v9 = v26;
        }
    }
    if (v7 == 0) {
        sub_1455db994();
        v27 = (void *)*(uint64_t __seg_gs *)0x58;
        v28 = *(uint8_t *)(*(uint64_u *)(v27 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v27 + 4776) + 0x12743) = 0;
        if (v28 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) + 0x12743) = 0;
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4640) = 0;
    return;
}

void sub_141527e30(struct s_141527e30_0 *a1, uint64_t a2, uint32_t a3)
{
    if ((int8_t)a1->f0x31_8 <= -1 && *(uint64_u *)&g_149c4c1d0 != 0) {
        sub_144f4dc10((uint32_t)a2);
        a2 = (uint32_t)a2;
    }
    sub_1451adfa0(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)(uint32_t)a2 << 3)), a3, 0); return;
}
