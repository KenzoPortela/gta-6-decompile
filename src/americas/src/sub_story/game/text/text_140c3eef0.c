#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140c3eef0.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/system/system_1418af1f0.h"
#include "americas/src/sub_story/game/system/system_14221f560.h"
#include "americas/src/sub_story/game/text/text_14221f5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d4c90.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/text/text_14554ae00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140c3eef0(struct s_140c3eef0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    struct s_140c3eef0_32 *v1;
    uint8_t v2;
    void *v3, *v8, *v9, *v31;
    uint64_t v4, v5, v6, v7, v10, v13, v14, v16, v17, v20, v21, v22, v23, v24, v26, v27, v29, v30, v32,
        v33, v34, v35, v36, v37, v38, v39, v40;
    int32_t v11, v12;
    uint32_t v15, v19, v25, v28;
    bool v18;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_38 = rax;
    local_38 = (uint64_t)a3;
    v1 = (struct s_140c3eef0_32 *)a1->f0x8_64;
    v2 = v1->f0x1d_8;
    if (v2 > 15) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = (void *)(a2 + v1->f0x10_64);
        if (a3 == NULL) {
            *(uint8_t *)v3 = 0;
        } else {
            ((void * (*)(FD_ANYARGS))sub_144dac8f0)(v3, &local_38, v1->f0x24_32, 84);
            *(uint8_t *)(v3 + (*(uint32_u *)(a1->f0x8_64 + 36) - 1)) = 0;
        }
        break;
    case 1:
        if (a3 == NULL) {
            v4 = 0;
        } else {
            v4 = strlen(a3);
        }
        v5 = a2 + v1->f0x10_64;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        if ((uint32_t)v4 == 0) {
            v7 = 0;
        } else {
            v7 = sub_144fb5bf0(a3, (uint32_t)v4);
        }
        *(uint64_u *)v5 = v7;
        break;
    case 2:
        sub_140c1b970(a2 + v1->f0x10_64, a3); return;
    case 3:
        v8 = (void *)(a2 + v1->f0x10_64);
        if (a3 == NULL) {
            sub_1403c9020(v8); return;
        }
        sub_14079e350(v8, a3); return;
    case 4:
        v9 = (void *)(a2 + v1->f0x10_64);
        if (a3 == NULL) {
            *(uint16_u *)v9 = 0;
        } else {
            v10 = sub_14221f5b0(a3);
            v11 = v1->f0x24_32;
            v12 = (uint32_t)v10 + 1;
            v13 = (int64_t)(v12 >= v11 ? v11 : v12) << 1;
            v14 = strlen(a3);
            v15 = v14 + 1;
            v16 = (uint64_t)(((int64_t)(int32_t)v14 << 1) + 17) & 0xfffffffffffffff0;
            __chkstk();
            v17 = (uint64_t)&local_38 - v16;
            sub_1418af1f0(v17, a3, v15);
            memcpy(v9, v17, v13);
            *(uint16_u *)(v9 + ((uint64_t)(*(uint32_u *)(a1->f0x8_64 + 36) - 1) << 1)) = 0;
        }
        break;
    case 5:
        v18 = a3 == NULL;
        if (v18) {
            v19 = 0;
        } else {
            v19 = (uint32_t)sub_14221f5b0(a3);
        }
        v20 = a2 + v1->f0x10_64;
        v21 = *(uint64_u *)v20;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        if (v19 == 0) {
            v22 = 0;
        } else {
            if (v18) {
                v23 = 0;
            } else {
                v24 = strlen(a3);
                v25 = v24 + 1;
                v26 = (uint64_t)(((int64_t)(int32_t)v24 << 1) + 17) & 0xfffffffffffffff0;
                __chkstk();
                v23 = (uint64_t)&local_38 - v26;
                sub_1418af1f0(v23, a3, v25);
            }
            v22 = sub_14221f560(v23, v19);
        }
        *(uint64_u *)v20 = v22;
        break;
    case 6:
        if (a3 == NULL) {
            *(uint16_u *)(a2 + v1->f0x10_64 + 8) = 0;
        } else {
            v27 = strlen(a3);
            v28 = v27 + 1;
            v29 = (uint64_t)(((int64_t)(int32_t)v27 << 1) + 17) & 0xfffffffffffffff0;
            __chkstk();
            v30 = (uint64_t)&local_38 - v29;
            sub_1418af1f0(v30, a3, v28);
            v31 = (void *)(a2 + *(uint64_u *)(a1->f0x8_64 + 16));
            *(uint16_u *)(v31 + 8) = 0;
            v32 = wcslen(v30);
            sub_1428d4e80(v31, v30, (uint32_t)v32);
        }
        break;
    case 7: case 9:
        v33 = v1->f0x10_64;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a3,   &v34);
        *(uint32_u *)(a2 + v33) = v34;
        break;
    case 8:
        v33 = v1->f0x10_64;
        v34 = sub_144fc1290(1, a3);
        *(uint32_u *)(a2 + v33) = v34;
        break;
    case 10:
        v35 = sub_140115aa0(a3, 0);
        v36 = v1->f0x10_64;
        *(uint32_u *)(a2 + v36) = v35;
        break;
    case 11:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(v1->f0x22_8, a3,   &v37);
        sub_14554ae00(*(uint8_t *)(a1->f0x8_64 + 34), (uint32_t)v37, a3);
        *(uint32_u *)(a2 + *(uint64_u *)(a1->f0x8_64 + 16)) = v37;
        break;
    case 12:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(v1->f0x22_8, a3,   &v35);
        v36 = *(uint64_u *)(a1->f0x8_64 + 16);
        *(uint32_u *)(a2 + v36) = v35;
        break;
    case 13:
        if (a3 == NULL) {
            v38 = 0;
        } else {
            v38 = sub_1428d4c90(a3);
        }
        *(uint16_u *)(a2 + v1->f0x10_64) = v38;
        break;
    case 14:
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(v1->f0x22_8, a3,   &v39);
        sub_144fd8e70(*(uint8_t *)(a1->f0x8_64 + 34), v39, a3);
        *(uint64_u *)(a2 + *(uint64_u *)(a1->f0x8_64 + 16)) = v39;
        break;
    case 15:
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(v1->f0x22_8, a3,   &v40);
        *(uint64_u *)(a2 + *(uint64_u *)(a1->f0x8_64 + 16)) = v40;
        break;
    default:
        __unreachable();
    }
    return;
}
