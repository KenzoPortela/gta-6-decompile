#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140283c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140dc4760.h"

void sub_140283c10(struct s_140283c10_0 *a1, struct s_140283c10_1 *a2)
{
    uint32_t v1, v4, v7;
    uint64_t v2, v3, v5, v6, v8, v9;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x24_32;
    v2 = (uint64_t)v1 << 3;
    if (v1 != 0) {
        v3 = 0;
        do {
            if (*(uint64_u *)((void *)a1 + v3 + 40) == (uint64_t)a2) {
                return;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    if ((uint8_t)sub_140283cf0(a2) == 0) {
        return;
    }
    v4 = a1->f0xac_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (uint64_t)v4 << 3;
        v6 = 0;
        for (;;) {
            if (*(uint64_u *)((void *)a1 + v6 + 176) == (uint64_t)a2) {
                return;
            }
            v6 = v6 + 8;
            if (v5 == v6) break;
        }
    }
    if (v1 > 15) {
        return;
    }
    a1->f0x24_32 = v1 + 1;
    *(ptr_u *)((void *)a1 + v2 + 40) = a2;
    sub_140dc4760(1);
    v7 = a2->f0xac_32;
    v8 = (uint64_t)v7 << 3;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v9 = 0;
        do {
            if (*(uint64_u *)((void *)a2 + v9 + 176) == (uint64_t)a1) {
                return;
            }
            v9 = v9 + 8;
        } while (v8 != v9);
        if (v7 >= 16) {
            return;
        }
    }
    a2->f0xac_32 = v7 + 1;
    *(ptr_u *)((void *)a2 + v8 + 176) = a1;
    return;
}

uint64_t sub_140283cf0(void *a1)
{
    struct s_140283cf0_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = *(ptr_u *)&g_147f0a490;
    v2 = v1->f0x5164_32;
    v3 = (void *)v1 + 0x5168;
    v4 = (uint64_t)v2 << 3;
    v5 = (void *)v1 + v4 + 0x5168;
    if (v2 == 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 != v5);
    }
    do {
        if (*(uint64_u *)v3 == (uint64_t)a1) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 != v5);
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    } while (v4 != 0);
    v3 = v5;
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 != v5);
}
