#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141dd86d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/audio/audio_141cf0e80.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/animation/animation_14554dca0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458907d0.h"
#include "americas/src/sub_story/game/network/network_145b321f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d074e0.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9e00.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9e70.h"

void sub_141dd86d0(struct s_141dd86d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v9, v12, v14, v18, v19, v24, v28, v31, v33;
    uint32_t v2, v4, v6, v16, v22, v23, v25, v29, v35, v36;
    struct s_141dd86d0_32 *v3;
    struct s_141dd86d0_33 *v7;
    void *v8, *v10, *v15, *v17, *v27, *v34, *v37;
    uint16_t v11, v13, v30, v32;
    struct s_141dd86d0_34 *v20;
    struct s_141dd86d0_35 *v21;
    struct s_141dd86d0_36 *v26;
    uint8_t local_158[48];
    uint32_t local_128;
    uint8_t local_118[128];
    uint8_t local_98[64];

    sub_145ec9e00(a1, a2);
    *(uint32_u *)&local_158[32] = a2;
    v1 = sub_145ec9e70(a2, &local_128);
    v2 = local_128;
    v3 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_98, 0, 0);
    *(uint64_u *)&local_98[29] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint32_u *)&local_98[37] = 1;
    *(uint8_t *)&local_98[41] = 1;
    *(uint64_u *)&local_98[44] = 0;
    *(uint64_u *)&local_98[56] = 0;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[20] = 0xffffffff;
    *(uint32_u *)&local_98[16] = v2;
    v4 = v3->f0x4_32 + 1;
    v5 = 0xffffffffffffff40;
    for (;;) {
        v6 = v4 - 1;
        if (v4 == 1) {
            v7 = (void *)v3 + 96;
            break;
        }
        v8 = (void *)v3->f0x8_64;
        v9 = v5 + 192;
        if (*(uint32_u *)(v8 + v5 + 336) == v2) {
            v7 = v8 + v9;
            break;
        }
        v4 = v6;
        v5 = v9;
    }
    sub_1403c9020(local_98);
    if (v7->f0x94_32 != -1) {
        v10 = (void *)a1 + (uint64_t)*(uint32_u *)&local_158[32] * 56;
        sub_1458907d0(v7, "zmt", v10 + 16);
        v11 = *(uint16_u *)(v10 + 40);
        v12 = sub_144fc1290(1, v7);
        v13 = a1->f0x8_16;
        if (v13 != a1->f0xa_16) {
            v14 = v13;
        } else {
            sub_145d074e0(a1, (uint64_t)v13 + 16, v13);
            v14 = a1->f0x8_16;
        }
        v15 = (void *)a1->f0x0_64;
        v16 = *(uint32_u *)&local_158[32];
        a1->f0x8_16 = v14 + 1;
        v17 = v15 + (uint64_t)(uint16_t)v14 * 20;
        *(uint32_u *)v17 = 0;
        *(uint32_u *)(v17 + 4) = v11;
        *(uint32_u *)(v17 + 8) = v12;
        *(uint8_t *)(v17 + 12) = 0;
        *(uint32_u *)(v17 + 16) = v16;
    }
    if ((uint32_t)v1 == 1) {
        return;
    }
    v18 = (uint32_t)v1 > 2 ? (uint32_t)v1 : 2;
    v19 = 1;
    v20 = (void *)a1 + (uint64_t)*(uint32_u *)&local_158[32] * 56 + 16;
    do {
        v21 = *(ptr_u *)&g_14abcd238;
        v22 = *(uint32_u *)(local_158 + (v19 << 2) + 48);
        sub_1401bd1f0(local_98, 0, 0);
        *(uint64_u *)&local_98[29] = 0;
        *(uint64_u *)&local_98[24] = 0;
        *(uint32_u *)&local_98[37] = 1;
        *(uint8_t *)&local_98[41] = 1;
        *(uint64_u *)&local_98[44] = 0;
        *(uint64_u *)&local_98[56] = 0;
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_98[20] = 0xffffffff;
        *(uint32_u *)&local_98[16] = v22;
        v23 = v21->f0x4_32 + 1;
        v24 = 0xffffffffffffff40;
        for (;;) {
            v25 = v23 - 1;
            if (v23 == 1) {
                v26 = (void *)v21 + 96;
                break;
            }
            v27 = (void *)v21->f0x8_64;
            v28 = v24 + 192;
            if (*(uint32_u *)(v27 + v24 + 336) == v22) {
                v26 = v27 + v28;
                break;
            }
            v23 = v25;
            v24 = v28;
        }
        sub_1403c9020(local_98);
        if (v26->f0x94_32 == -1) goto continue_b15;
        *(uint64_u *)&local_118[40] = 0;
        *(uint32_u *)&local_118[48] = 0;
        *(uint128_t *)local_118 = 0;
        *(uint128_u *)&local_118[12] = 0;
        *(uint8_t *)&local_118[32] = 1;
        if ((uint8_t)sub_1458907d0(v26, "zmt", local_118) != 0) {
            v29 = *(uint16_u *)&local_118[24];
            *(ptr_u *)&local_158[40] = v20;
            v30 = v20->f0x18_16;
            *(uint32_u *)&local_158[36] = v29;
            v31 = sub_144fc1290(1, v26);
            v32 = a1->f0x8_16;
            if (v32 != a1->f0xa_16) {
                v33 = v32;
            } else {
                sub_145d074e0(a1, (uint64_t)v32 + 16, v32);
                v33 = a1->f0x8_16;
            }
            v34 = (void *)a1->f0x0_64;
            v35 = *(uint32_u *)&local_158[36];
            v36 = *(uint32_u *)&local_158[32];
            a1->f0x8_16 = v33 + 1;
            v37 = v34 + (uint64_t)(uint16_t)v33 * 20;
            *(uint32_u *)v37 = v30;
            v20 = *(ptr_u *)&local_158[40];
            *(uint32_u *)(v37 + 4) = v35;
            *(uint32_u *)(v37 + 8) = v31;
            *(uint8_t *)(v37 + 12) = 0;
            *(uint32_u *)(v37 + 16) = v36;
            sub_14554dca0(v20, local_118);
        }
        sub_145b321f0(local_118);
    continue_b15:
        v19 = v19 + 1;
    } while (v19 != v18);
    return;
}
