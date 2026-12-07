#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c30f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1404dacd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1407b6bf0.h"
#include "americas/src/sub_story/game/network/network_140d5fcb0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea5ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f4860.h"
#include "americas/src/sub_story/game/system/system_1416f5ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/animation/animation_141db7310.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/streaming/streaming_142acee70.h"
#include "americas/src/sub_story/game/script/script_142b004b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145c30f40(void)
{
    *(uint128_t *)&g_14a922d90 = 0;
    *(uint32_u *)&g_14a922da0 = 0xffffffff;
    *(uint8_t *)&g_14a922da4 = 0;
    *(uint128_u *)&g_14a922da8 = 0;
    sub_1416f5ee0(&g_14a922db8);
    *(uint8_t *)&g_14a922e40 = 0;
    *(v256_u *)&g_14a922e08 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a922dc8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a922de8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a922e11 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14a922e58 = 0;
    *(uint64_u *)&g_14a922e50 = 0;
    *(uint128_t *)&g_14a922e60 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_14a922e70 = 0;
    }
    *(uint32_u *)&g_14a922e74 = 0;
    *(uint8_t *)&g_14a922e80 = 0;
    *(uint8_t *)&g_14a922e90 = 0;
    *(uint128_t *)&g_14a922ea0 = 0;
    if (*(uint32_u *)&g_14a922dc8 <= 3) {
        sub_145c31090(4);
    }
    *(uint128_t *)&g_14a922de0 = 0;
    sub_145c31080();
    *(ptr_u *)&g_14a922de0 = (void *)&g_14a922d90;
    return;
}

void sub_145c31080(void)
{
    *(ptr_u *)&g_14a922de8 = (void *)sub_142acee70;
    return;
}

void sub_145c31090(uint32_t a1)
{
    uint64_t v1, v3, v8, v9, v10, v11, v18, v19, v20, v21, v28, v30, v32, v39;
    void *v2, *v12, *v13, *v14, *v15, *v17, *v22, *v23, *v24, *v25, *v27, *v31, *v33, *v34, *v35, *v36,
        *v38;
    uint32_t v4, v5, v6, v7, v29, v40;
    struct s_140d95680_0 *v16;
    struct s_140d95680_0 *v26;
    struct s_140d95680_0 *v37;
    uint64_t local_60;

    v1 = a1;
    v2 = *(ptr_u *)&g_14a922dd8;
    v3 = sub_144d9c140(8, (v1 << 4) + (v1 << 6));
    v4 = *(uint32_u *)&g_14a922dcc;
    if (v4 != 0) {
        local_60 = v3;
        v5 = *(uint32_u *)&g_14a922dd0;
        v6 = *(uint32_u *)&g_14a922dc8;
        v7 = v4 + v5;
        v8 = (uint64_t)v5 * 80 + (uint64_t)v2;
        if (v7 <= v6) {
            v9 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
            v10 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 6) - v9;
            v11 = 0;
            do {
                v12 = (void *)(v3 + v11);
                if (v12 != NULL) {
                    v13 = (void *)(v8 + v11);
                    v14 = v12 + 8;
                    *(uint64_u *)v12 = *(uint64_u *)v13;
                    *(uint128_u *)v14 = 0;
                    sub_140ea5ec0(v14, v13 + 8);
                    v15 = v12 + 32;
                    *(uint16_u *)(v12 + 24) = *(uint16_u *)(v13 + 24);
                    *(uint64_u *)v15 = 0;
                    *(uint8_t *)(v12 + 40) = 0;
                    *(uint128_u *)(v12 + 48) = 0;
                    sub_14192d780(v15, v13 + 32);
                    *(uint16_u *)(v12 + 72) = *(uint16_u *)(v13 + 72);
                    *(uint64_u *)(v12 + 64) = *(uint64_u *)(v13 + 64);
                }
                v11 = v11 + 80;
            } while (v10 != v11);
            v16 = v2 + v9 + 32;
            do {
                sub_140d95680(v16);
                *(uint32_u *)((void *)v16 - 20) = 0;
                v17 = (void *)v16 - 16;
                v18 = *(uint64_u *)v17;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                *(uint32_u *)((void *)v16 - 24) = 0;
                *(uint64_u *)v17 = 0;
                v16 = (void *)v16 + 80;
                v10 = v10 - 80;
            } while (v10 != 0);
        } else {
            if (v5 != v6) {
                v19 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
                v20 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6) - v19;
                v21 = 0;
                do {
                    v22 = (void *)(v3 + v21);
                    if (v22 != NULL) {
                        v23 = (void *)(v8 + v21);
                        v24 = v22 + 8;
                        *(uint64_u *)v22 = *(uint64_u *)v23;
                        *(uint128_u *)v24 = 0;
                        sub_140ea5ec0(v24, v23 + 8);
                        v25 = v22 + 32;
                        *(uint16_u *)(v22 + 24) = *(uint16_u *)(v23 + 24);
                        *(uint64_u *)v25 = 0;
                        *(uint8_t *)(v22 + 40) = 0;
                        *(uint128_u *)(v22 + 48) = 0;
                        sub_14192d780(v25, v23 + 32);
                        *(uint16_u *)(v22 + 72) = *(uint16_u *)(v23 + 72);
                        *(uint64_u *)(v22 + 64) = *(uint64_u *)(v23 + 64);
                    }
                    v21 = v21 + 80;
                } while (v20 != v21);
                v26 = v2 + v19 + 32;
                do {
                    sub_140d95680(v26);
                    *(uint32_u *)((void *)v26 - 20) = 0;
                    v27 = (void *)v26 - 16;
                    v28 = *(uint64_u *)v27;
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                    *(uint32_u *)((void *)v26 - 24) = 0;
                    *(uint64_u *)v27 = 0;
                    v26 = (void *)v26 + 80;
                    v20 = v20 - 80;
                } while (v20 != 0);
            }
            v29 = *(uint32_u *)&g_14a922dd4;
            if (v29 != 0) {
                v30 = ((uint64_t)v29 << 4) + ((uint64_t)v29 << 6);
                v31 = (void *)(v3 + (uint64_t)(*(uint32_u *)&g_14a922dc8 - *(uint32_u *)&g_14a922dd0) * 80);
                v32 = 0;
                do {
                    v33 = v31 + v32;
                    if (v33 != NULL) {
                        v34 = v2 + v32;
                        v35 = v33 + 8;
                        *(uint64_u *)v33 = *(uint64_u *)v34;
                        *(uint128_u *)v35 = 0;
                        sub_140ea5ec0(v35, v34 + 8);
                        v36 = v33 + 32;
                        *(uint16_u *)(v33 + 24) = *(uint16_u *)(v34 + 24);
                        *(uint64_u *)v36 = 0;
                        *(uint8_t *)(v33 + 40) = 0;
                        *(uint128_u *)(v33 + 48) = 0;
                        sub_14192d780(v36, v34 + 32);
                        *(uint16_u *)(v33 + 72) = *(uint16_u *)(v34 + 72);
                        *(uint64_u *)(v33 + 64) = *(uint64_u *)(v34 + 64);
                    }
                    v32 = v32 + 80;
                } while (v30 != v32);
                v37 = v2 + 32;
                do {
                    sub_140d95680(v37);
                    *(uint32_u *)((void *)v37 - 20) = 0;
                    v38 = (void *)v37 - 16;
                    v39 = *(uint64_u *)v38;
                    if (v39 != 0) {
                        sub_144d9c130(v39);
                    }
                    *(uint32_u *)((void *)v37 - 24) = 0;
                    *(uint64_u *)v38 = 0;
                    v37 = (void *)v37 + 80;
                    v30 = v30 - 80;
                } while (v30 != 0);
            }
        }
        *(uint32_u *)&g_14a922dd0 = 0;
        v40 = *(uint32_u *)&g_14a922dcc;
        *(uint32_u *)&g_14a922dd4 = v40 - (v40 >= a1 ? a1 : 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14a922dd8 = v3;
    *(uint32_u *)&g_14a922dc8 = a1;
    return;
}
