#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414bc290.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/physics/physics_140c41c40.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cae420.h"
#include "americas/src/sub_story/game/peds/peds_1414bbe20.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

void sub_1414bc290(void)
{
    *(uint32_u *)&g_14a94adc8 = 0;
    if (*(uint8_t *)&g_14a9454c6 == 0) {
        sub_1414bc1b0(&g_14a945520);
        sub_1414bc1b0(&g_14a945680);
    }
    sub_1414bc1b0(&g_14a9455d0);
    sub_140b8e0a0(&g_14a94ac90);
    sub_140b8dca0();
    sub_1414bc500(); return;
}

uint64_t sub_1414bc2f0(struct s_1414bc2f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;

    a1->f0x0_16 = 0;
    a1->f0xc_64 = 0xbf80000000000000;
    sub_140c41c80((void *)a1 + 20);
    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = v1;
        a1->f0x2c_32 = 0;
        return v2;
    }
    v3 = (void *)a1->f0x30_64;
    v4 = (uint64_t)v1 * 464;
    v5 = 0;
    v2 = v1;
    for (;;) {
        v6 = v3 + v5;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            v2 = sub_140c41c40(v6 + 24);
        }
        v7 = v6 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            v2 = sub_140c41c40(v6 + 52);
        }
        v8 = v6 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            v2 = sub_140c41c40(v6 + 80);
        }
        v9 = v6 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            v2 = sub_140c41c40(v6 + 108);
        }
        v10 = v6 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            v2 = sub_140c41c40(v6 + 136);
        }
        v11 = v6 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            v2 = sub_140c41c40(v6 + 164);
        }
        v12 = v6 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            v2 = sub_140c41c40(v6 + 192);
        }
        v13 = v6 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            v2 = sub_140c41c40(v6 + 220);
        }
        v14 = v6 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            v2 = sub_140c41c40(v6 + 248);
        }
        v15 = v6 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            v2 = sub_140c41c40(v6 + 276);
        }
        v16 = v6 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            v2 = sub_140c41c40(v6 + 304);
        }
        v17 = v6 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            v2 = sub_140c41c40(v6 + 332);
        }
        v18 = v6 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            v2 = sub_140c41c40(v6 + 360);
        }
        v19 = v6 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            v2 = sub_140c41c40(v6 + 388);
        }
        v20 = v6 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            v2 = sub_140c41c40(v6 + 416);
        }
        v21 = v6 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            v2 = sub_140c41c40(v6 + 444);
        }
        v5 = v5 + 464;
        if (v4 == v5) break;
    }
    a1->f0x2c_32 = 0;
    return v2;
}

void sub_1414bc500(void)
{
    void *v1, *v5, *v9, *v13, *v17;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16, v18, v19, v20;

    sub_144e71130(*(uint32_u *)&g_14a94ad08);
    *(uint16_u *)&g_14a94ad0e = 0;
    *(uint32_u *)&g_14a94ad10 = 0;
    v1 = *(ptr_u *)&g_14a94acf0;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)*(uint16_u *)&g_14a94ad0c << 6);
        if (*(uint16_u *)&g_14a94ad0c != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = *(uint64_u *)&g_14a94acf0 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < *(uint16_u *)&g_14a94ad0c);
        }
    }
    sub_144e71130(*(uint32_u *)&g_14a94ad30);
    *(uint16_u *)&g_14a94ad36 = 0;
    *(uint32_u *)&g_14a94ad38 = 0;
    v5 = *(ptr_u *)&g_14a94ad18;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)*(uint16_u *)&g_14a94ad34 << 6);
        if (*(uint16_u *)&g_14a94ad34 != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = *(uint64_u *)&g_14a94ad18 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < *(uint16_u *)&g_14a94ad34);
        }
    }
    sub_144e71130(*(uint32_u *)&g_14a94ad58);
    *(uint16_u *)&g_14a94ad5e = 0;
    *(uint32_u *)&g_14a94ad60 = 0;
    v9 = *(ptr_u *)&g_14a94ad40;
    if (v9 != NULL) {
        memset(v9, 0, (uint32_t)*(uint16_u *)&g_14a94ad5c << 6);
        if (*(uint16_u *)&g_14a94ad5c != 0) {
            v10 = 0;
            v11 = 42;
            do {
                v10 = v10 + 1;
                v12 = *(uint64_u *)&g_14a94ad40 + v11;
                *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                *(uint8_t *)v12 = 0;
                *(uint16_u *)(v12 - 2) = 0xffff;
                v11 = v11 + 64;
            } while (v10 < *(uint16_u *)&g_14a94ad5c);
        }
    }
    sub_144e71130(*(uint32_u *)&g_14a94ad80);
    *(uint16_u *)&g_14a94ad86 = 0;
    *(uint32_u *)&g_14a94ad88 = 0;
    v13 = *(ptr_u *)&g_14a94ad68;
    if (v13 != NULL) {
        memset(v13, 0, (uint32_t)*(uint16_u *)&g_14a94ad84 << 6);
        if (*(uint16_u *)&g_14a94ad84 != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = *(uint64_u *)&g_14a94ad68 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < *(uint16_u *)&g_14a94ad84);
        }
    }
    sub_144e71130(*(uint32_u *)&g_14a94ada8);
    *(uint16_u *)&g_14a94adae = 0;
    *(uint32_u *)&g_14a94adb0 = 0;
    v17 = *(ptr_u *)&g_14a94ad90;
    if (v17 != NULL) {
        memset(v17, 0, (uint32_t)*(uint16_u *)&g_14a94adac << 6);
        if (*(uint16_u *)&g_14a94adac != 0) {
            v18 = 0;
            v19 = 42;
            do {
                v18 = v18 + 1;
                v20 = *(uint64_u *)&g_14a94ad90 + v19;
                *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                *(uint8_t *)v20 = 0;
                *(uint16_u *)(v20 - 2) = 0xffff;
                v19 = v19 + 64;
            } while (v18 < *(uint16_u *)&g_14a94adac);
        }
    }
    return;
}
