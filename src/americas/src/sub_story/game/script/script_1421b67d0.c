#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1421b67d0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c4600.h"
#include "americas/src/sub_story/game/task/ai_141cfb6b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

uint64_t sub_1421b67d0(void)
{
    return sub_1421b67e0();
}

uint128_t sub_1421b67e0(void)
{
    uint64_t v1, v3, v8, v9;
    uint32_t v2, v4;
    struct s_1421b67e0_32 *v5;
    struct s_1421b67e0_33 *v6, *v7;

    if (*(uint16_u *)&g_14abcd8d2 != 0) {
        v1 = *(uint64_u *)&g_14abcd8c8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = *(uint32_u *)&g_14abcd880;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)&g_14abcd890;
            v6 = *(ptr_u *)(*(uint64_u *)&g_14abcd878 + (v3 << 3));
            if (((v5 == NULL) | (v6 == NULL)) != 0) goto continue_b11;
            for (;;) {
                v7 = (struct s_1421b67e0_33 *)v6->f0x10_64;
                if (v5 != NULL) {
                    sub_144fefc30((void *)v6 + 4);
                    v6->f0x0_64 = v5->f0x10_64;
                    v5->f0x10_64 = (uint64_t)v6;
                    v5->f0x8_32 = v5->f0x8_32 - 1;
                }
                if (v7 == NULL) break;
                v6 = v7;
                v5 = *(ptr_u *)&g_14abcd890;
            }
            v4 = *(uint32_u *)&g_14abcd880;
        continue_b11:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v8 = *(uint64_u *)&g_14abcd878;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint64_u *)&g_14abcd878 = 0;
    *(uint32_u *)&g_14abcd888 = 0;
    *(uint32_u *)&g_14abcd880 = 0;
    v9 = *(uint64_u *)&g_14abcd870;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&g_14abcd874 = 0;
    *(uint128_u *)&g_14abcd864 = 0;
    return 0;
}
