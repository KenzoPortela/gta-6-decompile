#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141923570.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/peds/peds_140487980.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a390.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/network/network_1452d0320.h"

int8_t sub_141923570(struct s_141923570_0 *a1, void *a2)
{
    struct s_141923570_32 *v1;
    struct s_141923570_33 *v2;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL || a1 == NULL) {
        return 1;
    }
    v1 = (struct s_141923570_32 *)a1->f0x110_64;
    if (v1 == NULL || v1->f0x150_8 == 0) {
        v2 = (struct s_141923570_33 *)a1->f0x20_64;
        sub_1452d0550(&local_4c);
        if ((v2->f0xa4_32 & local_4c) != 0) {
            local_38 = *(uint128_t *)(a2 + 16);
            local_48 = *(uint128_t *)a2;
            sub_1419235f0(a1, &local_48, &local_38);
        }
    }
    return 1;
}

void sub_1419235f0(struct s_1419235f0_0 *a1, void *a2, void *a3)
{
    struct s_1419235f0_32 *v1;
    uint64_t v2, v3, v5, v7, v11, v12, v13, v14, v19, v26;
    struct s_1419235f0_33 *v4;
    uint32_t v6, v9, v10, v33;
    void *v8, *v16, *v18, *v20, *v24, *v27, *v28, *v29, *v30, *v31, *v35;
    struct s_1419235f0_34 *v15;
    uint8_t v17, v21;
    int32_t v22, v32;
    uint128_t v23, v34;
    struct s_1404d0320_16 *v25;
    uint64_t local_60;
    uint8_t local_58[17];

    local_60 = (uint64_t)a1;
    v1 = (struct s_1419235f0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    v3 = sub_14405a410(v2);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_1419235f0_33 *)a1->f0x28_64;
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)&g_14a210d10;
    v6 = v4->f0x10_32;
    if (v6 != (uint32_t)sub_144ee1290()) {
        return;
    }
    sub_140004b40(&g_1495885c0);
    v7 = v5 << 4;
    v8 = (void *)g_1495885e0 + v7;
    v9 = *(uint32_u *)v8;
    if (v9 != 0) {
        v10 = v9 - 1;
        v11 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
        v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
        v13 = *(uint64_u *)(g_1495885e8 + v7);
        v14 = ((uint32_t)(v12 >> 33) ^ (uint32_t)v12) & v10;
        v15 = (struct s_1419235f0_34 *)(v13 + v14 * 1744);
        v16 = *(ptr_u *)v15;
        v17 = v16 != NULL;
        if (((v16 == a1) | (v16 == NULL)) == 0) {
            v18 = (void *)(v13 + 1744);
            for (;;) {
                v14 = ((uint32_t)((v14 * 1744 + (uint64_t)v18 - v13) >> 4) * 0xda6c0965) & v10;
                v19 = v14 * 1744;
                v15 = (struct s_1419235f0_34 *)(v13 + v19);
                v20 = *(ptr_u *)v15;
                v21 = v20 != NULL;
                if ((v21 & (v20 != a1)) == 0) {
                    v17 = v21;
                    break;
                }
            }
        }
        if (v17 != 0) {
            v22 = v15->f0x6c0_32;
            if (v22 == 16) {
                sub_144d9dab0(&g_1495885c0); return;
            }
            v15->f0x6c0_32 = v22 + 1;
            v23 = *(uint128_t *)a3;
            v24 = (void *)v15 + (int64_t)v22 * 24;
            *(uint128_u *)(v24 + 1344) = v_shuffle32x4(*(uint128_t *)a2, v23, 0, 1, 2, 4);
            *(uint64_u *)(v24 + 1360) = v_shuffle32x4(v23, v23, 1, 2, 6, 7);
            sub_144d9dab0(&g_1495885c0); return;
        }
    }
    if (*(uint32_u *)(g_1495885e4 + v7) > 7) {
        sub_144d9dab0(&g_1495885c0); return;
    }
    v25 = (struct s_1404d0320_16 *)sub_1404d0320(a1, *(uint32_u *)v3, 0);
    if (v25 == NULL || a1->f0x20_64 == 0) {
        sub_144d9dab0(&g_1495885c0); return;
    }
    sub_1404d0420(v8, local_58, &local_60);
    if (*(uint8_t *)&local_58[16] == 0) {
        v26 = *(uint32_u *)&local_58[12];
        v27 = *(ptr_u *)local_58;
    } else {
        v26 = *(uint32_u *)&local_58[12];
        v27 = *(ptr_u *)local_58;
        v28 = v27 + v26 * 1744;
        v29 = v28 + 1344;
        *(uint64_u *)(v28 + 32) = 0;
        memset(v28 + 48, 0, 1284);
        memset(v29, 0, 388);
    }
    v30 = v27 + v26 * 1744;
    *(uint64_u *)(v30 + 16) = a1->f0x28_64;
    *(uint64_u *)(v30 + 32) = *(uint64_u *)(a1->f0x20_64 + 96);
    v31 = v30 + 1728;
    v32 = *(uint32_u *)v31;
    v33 = v32 + 1;
    *(uint32_u *)v31 = v33;
    v34 = *(uint128_t *)a3;
    v35 = v30 + (int64_t)v32 * 24;
    *(uint128_u *)(v35 + 1344) = v_shuffle32x4(*(uint128_t *)a2, v34, 0, 1, 2, 4);
    *(uint64_u *)(v35 + 1360) = v_shuffle32x4(v34, v34, 1, 2, 6, 7);
    *(uint8_t *)(v30 + 1732) = 0;
    *(uint32_u *)(v30 + 1736) = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144e98420)(v25, (uint8_t)v33);
    sub_144d9dab0(&g_1495885c0); return;
}
