#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bc84f0.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/task/ai_141cfba30.h"
#include "americas/src/sub_story/game/peds/peds_142badac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

uint64_t sub_142bc84f0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142bc84f0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_14abcdbd0;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abcdbc8 + (v2 << 3));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142bc84f0_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_14abcdbd0;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_14abcdbc8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_14abcdbc8 = 0;
    *(uint32_u *)&g_14abcdbd8 = 0;
    *(uint32_u *)&g_14abcdbd0 = 0;
    return sub_142bc8570();
}

uint128_t sub_142bc8570(void)
{
    uint64_t v1, v3, v8, v9;
    uint32_t v2, v4;
    struct s_142bc8570_32 *v5;
    struct s_142bc8570_33 *v6, *v7;

    if (*(uint16_u *)&g_14abcdba2 != 0) {
        v1 = *(uint64_u *)&g_14abcdb98;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = *(uint32_u *)&g_14abcdb50;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)&g_14abcdb60;
            v6 = *(ptr_u *)(*(uint64_u *)&g_14abcdb48 + (v3 << 3));
            if (((v5 == NULL) | (v6 == NULL)) != 0) goto continue_b11;
            for (;;) {
                v7 = (struct s_142bc8570_33 *)v6->f0x10_64;
                if (v5 != NULL) {
                    sub_144fefc30((void *)v6 + 4);
                    v6->f0x0_64 = v5->f0x10_64;
                    v5->f0x10_64 = (uint64_t)v6;
                    v5->f0x8_32 = v5->f0x8_32 - 1;
                }
                if (v7 == NULL) break;
                v6 = v7;
                v5 = *(ptr_u *)&g_14abcdb60;
            }
            v4 = *(uint32_u *)&g_14abcdb50;
        continue_b11:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v8 = *(uint64_u *)&g_14abcdb48;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint64_u *)&g_14abcdb48 = 0;
    *(uint32_u *)&g_14abcdb58 = 0;
    *(uint32_u *)&g_14abcdb50 = 0;
    v9 = *(uint64_u *)&g_14abcdb40;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&g_14abcdb44 = 0;
    *(uint128_u *)&g_14abcdb34 = 0;
    return 0;
}
