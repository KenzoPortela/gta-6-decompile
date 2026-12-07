#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144305330.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"

int8_t sub_144305330(struct class_1465c8350 *a1, uint64_t a2)
{
    struct s_144305330_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v6, v10, v11;
    uint8_t v5;
    uint32_t v8, v9;
    bool v12;

    v1 = (struct s_144305330_32 *)a1->f0x8_64;
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return 0 & (uint8_t)a2;
    }
    v3 = (void *)v1->f0x10_64;
    if (__builtin_expect(!!(*(uint32_u *)v3 == (uint32_t)a2), 0)) {
        v4 = 0;
        v5 = 1;
    } else {
        v6 = (uint64_t)v2 - 1;
        v4 = 0;
        v7 = v3 + 20;
        for (;;) {
            if (v6 == v4) {
                return 0 & (uint8_t)a2;
            }
            v4 = v4 + 1;
            if (*(uint32_u *)v7 != (uint32_t)a2) {
                v7 = v7 + 20;
            } else {
                break;
            }
        }
        v5 = v4 < v2;
    }
    v8 = a1->f0x44_32;
    if (v8 == 0) {
        a2 = 0;
        return v5 & (uint8_t)a2;
    }
    v9 = *(uint32_u *)(v3 + v4 * 20 + 4);
    v10 = ((uint64_t)v8 << 2) - 4;
    v11 = 0;
    a2 = v4 * 5;
    for (;;) {
        v12 = v9 == *(uint32_u *)((void *)a1 + v11 + 72);
        a2 = (a2 & 0xffffffffffffff00) | (uint8_t)v12;
        if (v12) {
            return v5 & (uint8_t)a2;
        }
        if (v10 == v11) {
            return v5 & (uint8_t)a2;
        }
        v11 = v11 + 4;
    }
}
