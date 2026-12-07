#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14254a4b0.h"
#include "americas/src/sub_story/game/network/network_14011a080.h"
#include "americas/src/sub_story/game/renderer/renderer_14011a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af310.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/script/script_141dc36e0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"

void sub_14254a4b0(uint32_t a1)
{
    void *v1, *v5, *v7;
    uint128_t v2, v3;
    uint32_t v4, v6, v8, v9, v10;
    uint32_t local_c;

    if (a1 != 32) {
        return;
    }
    v1 = *(ptr_u *)&g_14a92e790;
    v2 = *(uint32_u *)&g_14a92e798;
    v3 = 0x5ef0766013144ccf / v2;
    if ((uint128_t)(uint64_t)v3 != v3) __trap("de");
    v4 = *(uint32_u *)(v1 + ((uint64_t)(0x5ef0766013144ccf % v2) << 2));
    if (v4 == -1) {
        return;
    }
    v5 = *(ptr_u *)&g_14a92e780;
    v6 = v4;
    for (;;) {
        v7 = v5 + ((uint64_t)v6 << 4);
        if (*(uint64_u *)v7 == 0x5ef0766013144ccf) break;
        v8 = *(uint32_u *)(v7 + 12);
        if (v8 == -1) {
            return;
        }
        v6 = v8;
    }
    v9 = *(uint32_u *)(v7 + 8);
    if (v9 != -1) {
        v10 = v9 & 0x3fffff;
        if (v10 != 0x3fffff) {
            sub_144d9edb0(*(uint32_u *)&g_14a92e708, &local_c, ((*(uint32_u *)&g_14a92e70c & 0x3f) << 22) | v10);
            sub_14044a6e0(local_c, (__clobbered_rdx & 0xffffffffffff0000) | 34, 3);
            sub_141dc36e0(); return;
        }
    }
    return;
}

void sub_14254a560(uint32_t a1)
{
    void *v1, *v5, *v7;
    uint128_t v2, v3;
    uint32_t v4, v6, v8, v9, v10;
    uint32_t local_c;

    if (a1 != 8) {
        return;
    }
    v1 = *(ptr_u *)&g_14a92e790;
    v2 = *(uint32_u *)&g_14a92e798;
    v3 = 0x5ef0766013144ccf / v2;
    if ((uint128_t)(uint64_t)v3 != v3) __trap("de");
    v4 = *(uint32_u *)(v1 + ((uint64_t)(0x5ef0766013144ccf % v2) << 2));
    if (v4 == -1) {
        return;
    }
    v5 = *(ptr_u *)&g_14a92e780;
    v6 = v4;
    for (;;) {
        v7 = v5 + ((uint64_t)v6 << 4);
        if (*(uint64_u *)v7 == 0x5ef0766013144ccf) break;
        v8 = *(uint32_u *)(v7 + 12);
        if (v8 == -1) {
            return;
        }
        v6 = v8;
    }
    v9 = *(uint32_u *)(v7 + 8);
    if (v9 != -1) {
        v10 = v9 & 0x3fffff;
        if (v10 != 0x3fffff) {
            sub_144d9edb0(*(uint32_u *)&g_14a92e708, &local_c, ((*(uint32_u *)&g_14a92e70c & 0x3f) << 22) | v10);
            sub_144f66640(local_c, 1);
        }
    }
    return;
}

int8_t sub_14254a610(void)
{
    sub_14254a4b0(2);
    return 1;
}
