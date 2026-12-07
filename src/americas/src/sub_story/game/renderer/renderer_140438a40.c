#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140438a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"

int32_t sub_140438a40(struct s_140438a40_0 *a1, struct s_140438a40_1 *a2)
{
    uint64_t rsi;
    uint8_t v1, v3, v4, v6, v9;
    uint32_t v2, v5, v8, v11;
    void *v7;
    uint64_t v10, v12;

    v1 = a2->f0x6c_8;
    v2 = (uint32_t)v1 & 0xf;
    if (__builtin_expect(!!(v2 == 3), 1)) {
        a2->f0x6c_8 = (v1 & 0xf0) | 4;
        v3 = 1;
        a2->f0x8_64 = (uint64_t)a2 + 80;
    } else if (v2 != 4) {
        v3 = 0;
    } else {
        v3 = 0;
        a2->f0x8_64 = (uint64_t)a2 + 80;
    }
    v4 = a2->f0x4c_8;
    v5 = (uint32_t)v4 & 0xf;
    if (v5 == 3) {
        a2->f0x4c_8 = (v4 & 0xf0) | 4;
        v3 = 1;
        a2->f0x8_64 = (uint64_t)a2 + 48;
    } else if (v5 == 4) {
        a2->f0x8_64 = (uint64_t)a2 + 48;
    }
    v6 = a2->f0x2c_8;
    v7 = (void *)a2 + 16;
    v8 = (uint32_t)v6 & 0xf;
    if (__builtin_expect(!!(v8 == 3), 1)) {
        v9 = (v6 & 0xf0) | 4;
        a2->f0x2c_8 = v9;
        a2->f0x8_64 = (uint64_t)v7;
        v10 = v9;
    } else {
        if (v8 == 4) {
            a2->f0x8_64 = (uint64_t)v7;
        }
        if (v3 == 0) {
            return 0;
        }
        v10 = v6;
    }
    v11 = (rsi & 0xffffffffffffff00) | 1;
    v12 = *(uint64_u *)(g_148fe6db0 + (int64_t)(int32_t)a1->f0x0_32 * 584);
    if (v12 == 0) {
        return v11;
    }
    ((fn_t)v12)(a2, a1->f0x80_64, v12, v10);
    return v11;
}
