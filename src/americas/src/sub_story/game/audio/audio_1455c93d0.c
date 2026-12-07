#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455c93d0.h"

uint64_t sub_1455c93d0(void *a1, void *a2, struct s_1455c93d0_2 *a3)
{
    struct s_1455c93d0_16 *v1;
    uint8_t v2, v3, v6, v8, v9, v10;
    uint64_t v4;
    uint32_t v5;
    int16_t v7;

    v1 = (struct s_1455c93d0_16 *)a3->f0x8_64;
    v2 = v1->f0x1d_8;
    if (__builtin_expect(!!(v2 > 3), 0)) {
        return (uint64_t)v1;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = *(uint8_t *)(a1 + 40);
        if (__builtin_expect(!!(v3 == 1), 0)) {
            if (*(uint64_u *)a2 != v1->f0x24_64) goto L_b18;
        } else if (v3 == 0) {
            v4 = v1->f0x24_64;
            *(uint64_u *)a2 = v4;
            return v4;
        }
        break;
    case 1:
        v5 = v1->f0x24_32;
        v6 = *(uint8_t *)(a1 + 40);
        if (v6 == 0) {
            *(uint32_u *)a2 = v5;
            return v5;
        }
        if (v6 != 1) {
            v1 = (struct s_1455c93d0_16 *)(uint64_t)v5;
        } else {
            if (*(uint32_u *)a2 != v5) {
                v1 = (struct s_1455c93d0_16 *)(uint64_t)v5;
                goto L_b18;
            }
            v1 = (struct s_1455c93d0_16 *)(uint64_t)v5;
        }
        break;
    case 2:
        v7 = v1->f0x24_16;
        v8 = *(uint8_t *)(a1 + 40);
        if (v8 == 0) {
            *(uint16_u *)a2 = v7;
            return v7;
        }
        if (v8 != 1) {
            v1 = (struct s_1455c93d0_16 *)(uint64_t)v7;
        } else {
            if (*(uint16_u *)a2 != v7) {
                v1 = (struct s_1455c93d0_16 *)(uint64_t)v7;
                goto L_b18;
            }
            v1 = (struct s_1455c93d0_16 *)(uint64_t)v7;
        }
        break;
    case 3:
        v9 = v1->f0x24_8;
        v1 = (struct s_1455c93d0_16 *)(((uint64_t)v1 & 0xffffffffffffff00) | v9);
        v10 = *(uint8_t *)(a1 + 40);
        if (v10 == 0) {
            *(uint8_t *)a2 = v9;
            return (uint64_t)v1;
        }
        if (v10 == 1) {
            if (*(uint8_t *)a2 != v9) goto L_b18;
        }
        break;
    default:
        __unreachable();
    }
    return (uint64_t)v1;
L_b18:
    *(uint8_t *)(a1 + 41) = 1;
    *(uint8_t *)(a1 + 37) = 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
