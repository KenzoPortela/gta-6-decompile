#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86a20.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

void sub_141d86a20(uint32_t a1, void *a2, struct s_141d86a20_2 *a3)
{
    uint32_t v1, v2, v3, v12;
    uint64_t v4, v5, v6, v8, v9, v10;
    void *v7, *v11;

    if (a3->f0x8_64 == 0) {
        return;
    }
    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 1296 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 1296;
    v5 = (uint64_t)(v2 >> 4) * 1296 + (v2 & 0xf) * 80;
    if (v5 == v4) {
        return;
    }
    v6 = v4 + 16;
    v7 = a2 + 8;
    v8 = v5 + 16;
    do {
        v9 = a3->f0x0_64;
        v10 = a3->f0x8_64;
        v11 = v7 + v8;
        if (v9 == 0) {
            ((fn_t)v10)(v11);
        } else {
            ((fn_t)v10)(v9, v11);
        }
        if (v2 == v1) {
            v12 = v1;
            goto continue_b13;
        }
        v12 = v2 + 1;
        for (;;) {
            if (v12 >= v1) {
                if (__builtin_expect(!!(v12 == v1), 1)) {
                    v12 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v12 >> 4) * 1296 + (v12 & 0xf)))) break;
            v12 = v12 + 1;
        }
    continue_b13:
        v8 = (uint64_t)(v12 >> 4) * 1296 + (v12 & 0xf) * 80 + 16;
        v2 = v12;
    } while (v8 != v6);
    return;
}
