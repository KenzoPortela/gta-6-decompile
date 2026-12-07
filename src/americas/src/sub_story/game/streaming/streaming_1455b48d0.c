#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b48d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_14093c440.h"

void sub_1455b48d0(void *a1, struct s_1455b48d0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v6, v10, v15;
    uint8_t v3, v7, v12;
    struct s_1455b48d0_34 *v4;
    struct s_1455b48d0_35 *v5;
    struct s_1455b48d0_36 *v8;
    struct s_1455b48d0_37 *v9;
    uint32_t v11;
    struct s_1455b48d0_32 *v13;
    struct s_1455b48d0_33 *v14;

    a2->f0x0_64 = 3;
    if (__builtin_expect(!!(a3 < 4), 0)) {
        if (a3 == 3) {
            v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
            v2 = 0;
            goto L_b16;
        }
        if (a3 != 1) {
            return;
        }
    } else {
        if (a3 == 4) {
            v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
            v2 = 0;
            goto L_b3;
        }
        if (a3 != 255) {
            return;
        }
    }
    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
    v3 = *(uint8_t *)(a1 + v1 + 26);
    if (v3 == 30) {
        v2 = 0;
    } else {
        v4 = *(ptr_u *)(a1 + ((uint64_t)v3 << 3) + 160);
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v5 = (struct s_1455b48d0_35 *)v4->f0x18_64;
            if (v5 == NULL) {
                v2 = 0;
            } else {
                v6 = v5->f0x8_64;
                a2->f0x4_32 = 1;
                a2->f0x8_64 = v6;
                v2 = 1;
            }
        }
    }
    if (a3 != 255) {
        return;
    }
L_b16:
    v7 = *(uint8_t *)(a1 + v1 + 28);
    if (v7 != 30) {
        v8 = *(ptr_u *)(a1 + ((uint64_t)v7 << 3) + 160);
        if (v8 != NULL) {
            v9 = (struct s_1455b48d0_37 *)v8->f0x18_64;
            if (v9 != NULL) {
                v10 = v9->f0x8_64;
                v11 = (uint32_t)v2 + 1;
                a2->f0x4_32 = v11;
                *(uint64_u *)((void *)a2 + ((uint64_t)(uint32_t)v2 << 3) + 8) = v10;
                v2 = v11;
            }
        }
    }
    if (a3 != 255) {
        return;
    }
L_b3:
    v12 = *(uint8_t *)(a1 + v1 + 29);
    if (v12 == 30) {
        return;
    }
    v13 = *(ptr_u *)(a1 + ((uint64_t)v12 << 3) + 160);
    if (v13 == NULL) {
        return;
    }
    v14 = (struct s_1455b48d0_33 *)v13->f0x18_64;
    if (v14 == NULL) {
        return;
    }
    v15 = v14->f0x8_64;
    a2->f0x4_32 = v2 + 1;
    *(uint64_u *)((void *)a2 + ((uint64_t)(uint32_t)v2 << 3) + 8) = v15;
    return;
}
