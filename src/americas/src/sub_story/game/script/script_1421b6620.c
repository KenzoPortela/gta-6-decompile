#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1421b6620.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ab70.h"
#include "americas/src/sub_story/game/task/ai_141cfb240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

uint64_t sub_1421b6620(void)
{
    return sub_1421b6630();
}

uint128_t sub_1421b6630(void)
{
    uint64_t v1, v3, v8, v9;
    uint32_t v2, v4;
    struct s_1421b6630_32 *v5;
    struct s_1421b6630_33 *v6, *v7;

    if (*(uint16_u *)&g_14abcd9aa != 0) {
        v1 = *(uint64_u *)&g_14abcd9a0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = *(uint32_u *)&g_14abcd958;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)&g_14abcd968;
            v6 = *(ptr_u *)(*(uint64_u *)&g_14abcd950 + (v3 << 3));
            if (((v5 == NULL) | (v6 == NULL)) != 0) goto continue_b11;
            for (;;) {
                v7 = (struct s_1421b6630_33 *)v6->f0x10_64;
                if (v5 != NULL) {
                    sub_144fefc30((void *)v6 + 4);
                    v6->f0x0_64 = v5->f0x10_64;
                    v5->f0x10_64 = (uint64_t)v6;
                    v5->f0x8_32 = v5->f0x8_32 - 1;
                }
                if (v7 == NULL) break;
                v6 = v7;
                v5 = *(ptr_u *)&g_14abcd968;
            }
            v4 = *(uint32_u *)&g_14abcd958;
        continue_b11:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v8 = *(uint64_u *)&g_14abcd950;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint64_u *)&g_14abcd950 = 0;
    *(uint32_u *)&g_14abcd960 = 0;
    *(uint32_u *)&g_14abcd958 = 0;
    v9 = *(uint64_u *)&g_14abcd948;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&g_14abcd94c = 0;
    *(uint128_u *)&g_14abcd93c = 0;
    return 0;
}
