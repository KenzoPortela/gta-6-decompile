#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d66510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t sub_140d66510(struct s_140d66510_0 *a1, struct s_140d66510_1 *a2, uint32_t a3)
{
    uint64_t rdi;
    uint8_t v1;
    uint32_t v2, v7, v10, v17, v19, v20, v25;
    uint64_t v3, v4, v5, v9, v13, v15, v18, v21, v26;
    struct s_140d66510_32 *v6;
    struct s_140d66510_35 *v8;
    int32_t v11;
    void *v12, *v14, *v16;
    struct s_144f02e30_0 *v22;
    struct s_140d66510_33 *v23;
    struct s_140d66510_34 *v24;
    uint8_t local_61;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = __undef8();
    v2 = a3 - 2;
    if (v2 > 8) {
        if (a3 == 20) {
            v3 = 20;
            v4 = sub_1406035a0(a1, a2, v3, 0);
            v5 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
    } else {
        switch ((uint64_t)v2) {
        case 0: case 8:
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        case 1: case 2: case 4: case 6: case 7:
            break;
        case 3:
            v3 = 5;
            v4 = sub_1406035a0(a1, a2, v3, 0);
            v5 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        case 5:
            v3 = 7;
            v4 = sub_1406035a0(a1, a2, v3, 0);
            v5 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        default:
            __unreachable();
        }
    }
    v6 = (struct s_140d66510_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v6 != NULL) {
        if (v6->f0x30_8 == 2) {
            if (a3 != 11) goto L_b8;
            local_58 = (uint64_t)a1;
            v7 = v6->f0x9c_32;
            local_60 = (uint64_t)a2;
            v8 = (struct s_140d66510_35 *)sub_144f1bf10(v7);
            if (v8 == NULL) {
                v9 = 0;
                v10 = 0;
                goto L_b40;
            }
            v11 = v8->f0x24_32;
            if (v11 < 1) {
                v9 = 0;
                v10 = 0;
                goto L_b40;
            }
            v12 = (void *)v8->f0x30_64;
            v13 = -(int64_t)v11;
            local_50 = v13;
            local_48 = (uint64_t)v12;
            v10 = 0;
            v14 = v12 + 96;
            v15 = 1;
            v9 = (rdi & 0xffffffffffffff00) | 1;
            for (;;) {
                v10 = v10;
                if (v12 != NULL && (*(uint32_u *)v14 & 0xfffffffe) != 4) {
                    v16 = *(ptr_u *)(v14 - 96);
                    if ((uint8_t)sub_144da4370((v13 & 0xffffffffffffff00) | *(uint8_t *)(v16 + 13)) == 0) {
                        if ((uint8_t)sub_144da4370((v13 & 0xffffffffffffff00) | *(uint8_t *)(v16 + 12)) == 0) {
                            v17 = *(uint32_u *)(v14 - 32);
                            local_61 = 1;
                            if (v17 == 1) {
                                v1 = 1;
                                goto L_b40;
                            }
                            v18 = sub_144e238f0(a2->f0x9c_32);
                            if (v17 == 3 && (uint8_t)v18 == 0) {
                                v1 = 1;
                                goto L_b40;
                            }
                            v19 = (v18 & 0xffffffffffffff00) | 1;
                            if (v17 > 20 || !(((uint32_t)0x1000a0 >> (v17 & 0x1f)) & 1)) {
                                v10 = v19;
                                goto continue_b31;
                            }
                            v1 = (uint8_t)sub_1406035a0(a1, a2, v17, 0) ^ 1;
                            local_61 = v1;
                            goto L_b40;
                        }
                    }
                }
            continue_b31:
                v9 = (v9 & 0xffffffffffffff00) | (uint8_t)(v15 < (uint64_t)v11);
                if (v15 == (uint64_t)v11) {
                    local_61 = 1;
                    v10 = v10;
                    v1 = 1;
                    goto L_b40;
                }
                v14 = v14 + 192;
                v13 = v15 - v11 + 1;
                v15 = v15 + 1;
            }
        }
    }
    if (a3 != 11) {
        v6 = NULL;
    } else {
        local_60 = (uint64_t)a2;
        v6 = NULL;
        v9 = 0;
        v10 = 0;
    L_b40:
        if ((((uint8_t)v9 | (uint8_t)v10) & 1) != 0) {
            v5 = (v9 & 0xffffffffffffff00) | (((uint8_t)v9 | ((uint8_t)v10 ^ 1)) & v1);
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
    }
L_b8:
    v20 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v20) == 0) {
        if (a3 != 4) {
            v21 = v20;
            v5 = (v21 & 0xffffffffffffff00) | 1;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v22 = (struct s_144f02e30_0 *)sub_144f02de0(v20);
        if (v22 == NULL) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v23 = (struct s_140d66510_33 *)sub_144f02e30(v22, 0);
        if (v23 == NULL) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v24 = (struct s_140d66510_34 *)sub_144f3a220(v23->f0xe80_32);
        if (v24 == NULL) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v25 = v24->f0x9c_32;
        v26 = sub_144e238f0(v25);
        if (v6 == NULL || (uint8_t)v26 == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        if (sub_144e58940(v25) != (uint64_t)v6) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v21 = 0;
    } else {
        if (a3 == 3) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v21 = v20;
    }
    v5 = (v21 & 0xffffffffffffff00) | 1;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
