#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455be0b0.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"

void sub_1455be0b0(void)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_149188bc8;
    if (v1 == 0) {
        *(uint32_u *)&g_149188bcc = 0;
        return;
    }
    v2 = *(ptr_u *)&g_149188bd0;
    v3 = (uint64_t)v1 * 272;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v5)), 0)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = v5 + 1;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v6)), 0)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = v5 + 2;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v7)), 0)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v5 + 3;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v8)), 0)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v5 + 4;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v9)), 0)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v5 + 5;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v10)), 0)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v5 + 6;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v11)), 0)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v5 + 7;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v12)), 0)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v5 + 8;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v13)), 0)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v5 + 9;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v14)), 0)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v5 + 10;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v15)), 0)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v5 + 11;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v16)), 0)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v5 + 12;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v17)), 0)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v5 + 13;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v18)), 0)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v5 + 14;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v19)), 0)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v5 + 15;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v20)), 0)) {
            *(uint8_t *)v20 = 128;
        }
        v4 = v4 + 272;
    } while (v3 != v4);
    *(uint32_u *)&g_149188bcc = 0;
    return;
}
