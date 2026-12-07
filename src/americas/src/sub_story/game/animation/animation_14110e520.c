#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14110e520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_14110e520(struct class_1463c1d50 *a1)
{
    uint32_t v1, v3, v6;
    uint32_t v2;
    void *v4;
    struct s_1452dfd90_0 *v5;
    struct s_1452dfc40_1 *v7;

    v1 = a1->f0x68_32;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        a1->f0x68_32 = 2;
        v2 = v1;
        v3 = 2;
        for (;;) {
            v4 = (void *)a1 + 32 + ((uint64_t)v2 << 3);
            if (*(uint64_u *)v4 != 0) {
                sub_140004b40(&g_14abbf350);
                v5 = *(ptr_u *)v4;
                if (v5 != NULL) {
                    sub_1452dfd90(v5, v4);
                }
                *(uint64_u *)v4 = 0;
                sub_144d9dab0(&g_14abbf350);
                v3 = a1->f0x68_32;
            }
            v6 = v2 + 1;
            if (v6 >= v3) break;
            v2 = v6;
        }
    }
    v7 = (struct s_1452dfc40_1 *)a1->f0x20_64;
    sub_1452dfc40((void *)a1 + 32, a1->f0x28_64);
    sub_1452dfc40((void *)a1 + 40, v7);
    sub_14110e5e0((void *)a1 + 192); return;
}

void sub_14110e5e0(struct s_14110e5e0_0 *a1)
{
    uint16_t v1;
    uint8_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t v3, v4;

    v1 = a1->f0xa_16;
    v2 = (uint8_t)v1 & 1;
    if (__builtin_expect(!!((uint8_t)(((uint32_t)v1 & 8) >> 3) != v2), 0)) {
        v3 = ((v2 == 0) | ((uint32_t)v1 & 0xfffffffe)) ^ 8;
        a1->f0xa_16 = v3;
        v4 = v3;
    } else {
        v4 = v1;
    }
    v5 = (uint8_t)((v4 & 0x10) >> 4);
    v6 = (uint8_t)((v4 & 2) >> 1);
    if (v5 != v6) {
        v4 = v4 ^ 0x12;
    }
    v7 = v5 ^ v6;
    v8 = (uint8_t)((v4 & 0x20) >> 5);
    v9 = (uint8_t)((v4 & 4) >> 2);
    v10 = v8 ^ v9;
    if (v8 != v9) {
        v4 = v4 ^ 0x24;
    }
    v11 = v7 | v10;
    v12 = (uint8_t)((v4 & 0x40) >> 6);
    v13 = (uint8_t)((v4 & 8) >> 3);
    if (__builtin_expect(!!(v12 != v13), 0)) {
        v4 = v4 ^ 0x48;
    }
    if (v11 != 0 || (v12 ^ v13) == 1) {
        a1->f0xa_16 = v4;
    }
    return;
}
