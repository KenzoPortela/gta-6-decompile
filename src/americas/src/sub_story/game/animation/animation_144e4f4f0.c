#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4f0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"

void *sub_144e4f4f0(struct s_144e4f4f0_0 *a1, uint32_t a2)
{
    uint64_t r10;
    uint64_t r11;
    uint32_t v1, v3, v5, v9;
    bool v2, v6;
    uint64_t v4, v8;
    void *v7;
    uint8_t v10;

    v1 = a2 & 0xfffffff;
    v2 = v1 == 0xfffffff;
    if (v2) {
        v3 = 189;
    } else {
        v3 = v1 - (uint32_t)(((uint64_t)v1 * 0x104949cd) >> 37) * 503;
    }
    v4 = ((uint64_t)a1->f0x14_32 << 4) + ((uint64_t)v3 * 160 + (uint64_t)a1);
    v5 = *(uint32_u *)(v4 + 36);
    if (v5 == 0) {
        return NULL;
    }
    v6 = v1 != 0xfffffff;
    v7 = *(ptr_u *)(v4 + 40);
    v8 = (uint64_t)v5 * 9 + (uint64_t)v5 * 18 + v5;
    do {
        v9 = *(uint32_u *)v7 & 0xfffffff;
        v10 = v1 == v9;
        if (__builtin_expect(!!(v9 == 0xfffffff), 0)) {
            r10 = (r10 & 0xffffffffffffff00) | (uint8_t)v2;
            r11 = (r11 & 0xffffffffffffff00) | v10;
        } else {
            r11 = (r11 & 0xffffffffffffff00) | (v10 & v6);
            r10 = (uint32_t)r11;
        }
        if (__builtin_expect(!!((uint8_t)r10 != 0), 1)) {
            return v7;
        }
        v7 = v7 + 28;
        v8 = v8 - 28;
    } while (v8 != 0);
    return NULL;
}
