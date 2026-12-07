#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14100e770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/network/network_14079e6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/physics/physics_14124cad0.h"
#include "americas/src/sub_story/game/camera/camera_143b69740.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"

int8_t sub_14100e770(void)
{
    sub_14100e780();
    return 1;
}

void sub_14100e780(void)
{
    uint32_t v1, v11, v32;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v14, v16, v18, v19, v22, v23, v24, v26, v27, v28, v31;
    void *v10, *v12, *v13, *v15, *v17, *v20, *v21, *v25;
    struct s_14100e780_32 *v29;
    uint8_t v30;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint128_t local_68;

    if (*(uint32_u *)&g_14926acb4 != 0) {
        v1 = 0;
        do {
            v2 = v1;
            v3 = v2 * 944;
            v4 = *(uint64_u *)&g_14926acc0 + v3;
            v5 = *(uint64_u *)(v4 + 568);
            if (v5 == 0) {
                *(v256_u *)local_88 = v256(0, 0, 0, 0);
            } else {
                v6 = *(uint64_u *)(v4 + 584);
                if (v6 == 0) {
                    *(uint64_u *)local_88 = 0;
                    *(uint64_u *)&local_88[8] = *(uint64_u *)((v4 + 311) & 0xfffffffffffffff0);
                    *(uint128_u *)&local_88[16] = 0;
                } else {
                    *(uint64_u *)local_88 = (v4 + 311) & 0xfffffffffffffff0;
                    *(uint64_u *)&local_88[8] = v5;
                    *(uint64_u *)&local_88[16] = *(uint64_u *)(v4 + 576);
                    *(uint64_u *)&local_88[24] = v6;
                }
            }
            v7 = *(uint64_u *)(v4 + 272);
            if (v7 == 0) {
                *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            } else {
                v8 = *(uint64_u *)(v4 + 288);
                if (v8 == 0) {
                    *(uint64_u *)local_a8 = 0;
                    *(uint64_u *)&local_a8[8] = *(uint64_u *)((v4 + 15) & 0xfffffffffffffff0);
                    *(uint128_u *)&local_a8[16] = 0;
                } else {
                    *(uint64_u *)local_a8 = (v4 + 15) & 0xfffffffffffffff0;
                    *(uint64_u *)&local_a8[8] = v7;
                    *(uint64_u *)&local_a8[16] = *(uint64_u *)(v4 + 280);
                    *(uint64_u *)&local_a8[24] = v8;
                }
            }
            if ((uint8_t)sub_14124cad0(v4 + 896, *(uint32_u *)(v4 + 928), local_a8, 1, -(uint32_t)*(uint8_t *)(v4 + 932) | 0xa, local_88, *(uint32_u *)(v4 + 940), v4 + 936) == 0) {
                v1 = v1 + 1;
            } else {
                v9 = *(uint64_u *)(v4 + 864);
                if (v9 != 0) {
                    ((fn_t)v9)((v4 + 607) & 0xfffffffffffffff0);
                }
                v10 = *(ptr_u *)&g_14926acc0;
                v11 = *(uint32_u *)&g_14926acb4 - 1;
                if (v11 != v1) {
                    v12 = v10 + v3;
                    v13 = v12 + 288;
                    v14 = *(uint64_u *)v13;
                    if (v14 != 0) {
                        ((fn_t)v14)(v12);
                    }
                    v15 = v10 + (uint64_t)v11 * 944;
                    v16 = *(uint64_u *)(v15 + 280);
                    if (v16 != 0) {
                        ((fn_t)v16)(v12, v15);
                    }
                    *(uint64_u *)(v12 + 272) = *(uint64_u *)(v15 + 272);
                    *(uint64_u *)(v12 + 280) = v16;
                    *(uint64_u *)v13 = *(uint64_u *)(v15 + 288);
                    v17 = v12 + 584;
                    v18 = *(uint64_u *)v17;
                    if (v18 != 0) {
                        ((fn_t)v18)(((uint64_t)v12 + 311) & 0xfffffffffffffff0);
                    }
                    v19 = *(uint64_u *)(v15 + 576);
                    if (v19 != 0) {
                        ((fn_t)v19)(((uint64_t)v12 + 311) & 0xfffffffffffffff0, ((uint64_t)v15 + 311) & 0xfffffffffffffff0);
                    }
                    v20 = v12 + 592;
                    *(uint64_u *)(v12 + 568) = *(uint64_u *)(v15 + 568);
                    *(uint64_u *)(v12 + 576) = v19;
                    *(uint64_u *)v17 = *(uint64_u *)(v15 + 584);
                    v21 = v12 + 880;
                    v22 = *(uint64_u *)v21;
                    if (v22 != 0) {
                        ((fn_t)v22)(v20);
                    }
                    v23 = *(uint64_u *)(v15 + 872);
                    if (v23 != 0) {
                        ((fn_t)v23)(v20, v15 + 592);
                    }
                    *(uint64_u *)(v12 + 864) = *(uint64_u *)(v15 + 864);
                    *(uint64_u *)(v12 + 872) = v23;
                    *(uint64_u *)v21 = *(uint64_u *)(v15 + 880);
                    *(uint128_t *)(v12 + 896) = *(uint128_t *)(v15 + 896);
                    *(uint128_t *)(v12 + 912) = *(uint128_t *)(v15 + 912);
                    *(uint128_t *)(v12 + 928) = *(uint128_t *)(v15 + 928);
                    v24 = *(uint32_u *)&g_14926acb4 - 1;
                    v2 = v24;
                    v10 = *(ptr_u *)&g_14926acc0;
                } else {
                    v24 = v11;
                }
                *(uint32_u *)&g_14926acb4 = v2;
                v25 = v10 + v24 * 944;
                v26 = *(uint64_u *)(v25 + 880);
                if (v26 != 0) {
                    ((fn_t)v26)(v25 + 592);
                }
                v27 = *(uint64_u *)(v25 + 584);
                if (v27 != 0) {
                    ((fn_t)v27)(((uint64_t)v25 + 311) & 0xfffffffffffffff0);
                }
                v28 = *(uint64_u *)(v25 + 288);
                if (v28 != 0) {
                    ((fn_t)v28)(v25);
                }
            }
        } while (v1 < *(uint32_u *)&g_14926acb4);
    }
    if (*(uint8_t *)&g_14a95dff0 != 1) {
        return;
    }
    v29 = *(ptr_u *)&g_14ab56e38;
    if (v29 == NULL) {
        v30 = 0;
    } else {
        v30 = (uint8_t)sub_1454387b0(v29->f0x9c_32);
    }
    v31 = sub_144dc06d0(*(uint32_u *)&g_149271d10, *(uint32_u *)&g_14a943788);
    if (v30 != 0 || (uint32_t)v31 >= 1001) {
        v32 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 720);
        local_68 = *(uint128_t *)&g_1492def50;
        sub_143b69740(&local_68, v32);
    }
    return;
}
