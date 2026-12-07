#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142944660.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"

void *class_1461a4b20__vf1(uint64_t a1, void *a2)
{
    uint128_t v1;
    uint32_t v2, v6;
    uint64_t v3;
    struct s_142944660_32 *v4;
    uint16_t v5;
    bool v7, v8;
    void *v9;

    if (*(uint16_u *)&g_14a15e2a0 == 0xffff) {
        v1 = u128(0x477a0000477a0000, 0x477a0000477a0000);
        *(uint128_t *)a2 = v1;
        return a2;
    }
    v2 = *(uint32_u *)&g_14a15e2a0;
    v3 = (uint64_t)v2 & 0xffff;
    if (v3 == 0xffff || (uint32_t)v3 > 4799) {
        v1 = u128(0x477a0000477a0000, 0x477a0000477a0000);
        *(uint128_t *)a2 = v1;
        return a2;
    }
    v4 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v3 << 3) + 3120);
    if (v4 == NULL) {
        v1 = u128(0x477a0000477a0000, 0x477a0000477a0000);
        *(uint128_t *)a2 = v1;
        return a2;
    }
    v5 = v4->f0x8_16;
    v6 = v2 >> 16;
    v7 = v5 != 0;
    v8 = v4->f0x48_16 != 0;
    if (v6 >= v5 || (v7 | v8) == 0) {
        v1 = u128(0x477a0000477a0000, 0x477a0000477a0000);
    } else {
        v9 = (void *)v4->f0x0_64;
        if (v9 == NULL) {
            v1 = u128(0x477a0000477a0000, 0x477a0000477a0000);
        } else {
            v1 = *(uint128_u *)(v9 + (uint64_t)v6 * 52);
        }
    }
    *(uint128_t *)a2 = v1;
    return a2;
}
