#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc7740.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/task/ai_141cfb870.h"
#include "americas/src/sub_story/game/peds/peds_142babf10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

uint64_t sub_142bc7740(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142bc7740_32 *v4, *v5;

    v1 = *(uint32_u *)&g_14abcdb18;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abcdb10 + (v2 << 3));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142bc7740_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_14abcdb18;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_14abcdb10;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_14abcdb10 = 0;
    *(uint32_u *)&g_14abcdb20 = 0;
    *(uint32_u *)&g_14abcdb18 = 0;
    return sub_142bc77c0();
}

uint128_t sub_142bc77c0(void)
{
    uint64_t v1, v3, v8, v9;
    uint32_t v2, v4;
    struct s_142bc77c0_32 *v5;
    struct s_142bc77c0_33 *v6, *v7;

    if (*(uint16_u *)&g_14abcdaea != 0) {
        v1 = *(uint64_u *)&g_14abcdae0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = *(uint32_u *)&g_14abcda98;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)&g_14abcdaa8;
            v6 = *(ptr_u *)(*(uint64_u *)&g_14abcda90 + (v3 << 3));
            if (((v5 == NULL) | (v6 == NULL)) != 0) goto continue_b11;
            for (;;) {
                v7 = (struct s_142bc77c0_33 *)v6->f0x10_64;
                if (v5 != NULL) {
                    sub_144fefc30((void *)v6 + 4);
                    v6->f0x0_64 = v5->f0x10_64;
                    v5->f0x10_64 = (uint64_t)v6;
                    v5->f0x8_32 = v5->f0x8_32 - 1;
                }
                if (v7 == NULL) break;
                v6 = v7;
                v5 = *(ptr_u *)&g_14abcdaa8;
            }
            v4 = *(uint32_u *)&g_14abcda98;
        continue_b11:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v8 = *(uint64_u *)&g_14abcda90;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint64_u *)&g_14abcda90 = 0;
    *(uint32_u *)&g_14abcdaa0 = 0;
    *(uint32_u *)&g_14abcda98 = 0;
    v9 = *(uint64_u *)&g_14abcda88;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&g_14abcda8c = 0;
    *(uint128_u *)&g_14abcda7c = 0;
    return 0;
}
