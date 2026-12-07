#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f95580.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_141f95580(struct s_141f95580_0 *a1, struct class_1466fe130 *a2)
{
    uint128_t v1, v2;
    int32_t v3, v6;
    uint64_t v4, v5, v7, v8;

    if ((void *)a1 == a2) {
        v1 = *(uint128_u *)((void *)a2 + 8);
        *(uint128_u *)((void *)a1 + 17) = *(uint128_u *)((void *)a2 + 17);
        *(uint128_u *)((void *)a1 + 8) = v1;
        *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a2 + 48);
        sub_1453c60b0((void *)a1 + 64, (void *)a2 + 64);
        a1->f0x78_32 = a2->f0x78_32;
    } else {
        VCALL(a1, 6)(a1);
        v2 = *(uint128_u *)((void *)a2 + 8);
        *(uint128_u *)((void *)a1 + 17) = *(uint128_u *)((void *)a2 + 17);
        *(uint128_u *)((void *)a1 + 8) = v2;
        *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a2 + 48);
        sub_1453c60b0((void *)a1 + 64, (void *)a2 + 64);
        v3 = a2->f0x74_32;
        a1->f0x74_32 = v3;
        if (v3 != 0) {
            v4 = (int64_t)v3 << 2;
            v5 = 0;
            do {
                *(uint32_u *)((void *)a1 + v5 + 96) = *(uint32_u *)((void *)a2 + v5 + 96);
                v5 = v5 + 4;
            } while (v4 != v5);
        }
        a1->f0x78_32 = a2->f0x78_32;
        v6 = a2->f0xbc_32;
        a1->f0xbc_32 = v6;
        if (v6 != 0) {
            v7 = (int64_t)v6 << 2;
            v8 = 0;
            do {
                *(uint32_u *)((void *)a1 + v8 + 124) = *(uint32_u *)((void *)a2 + v8 + 124);
                v8 = v8 + 4;
            } while (v7 != v8);
        }
    }
    a1->f0xc8_8 = a2->f0xc8_8;
    a1->f0xc0_64 = a2->f0xc0_64;
    a1->f0xc9_8 = a2->f0xc9_8;
    a1->f0xd8_16 = a2->f0xd8_16;
    a1->f0xd0_64 = a2->f0xd0_64;
    a1->f0xdc_32 = a2->f0xdc_32;
    a1->f0xe0_8 = a2->f0xe0_8;
    a1->f0xe4_32 = a2->f0xe4_32;
    a1->f0xf8_8 = a1->f0xf8_8 | 1;
    return;
}
