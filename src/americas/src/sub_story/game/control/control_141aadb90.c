#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c29e90.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/animation/animation_1413c6870.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/text/text_142e8c890.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16fd0.h"

void sub_141aadb90(struct s_141aadb90_0 *a1)
{
    uint32_t v1;
    struct s_141aadbf0_0 *v2;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_145440dc0(v1) == 0) {
            v2 = (struct s_141aadbf0_0 *)sub_141aadbe0(*(uint64_u *)(sub_144da10f0(v1) + 1616));
            if (v2 != NULL) {
                sub_141aadbf0(v2, a1); return;
            }
        }
    }
    return;
}

uint64_t sub_141aadbe0(struct s_144f3ea40_0 *a1)
{
    return sub_144eb7510(a1, 137);
}

void sub_141aadbf0(struct s_141aadbf0_0 *a1, struct s_141aadbf0_1 *a2)
{
    struct s_141aadbf0_32 *v1;
    uint8_t v2, v9, v12;
    struct s_141aadbf0_33 *v3;
    uint64_t v4, v6, v19, v29, v30, v32;
    struct s_141aadbf0_34 *v5, *v21;
    uint32_t v7, v20, v22, v23, v28;
    struct s_141aadbf0_35 *v8;
    void *v10, *v13;
    struct s_141aadbf0_36 *v11;
    float v14, v15, v26, v33;
    uint128_t v16, v17, v31;
    int32_t v18;
    struct s_141aadbf0_37 *v24;
    struct s_141aadbf0_38 *v25;
    struct s_141aadbf0_39 *v27;
    uint8_t local_60[8];

    a1->f0x8fc_32 = *(uint32_u *)&g_14abbef40;
    v1 = (struct s_141aadbf0_32 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_141aadbf0_33 *)v1->f0x20_64;
        v4 = sub_144ead9e0(v3->f0x264_32);
        v5 = (struct s_141aadbf0_34 *)a2->f0x20_64;
        v6 = sub_144ead9e0(v5->f0x264_32);
        v7 = v1->f0x9c_32;
        v8 = (struct s_141aadbf0_35 *)sub_144ef65c0(v3, v7, 0, 0, 1);
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v10 = (void *)v8->f0x10_64;
            if ((*(uint8_t *)(v10 + 845) & 0x20) != 0) {
                v9 = 0;
            } else {
                v9 = *(int8_t *)(v10 + 849) > -1;
            }
        }
        v11 = (struct s_141aadbf0_36 *)sub_144ef65c0(v5, a2->f0x9c_32, 0, 0, 1);
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v13 = (void *)v11->f0x10_64;
            if ((*(uint8_t *)(v13 + 845) & 0x20) != 0) {
                v12 = 0;
            } else {
                v12 = *(int8_t *)(v13 + 849) > -1;
            }
        }
        if ((uint8_t)sub_1408d26f0(a2, v7, 0) != 0) {
            v14 = a1->f0x8f8_f32;
            v15 = *(float_u *)&g_14a4a01d0;
            if (!(v15 > v14)) {
                v16 = (uint128_t)as_u32(v14);
                v17 = a1->f0x8f4_32;
                sub_141711070((void *)a1 + 1328, v16, v17); return;
            }
            a1->f0x8f8_f32 = v15;
            a1->f0x8f4_f32 = v15;
            v16 = (uint128_t)as_u32(v15);
            v17 = (uint128_t)as_u32(v15);
            sub_141711070((void *)a1 + 1328, v16, v17); return;
        }
        v2 = (((uint8_t)v4 | ~(uint8_t)v6) & (v12 | (v9 ^ 1))) ^ 1;
    }
    v18 = a1->f0x540_32;
    if (v18 > 504499192) {
        if (v18 == 1485962665) {
            if ((uint8_t)sub_1408d1220((void *)a1 + 1328) == 0) {
                sub_142e8e650(a1->f0x538_64, local_60);
                v19 = (uint64_t)local_60;
                goto L_b33;
            }
            ((void (*)(FD_ANYARGS))sub_142e8e5f0)(a1->f0x538_64,   &v16);
            a1->f0x8f4_32 = v16;
            a1->f0x8f8_32 = v16;
            v17 = v16;
            sub_141711070((void *)a1 + 1328, v16, v17); return;
        }
        if (v18 == 504499193) {
            sub_145d16f60(a1->f0x538_64, local_60);
            v19 = (uint64_t)local_60;
            goto L_b33;
        }
    } else if (v18 == -580427435 || v18 == 154389691) {
        v20 = *(uint32_u *)&g_14a4a01ac;
        a1->f0x8f4_32 = v20;
        v21 = (struct s_141aadbf0_34 *)a2->f0x20_64;
        if ((uint8_t)sub_144ead9e0(v21->f0x264_32) != 0) {
            if ((uint8_t)sub_1408d1220((void *)a1 + 1328) == 0 && a1->f0x540_32 != 0x933ccbb) {
                v16 = a1->f0x8f4_32;
                a1->f0x8f8_32 = v16;
                v17 = v16;
                sub_141711070((void *)a1 + 1328, v16, v17); return;
            }
            v16 = sub_1413c6870(a1->f0x538_64);
            a1->f0x8f4_32 = v16;
            a1->f0x8f8_32 = v16;
            v17 = v16;
            sub_141711070((void *)a1 + 1328, v16, v17); return;
        }
        v22 = v21->f0x22c_32;
        if (v22 == 0) {
            v16 = v20;
            a1->f0x8f8_32 = v16;
            v17 = v16;
            sub_141711070((void *)a1 + 1328, v16, v17); return;
        }
        v23 = *(uint32_u *)&g_14a9e88f8;
        if (v23 == 0) {
            v16 = v20;
            a1->f0x8f8_32 = v16;
            v17 = v16;
            sub_141711070((void *)a1 + 1328, v16, v17); return;
        }
        v24 = *(ptr_u *)(*(uint64_u *)&g_14a9e88f0 + ((uint64_t)(v22 % v23) << 3));
        for (;;) {
            if (v24 == NULL) {
                v16 = v20;
                a1->f0x8f8_32 = v16;
                v17 = v16;
                sub_141711070((void *)a1 + 1328, v16, v17); return;
            }
            if (v24->f0x0_32 != v22) goto continue_141aade2e;
            v25 = (struct s_141aadbf0_38 *)v24->f0x8_64;
            if (v25 == NULL || v25->f0xc_8 != 4) {
                v16 = v20;
                a1->f0x8f8_32 = v16;
                v17 = v16;
                sub_141711070((void *)a1 + 1328, v16, v17); return;
            }
            v26 = v25->f0x94_f32;
            v16 = (uint128_t)as_u32(v26 + v26);
            a1->f0x8f4_32 = v16;
            a1->f0x8f8_32 = v16;
            v17 = v16;
            sub_141711070((void *)a1 + 1328, v16, v17); return;
        continue_141aade2e:
            v24 = (struct s_141aadbf0_37 *)v24->f0x10_64;
        }
    }
    v27 = (struct s_141aadbf0_39 *)a1->f0x10_64;
    if ((~v27->f0xa4_32 & 0x7ffe) == 0) {
        sub_145d16fd0(a1->f0x538_64, local_60);
        v19 = (uint64_t)local_60;
    } else {
        v28 = v27->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v28, v28 >> 16) != 0) {
            sub_145d16f60(a1->f0x538_64, local_60);
            v16 = *(uint32_u *)&local_60[4];
            a1->f0x8f4_32 = v16;
            a1->f0x8f8_32 = v16;
            v17 = v16;
            sub_141711070((void *)a1 + 1328, v16, v17); return;
        }
        sub_145d16fd0(a1->f0x538_64, local_60);
        v19 = (uint64_t)local_60;
    }
L_b33:
    v29 = *(uint64_u *)v19;
    if (v2 == 0) {
        v30 = *(uint64_u *)&g_146df5b88;
        v31 = v_shuffle32x4((uint128_t)v29, (uint128_t)v29, 1, 1, 3, 3);
        v32 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
        *(uint64_u *)&g_146df5b88 = v32;
        v33 = f32_fma((float)(int32_t)((uint32_t)v32 & 0x7fff), (as_f32((uint32_t)v31) - as_f32((uint32_t)v29)) * 3.051851e-5f, as_f32((uint32_t)v29));
        a1->f0x8f4_f32 = v33;
        a1->f0x8f8_32 = v29;
        v16 = v29;
        v17 = insert128(v31, as_u32(v33), 0, 32);
        sub_141711070((void *)a1 + 1328, v16, v17); return;
    }
    v16 = v_shuffle32x4((uint128_t)v29, (uint128_t)v29, 1, 1, 3, 3);
    a1->f0x8f4_32 = v16;
    a1->f0x8f8_32 = v16;
    v17 = v16;
    sub_141711070((void *)a1 + 1328, v16, v17); return;
}
