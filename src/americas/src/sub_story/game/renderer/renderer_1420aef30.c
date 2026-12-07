#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420aef30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/audio/audio_1412a8530.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e15a0.h"
#include "americas/src/sub_story/game/script/script_1416a97f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ade270.h"
#include "americas/src/sub_story/game/vfx/vfx_141af35b0.h"
#include "americas/src/sub_story/game/peds/peds_14399f030.h"
#include "americas/src/sub_story/game/peds/peds_14399f0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440ee270.h"
#include "americas/src/sub_story/game/frontend/frontend_1440ee2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1459baef0.h"

void sub_1420aef30(struct s_1420aef30_0 *a1)
{
    struct s_1420aef30_33 *v1;
    struct s_14399f030_0 *v2;
    struct s_1400b25e0_0 *v3;
    uint64_t v4, v9, v10, v21, v24, v25, v28, v29, v32;
    struct s_1420aef30_35 *v5;
    uint32_t v6, v12, v14, v15, v17, v33, v35, v39, v41;
    uint16_t v7, v20, v22, v30;
    void *v8, *v11, *v13, *v23, *v26, *v27, *v34, *v36, *v38;
    float v16, v37, v40;
    struct s_1420aef30_36 *v18;
    struct s_1420aef30_37 *v19;
    struct s_1420aef30_38 *v31;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint8_t local_2c0[40];
    uint128_t local_298;
    uint8_t local_288[32];
    uint8_t local_268[72];

    v1 = (struct s_1420aef30_33 *)a1->f0x8_64;
    if (v1 == NULL) {
        if (a1->f0x720_32 == 0) {
            return;
        }
        sub_1459bb280(a1); return;
    }
    v2 = (struct s_14399f030_0 *)sub_144e6ea40(v1->f0x9c_32);
    if (v2 == NULL) {
        if (a1->f0x720_32 == 0) {
            return;
        }
        sub_1459bb280(a1); return;
    }
    v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v2);
    local_298 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_298, local_268);
    *(v256_u *)local_288 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_268[16] = 0;
    *(uint8_t *)&local_268[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)&g_14ab77358;
    *(uint32_u *)&local_268[56] = 109;
    *(uint128_u *)&local_268[40] = 0;
    *(uint128_u *)&local_268[28] = 0;
    *(uint32_u *)&local_268[44] = 4;
    *(uint32_u *)&local_268[60] = 2;
    *(uint64_u *)&local_268[64] = v4;
    v5 = (struct s_1420aef30_35 *)sub_1452afc90(local_288);
    if (v5 != NULL) {
        v6 = v5->f0x14_32;
    } else {
        v6 = 0;
    }
    if (v6 == a1->f0x720_32) {
        return;
    }
    local_2d0 = (uint64_t)v5;
    v7 = a1->f0x750_16;
    if (v7 != 0) {
        v8 = (void *)a1->f0x748_64;
        v9 = (uint64_t)((uint32_t)v7 << 3) * 5;
        v10 = 0;
        do {
            v11 = v8 + v10;
            v12 = *(uint32_u *)(v11 + 4);
            if (v12 != 0) {
                sub_140437e10(v3, v12, 0);
            }
            v13 = v11 + 8;
            v14 = *(uint32_u *)v13;
            if (v14 == 0) goto continue_b35;
            if (0.0f > *(float_u *)(v11 + 12)) {
                v15 = *(uint32_u *)(v11 + 20);
                if (v15 <= 3) {
                    switch ((uint64_t)v15) {
                    case 0:
                        sub_1402191e0(v3, v14);
                        break;
                    case 1:
                        sub_1400b25e0(v3, v14);
                        break;
                    case 2:
                        sub_1400b25e0(v3, v14);
                        break;
                    case 3:
                        sub_1400b25e0(v3, v14);
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
            v16 = *(float_u *)(v11 + 16);
            v17 = *(uint32_u *)(v11 + 20);
            if (!(v16 > 0.0f)) {
                if (v17 > 3) goto continue_b35;
                switch ((uint64_t)v17) {
                case 0:
                    sub_14399f030(v2, *(uint32_u *)v13);
                    break;
                case 1:
                    sub_14399f0e0(v2, *(uint32_u *)v13);
                    break;
                case 2:
                    sub_14399f0e0(v2, *(uint32_u *)v13);
                    break;
                case 3:
                    sub_14399f0e0(v2, *(uint32_u *)v13);
                    break;
                default:
                    __unreachable();
                }
            } else {
                if (v17 > 3) goto continue_b35;
                switch ((uint64_t)v17) {
                case 0:
                    sub_140c5aec0(v2, *(uint32_u *)v13, *(uint8_t *)(v11 + 24), f32_to_i64_trunc(v16 * 1000.0f));
                    break;
                case 1:
                    sub_1412a8530(v2, *(uint32_u *)v13, *(uint32_u *)(v11 + 28), f32_to_i64_trunc(v16 * 1000.0f));
                    break;
                case 2:
                    sub_140917780(v2, *(uint32_u *)v13, *(uint32_u *)(v11 + 32), f32_to_i64_trunc(v16 * 1000.0f));
                    break;
                case 3:
                    sub_1412a8530(v2, *(uint32_u *)v13, *(uint32_u *)(v11 + 36), f32_to_i64_trunc(v16 * 1000.0f));
                    break;
                default:
                    __unreachable();
                }
            }
        continue_b35:
            v10 = v10 + 40;
        } while (v9 != v10);
    }
    if (local_2d0 != 0) {
        v18 = (struct s_1420aef30_36 *)local_2d0;
        v19 = (struct s_1420aef30_37 *)sub_144f93d60(v18->f0x24_32, v18->f0x28_64, 130);
        if (v19 != NULL) {
            local_2c8 = (uint64_t)&g_1465a7d50;
            *(uint32_u *)local_2c0 = v19->f0x8_32;
            *(uint64_u *)&local_2c0[8] = 0;
            *(uint32_u *)&local_2c0[16] = 0;
            sub_1413e15a0(&local_2c0[8], (void *)v19 + 16);
            *(uint64_u *)&local_2c0[24] = 0;
            *(uint32_u *)&local_2c0[32] = 0;
            v20 = v19->f0x28_16;
            if (v20 == 0) goto L_b44;
            *(uint16_u *)&local_2c0[32] = v20;
            *(uint16_u *)&local_2c0[34] = v20;
            v21 = sub_1440ee270(v20);
            *(uint64_u *)&local_2c0[24] = v21;
            v22 = *(uint16_u *)&local_2c0[32];
            if (v22 == 0) goto L_b44;
            v23 = (void *)v19->f0x20_64;
            v24 = (uint64_t)((uint32_t)v22 << 3) * 5;
            v25 = 0;
            do {
                v26 = v23 + v25;
                v27 = (void *)(v21 + v25);
                *(uint64_u *)(v27 + 32) = *(uint64_u *)(v26 + 32);
                *(v256_u *)v27 = *(v256_u *)v26;
                v25 = v25 + 40;
            } while (v24 != v25);
            goto L_b44;
        }
    }
    *(uint64_u *)&local_2c0[32] = 0;
    *(v256_u *)local_2c0 = v256(0, 0, 0, 0);
    local_2c8 = (uint64_t)&g_1465a7d50;
    *(uint16_u *)&local_2c0[18] = 0;
L_b44:
    a1->f0x730_32 = *(uint32_u *)local_2c0;
    sub_141af35b0((void *)a1 + 1848, &local_2c0[8]);
    sub_1440ee2c0((void *)a1 + 1864, &local_2c0[24]);
    local_2c8 = (uint64_t)&g_1465a7d50;
    if (*(uint16_u *)&local_2c0[34] != 0) {
        v28 = *(uint64_u *)&local_2c0[24];
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    if (*(uint16_u *)&local_2c0[18] != 0) {
        v29 = *(uint64_u *)&local_2c0[8];
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    sub_1404b8950(v3, 0x90238370, (void *)a1 + 1840, 0x8000);
    v30 = a1->f0x750_16;
    if (v30 == 0) {
        a1->f0x720_32 = v6;
        return;
    }
    v31 = (struct s_1420aef30_38 *)(a1->f0x748_64 + 24);
    v32 = (uint64_t)((uint32_t)v30 << 3) * 5;
    do {
        v33 = *(uint32_u *)((void *)v31 - 24);
        if (v33 != 0) {
            sub_140437e10(v3, v33, 0);
        }
        v34 = (void *)v31 - 16;
        v35 = *(uint32_u *)v34;
        if (v35 == 0) goto continue_b76;
        v36 = (void *)v31 - 12;
        v37 = *(float_u *)v36;
        v38 = (void *)v31 - 4;
        v39 = *(uint32_u *)v38;
        if (!(v37 > 0.0f)) {
            if (v39 > 3) {
                v40 = v37;
            } else {
                switch ((uint64_t)v39) {
                case 0:
                    sub_14399f030(v2, v35);
                    v40 = *(float_u *)v36;
                    break;
                case 1:
                    sub_14399f0e0(v2, v35);
                    v40 = *(float_u *)v36;
                    break;
                case 2:
                    sub_14399f0e0(v2, v35);
                    v40 = *(float_u *)v36;
                    break;
                case 3:
                    sub_14399f0e0(v2, v35);
                    v40 = *(float_u *)v36;
                    break;
                default:
                    __unreachable();
                }
            }
        } else if (v39 > 3) {
            v40 = v37;
        } else {
            switch ((uint64_t)v39) {
            case 0:
                sub_140c5aec0(v2, v35, v31->f0x0_8, f32_to_i64_trunc(v37 * 1000.0f));
                v40 = *(float_u *)v36;
                break;
            case 1:
                sub_1412a8530(v2, v35, v31->f0x4_32, f32_to_i64_trunc(v37 * 1000.0f));
                v40 = *(float_u *)v36;
                break;
            case 2:
                sub_140917780(v2, v35, v31->f0x8_32, f32_to_i64_trunc(v37 * 1000.0f));
                v40 = *(float_u *)v36;
                break;
            case 3:
                sub_1412a8530(v2, v35, v31->f0xc_32, f32_to_i64_trunc(v37 * 1000.0f));
                v40 = *(float_u *)v36;
                break;
            default:
                __unreachable();
            }
        }
        if (!(0.0f > v40)) goto continue_b76;
        v41 = *(uint32_u *)v38;
        if (v41 > 3) goto continue_b76;
        switch ((uint64_t)v41) {
        case 0:
            sub_140264ac0(v3, *(uint32_u *)v34, v31, 0x8000);
            break;
        case 1:
            sub_1404b8950(v3, *(uint32_u *)v34, (void *)v31 + 4, 0x8000);
            break;
        case 2:
            sub_14017c310(v3, *(uint32_u *)v34, (void *)v31 + 8, 0x8000);
            break;
        case 3:
            sub_1404b8950(v3, *(uint32_u *)v34, (void *)v31 + 12, 0x8000);
            break;
        default:
            __unreachable();
        }
    continue_b76:
        v31 = (void *)v31 + 40;
        v32 = v32 - 40;
    } while (v32 != 0);
    a1->f0x720_32 = v6;
    return;
}
