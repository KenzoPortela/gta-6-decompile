#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140115100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/camera/camera_140494860.h"
#include "americas/src/sub_story/game/task/ai_140fd6f10.h"
#include "americas/src/sub_story/game/audio/audio_142016bc0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/physics/physics_1455be4e0.h"

void sub_140115100(struct s_140115100_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v5, v12, v13, v14, v15, v18, v21, v23, v25, v27, v29, v30, v32;
    void *v2, *v3, *v6;
    struct class_14651ccc0 *v4;
    struct s_140115100_34 *v7;
    struct s_140494860_0 *v8;
    struct s_140494860_1 *v9;
    uint8_t v10, v11, v19, v20, v22, v26, v31, v33, v35, v36, v38, v40, v41;
    uint64_t v16, v17, v24, v28, v34, v42;
    struct s_140115100_35 *v37, *v39;
    float v43;
    uint8_t local_82;
    uint8_t local_81;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if ((uint8_t)sub_1455be4e0(a1->f0x8_64, ((struct s_1455be4e0_1 *)(a1->f0x10_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = ((char *)(v2)) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(((char *)(v3)) + 8) != (uint16_t)(v1 >> 16)) {
        v4 = NULL;
    } else {
        v4 = ((struct class_14651ccc0 *)(*(ptr_u *)v3));
    }
    v5 = a1->f0x4_32;
    v6 = ((char *)(v2)) + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(((char *)(v6)) + 8) != (uint16_t)(v5 >> 16)) {
        v7 = NULL;
    } else {
        v7 = ((struct s_140115100_34 *)(*(ptr_u *)v6));
    }
    v8 = (struct s_140494860_0 *)sub_144f8c2c0(((struct class_146208640 *)(v4)));
    v9 = (struct s_140494860_1 *)sub_144f8c2c0(((struct class_146208640 *)(v7)));
    v10 = v4->f0x155_8;
    v11 = v7->f0x155_8;
    if (v11 != 6) {
        v12 = 0;
    } else {
        v12 = (rsi & 0xffffffffffffff00) | (uint8_t)(v4->f0xf8_64 == 0x4000000);
    }
    local_78 = (uint64_t)v9;
    if (v10 != 6) {
        v13 = (uint32_t)v11 & 0xfffffffb;
        v14 = (uint32_t)v10 & 0xfffffffb;
        v15 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v13 == 8);
        if (v14 != 9) {
            v16 = v13;
            v17 = 0;
            v18 = v14;
            v19 = v18 == 8;
            v20 = v15;
            v21 = (v17 & 0xffffffffffffff00) | v19;
            v22 = ((uint32_t)v16 == 9) & v19;
            v23 = v17;
        } else {
            v22 = 1;
            if (v13 != 8) {
                v16 = v13;
                v24 = 0;
                v25 = v14;
                v26 = v25 == 8;
                v20 = v15;
                v21 = (v24 & 0xffffffffffffff00) | v26;
                v22 = ((uint32_t)v16 == 9) & v26;
                v23 = v24;
            } else {
                v16 = v13;
                v20 = 1;
                v21 = 0;
                v23 = 0;
            }
        }
    } else {
        v27 = (uint32_t)v11 & 0xfffffffb;
        v16 = v27;
        v28 = ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)(v7->f0xf8_64 == 0x4000000);
        v29 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v27 == 8);
        v30 = 2;
        v31 = v30 == 8;
        v20 = v29;
        v21 = (v28 & 0xffffffffffffff00) | v31;
        v22 = ((uint32_t)v16 == 9) & v31;
        v23 = v28;
    }
    if (v10 <= 15 && ((uint32_t)0x80c0 >> ((uint32_t)v10 & 0x1f)) & 1) {
        if (v20 != 0) {
            v32 = (v16 & 0xffffffffffffff00) | 1;
            goto L_b21;
        }
    }
    if (v11 > 15 || !(((uint32_t)0x80c0 >> ((uint32_t)v11 & 0x1f)) & 1)) {
        v32 = 0;
    } else {
        v32 = v21;
    }
L_b21:
    local_64 = v32;
    local_82 = v22;
    local_80 = v11;
    v33 = (uint8_t)v12 | (uint8_t)v23;
    if ((uint8_t)((struct class_14651ccc0 *)(v4))->sub_14337f110(v7, v33) == 0) {
        return;
    }
    if ((uint8_t)sub_140494860(v8, v9, v33) == 0) {
        return;
    }
    local_58 = (uint64_t)v8;
    local_60 = (uint64_t)v4;
    v34 = sub_140fd6f10(v8, v9, v4, ((struct class_14651ccc0 *)(v7)), (uint8_t)v12, (uint8_t)v23, v10, v11);
    v35 = *(uint8_t *)&g_14abbe2e0;
    local_50 = (uint64_t)a1;
    local_68 = v10;
    local_48 = (uint64_t)v7;
    local_7c = v12;
    local_6c = v23;
    if (v35 == 0) {
        if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
            v36 = 0;
        } else {
            v36 = (uint8_t)sub_142016bc0(((void *)(a1->f0x10_64)), v8, v9, v4, ((uint64_t)(v7)), (uint8_t)v12, (uint8_t)v23, v10, v11);
        }
        v34 = (uint32_t)v34;
    } else {
        v36 = 0;
    }
    v37 = (struct s_140115100_35 *)a1->f0x8_64;
    if (((v37 != NULL) & ((uint8_t)v34 | v36)) == 1) {
        local_81 = v34;
        v38 = v34;
        do {
            sub_14337f160(v37, v8, v9, v4, ((uint64_t)(v7)), (uint8_t)v12, (uint8_t)v23, v38, v36, v22, (uint8_t)v32);
            v37 = (struct s_140115100_35 *)v37->f0x20_64;
            v38 = v34;
        } while (v37 != NULL);
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v39 = (struct s_140115100_35 *)a1->f0x8_64;
    if (v39 == NULL) {
        v40 = 0;
        v41 = 0;
        v42 = v11;
    } else {
        v40 = 0;
        v41 = 0;
        do {
            v43 = v39->f0x58_f32;
            v39 = (struct s_140115100_35 *)v39->f0x20_64;
            v40 = v40 | !(v43 > 0.0f);
            v41 = v41 | (v43 > 0.0f);
        } while (v39 != NULL);
        v42 = v11;
    }
    sub_1433802c0(v8, v9, v10, v42, *(uint32_u *)(a1->f0x10_64 + 88), v41 & 1, v40 & 1);
    return;
}
