#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413ad900.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_1413adb00.h"
#include "americas/src/sub_story/game/camera/camera_14253c900.h"
#include "americas/src/sub_story/game/camera/camera_14253c9c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

uint64_t sub_1413ad900(struct s_1413ad900_0 *a1, struct s_1413ad900_1 *a2)
{
    uint64_t v1, v3, v4, v8, v10, v11, v12, v13;
    uint32_t v2;
    struct s_1413ad900_32 *v5;
    struct s_1413ad900_34 *v6;
    uint16_t v7, v17;
    struct class_14651c7e0 *v9;
    struct class_14651c7e0 *v14;
    struct s_1413ad900_36 *v15;
    struct s_1413ad900_38 *v16;

    if (((a1 == NULL) | (a2 == NULL)) != 0) {
        return 0;
    }
    if (a1->f0x30_8 != 3) {
        return 0;
    }
    v1 = a2->f0x20_64;
    v2 = v1 >> 48;
    v3 = (uint32_t)(uint16_t)v1 << 4;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (*(uint16_u *)(v4 + 8) == (uint16_t)(v1 >> 16)) {
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            v6 = *(ptr_u *)(v5->f0x8_64 + 32);
            if (v6 != NULL) {
                if ((uint16_t)(v1 >> 32) != 0xfffe && v6->f0x10_8 == 6) {
                    v7 = (uint16_t)sub_1403dc2f0(v5, (uint16_t)(uint32_t)(v1 >> 32));
                    if (v7 == 0xffff || v7 >= v6->f0x9a_16) goto L_b14;
                    v6 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)v7 << 3));
                    if (v6 == NULL) goto L_b14;
                }
                VCALL(v6, 9)(v6, v2 != 0xffff ? v2 : 0,   &v8);
                goto L_b15;
            }
        }
    }
L_b14:
    v8 = 0;
L_b15:
    v9 = *(ptr_u *)&g_14a9b33c0;
    if (((uint8_t (*)(FD_ANYARGS))v9->vt->vf13)(v9, v8, 0xf534a97e)   != 0) {
        v10 = sub_1413adb00(v1);
        return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        v11 = sub_14253c900(v1);
        if ((uint8_t)v11 == 0) {
            v11 = sub_14253c9c0(v1);
            if ((uint8_t)v11 == 0) {
                return 0;
            }
        }
        return (v11 & 0xffffffffffffff00) | 1;
    }
    v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (*(uint16_u *)(v12 + 8) != (uint16_t)(v1 >> 16)) {
        v13 = 0;
        v14 = *(ptr_u *)&g_14a9b33c0;
        return v14->vt->vf13(v14, v13, 0x20835954);
    }
    v15 = *(ptr_u *)v12;
    if (v15 == NULL) {
        v13 = 0;
        v14 = *(ptr_u *)&g_14a9b33c0;
        return v14->vt->vf13(v14, v13, 0x20835954);
    }
    v16 = *(ptr_u *)(v15->f0x8_64 + 32);
    if (v16 == NULL) {
        v13 = 0;
        v14 = *(ptr_u *)&g_14a9b33c0;
        return v14->vt->vf13(v14, v13, 0x20835954);
    }
    if ((uint16_t)(v1 >> 32) != 0xfffe && v16->f0x10_8 == 6) {
        v17 = (uint16_t)sub_1403dc2f0(v15, (uint16_t)(uint32_t)(v1 >> 32));
        if (v17 == 0xffff || v17 >= v16->f0x9a_16) {
            v13 = 0;
            v14 = *(ptr_u *)&g_14a9b33c0;
            return v14->vt->vf13(v14, v13, 0x20835954);
        }
        v16 = *(ptr_u *)(v16->f0x70_64 + ((uint64_t)v17 << 3));
        if (v16 == NULL) {
            v13 = 0;
            v14 = *(ptr_u *)&g_14a9b33c0;
            return v14->vt->vf13(v14, v13, 0x20835954);
        }
    }
    VCALL(v16, 9)(v16, v2 != 0xffff ? v2 : 0,   &v13);
    v14 = *(ptr_u *)&g_14a9b33c0;
    return v14->vt->vf13(v14, v13, 0x20835954);
}
