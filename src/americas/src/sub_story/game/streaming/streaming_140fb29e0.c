#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb29e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d28960.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140fb29e0(void)
{
    uint8_t local_48[64];

    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    *(v256_u *)&local_48[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_48 = 0x3f800000;
    *(uint32_u *)&local_48[20] = 0x3f800000;
    *(uint32_u *)&local_48[40] = 0x3f800000;
    *(uint32_u *)&local_48[60] = 0x3f800000;
    sub_140fb2a20(local_48);
    return;
}

void sub_140fb2a20(void *a1)
{
    void *v1, *v13, *v17, *v31;
    struct s_140fb2a20_33 *v2;
    uint8_t v3, v5, v15, v16, v19, v20, v23, v25;
    struct s_140fb2a20_37 *v4;
    uint64_t v6, v10, v14, v18, v24, v28, v29, v30;
    struct s_140fb2a20_35 *v7;
    struct s_140fb2a20_38 *v8;
    struct s_140fb2a20_39 *v9;
    struct s_140fb2a20_36 *v11;
    struct s_140fb2a20_40 *v12;
    struct s_140fb2a20_42 *v21;
    struct s_140fb2a20_43 *v22;
    struct s_140fb2a20_44 *v26;
    struct s_140fb2a20_45 *v27;
    v256_t v32;

    v1 = *(ptr_u *)&g_148fcf7f8;
    if (*(uint8_t *)&g_148fcf840 == 1) {
        if (v1 != NULL) {
            v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v3 = v2->f0x8_8;
            if (v3 == 0) {
                sub_1455db994();
                v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v5 = v4->f0x8_8;
            } else {
                v5 = v3;
            }
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                if (v5 == 0) {
                    sub_1455db994();
                    v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v7 = *(ptr_u *)v6;
                    v5 = v8->f0x8_8;
                }
                v7->f0x25_8 = v7->f0x25_8 | 1;
            }
            if (v5 == 0) {
                sub_1455db994();
                v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v5 = v9->f0x8_8;
            }
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                if (v5 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = *(ptr_u *)v10;
                    v5 = v12->f0x8_8;
                }
                v11->f0x25_8 = v11->f0x25_8 | 1;
            }
            if (v5 == 0) {
                sub_1455db994();
            }
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = *(uint64_u *)v13 + 4368;
            v15 = *(uint8_t *)v14;
            v16 = v15;
            if (v15 == 1) {
                v17 = (void *)*(uint64_t __seg_gs *)0x58;
                v18 = *(uint64_u *)v17 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v19 = *(uint8_t *)v18;
                    v20 = v19;
                    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v21->f0x8_8 == 0) {
                        sub_1455db994();
                        v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v23 = *(uint8_t *)v14;
                        v24 = ((uint64_t)(v19 + (uint32_t)v23) << 2) + (uint64_t)g_148fcf880;
                        *(uint32_u *)v24 = *(uint32_u *)v24 | 0x10;
                        if (v22->f0x8_8 != 0) {
                            v20 = *(uint8_t *)v18;
                            v16 = v23;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v25 = *(uint8_t *)v18;
                        v20 = v25;
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v26->f0x8_8 != 0) {
                            v16 = *(uint8_t *)v14;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v28 = ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v14) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v28 = *(uint32_u *)v28 | 0x10;
                        if (v27->f0x8_8 != 0) {
                            v20 = *(uint8_t *)v18;
                            goto L_b24;
                        }
                        sub_1455db994();
                        v20 = *(uint8_t *)v18;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b24;
                        sub_1455db994();
                        goto L_b24;
                    }
                    v16 = *(uint8_t *)v14;
                } else {
                    v20 = *(uint8_t *)v18;
                }
                v29 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf880;
                *(uint8_t *)v29 = *(uint8_t *)v29 | 0x10;
            L_b23:
                v30 = ((uint64_t)(v16 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v30 = *(uint8_t *)v30 | 0x10;
            L_b24:
                v31 = (void *)&g_148fcf8b0 + ((uint64_t)(v20 + (uint32_t)*(uint8_t *)v14) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v31 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v31 = *(uint8_t *)v31 | 0x10;
            v1 = *(ptr_u *)&g_148fcf7f8;
        }
    }
    v32 = *(v256_u *)a1;
    *(v256_u *)(v1 + 972) = *(v256_u *)(a1 + 32);
    *(v256_u *)(v1 + 940) = v32;
    return;
}
