#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82b90.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

int8_t sub_141f82b90(struct s_141f82b90_0 *a1, struct s_141f82b90_1 *a2)
{
    uint64_t v1, v3, v4, v5, v10, v11, v13;
    uint32_t v2;
    struct s_141f82b90_32 *v6;
    struct s_141f82b90_34 *v7;
    uint16_t v8, v16;
    struct class_14651c7e0 *v9;
    struct class_14651c7e0 *v12;
    struct s_141f82b90_35 *v14;
    struct s_141f82b90_37 *v15;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if (a1->f0x30_8 != 3) {
        return 0;
    }
    v1 = a2->f0x20_64;
    v2 = v1 >> 48;
    v3 = (uint32_t)(uint16_t)v1 << 4;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v1 >> 16)) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)v4;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = *(ptr_u *)(v6->f0x8_64 + 32);
            if (v7 == NULL) {
                v5 = 0;
            } else {
                if ((uint16_t)(v1 >> 32) != 0xfffe && v7->f0x10_8 == 6) {
                    v8 = (uint16_t)sub_1403dc2f0(v6, (uint16_t)(uint32_t)(v1 >> 32));
                    if (v8 == 0xffff) {
                        v5 = 0;
                        goto L_b13;
                    }
                    if (v8 >= v7->f0x9a_16) {
                        v5 = 0;
                        goto L_b13;
                    }
                    v7 = *(ptr_u *)(v7->f0x70_64 + ((uint64_t)v8 << 3));
                    if (v7 == NULL) {
                        v5 = 0;
                        goto L_b13;
                    }
                }
                VCALL(v7, 9)(v7, v2 != 0xffff ? v2 : 0,   &v5);
            }
        }
    }
L_b13:
    v9 = *(ptr_u *)&g_14a9b33c0;
    if (((uint8_t (*)(FD_ANYARGS))v9->vt->vf13)(v9, v5, 0x9f385242)   == 0) {
        return 0;
    }
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(v1 >> 16)) {
        v11 = 0;
        v12 = *(ptr_u *)&g_14a9b33c0;
        v13 = v12->vt->vf13(v12, v11, 0xf534a97e);
        return (uint8_t)v13 ^ 1;
    }
    v14 = *(ptr_u *)v10;
    if (v14 == NULL) {
        v11 = 0;
        v12 = *(ptr_u *)&g_14a9b33c0;
        v13 = v12->vt->vf13(v12, v11, 0xf534a97e);
        return (uint8_t)v13 ^ 1;
    }
    v15 = *(ptr_u *)(v14->f0x8_64 + 32);
    if (v15 == NULL) {
        v11 = 0;
        v12 = *(ptr_u *)&g_14a9b33c0;
        v13 = v12->vt->vf13(v12, v11, 0xf534a97e);
        return (uint8_t)v13 ^ 1;
    }
    if ((uint16_t)(v1 >> 32) != 0xfffe && v15->f0x10_8 == 6) {
        v16 = (uint16_t)sub_1403dc2f0(v14, (uint16_t)(uint32_t)(v1 >> 32));
        if (v16 == 0xffff || v16 >= v15->f0x9a_16) {
            v11 = 0;
            v12 = *(ptr_u *)&g_14a9b33c0;
            v13 = v12->vt->vf13(v12, v11, 0xf534a97e);
            return (uint8_t)v13 ^ 1;
        }
        v15 = *(ptr_u *)(v15->f0x70_64 + ((uint64_t)v16 << 3));
        if (v15 == NULL) {
            v11 = 0;
            v12 = *(ptr_u *)&g_14a9b33c0;
            v13 = v12->vt->vf13(v12, v11, 0xf534a97e);
            return (uint8_t)v13 ^ 1;
        }
    }
    VCALL(v15, 9)(v15, v2 != 0xffff ? v2 : 0,   &v11);
    v12 = *(ptr_u *)&g_14a9b33c0;
    v13 = v12->vt->vf13(v12, v11, 0xf534a97e);
    return (uint8_t)v13 ^ 1;
}
