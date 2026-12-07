#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141967ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/system/system_1418cff50.h"
#include "americas/src/sub_story/game/system/system_14193b390.h"
#include "americas/src/sub_story/game/script/script_141967df0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141967ab0(struct s_141967ab0_0 *a1, struct s_141967ab0_1 *a2)
{
    struct s_141967ab0_33 *v1;
    int32_t v2, v3, v4, v6;
    uint64_t v5, v8, v9, v11, v12, v13, v16, v17, v20, v21;
    uint32_t v7;
    void *v10, *v14, *v15, *v18, *v19;

    sub_140004b40(&g_1499a80c8);
    v1 = (struct s_141967ab0_33 *)sub_140b5c2a0(a2->f0x10_32);
    v2 = a1->f0xe0_32;
    v3 = (uint32_t)a2->f0x24_8 & 2;
    if ((uint8_t)(v3 >> 1) != (uint8_t)((v2 & 8) >> 3)) {
        v4 = (v2 & 0xfffffff7) + ((uint64_t)v3 << 2);
        a1->f0xe0_32 = v4;
        if ((a1->f0xf8_64 | a1->f0xe8_64) != 0) {
            ((fn_t)a1->f0x100_64)((void *)a1 + 232, 3);
            v4 = a1->f0xe0_32;
        }
    } else {
        v4 = v2;
    }
    if (((uint8_t)v4 & 2) == 0) {
        if (v1 == NULL) goto L_b6;
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
            a1->f0xe0_32 = v4 | 2;
            if (__builtin_expect(!!((a1->f0xf8_64 | a1->f0xe8_64) != 0), 0)) {
                ((fn_t)a1->f0x100_64)((void *)a1 + 232, 1);
            }
        }
    }
    if (v1 != NULL && (a2->f0x24_8 & 4) != 0) {
        v5 = sub_144f3aef0(v1->f0x9c_32);
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_145478af0(v5 + 16, 196, *(uint32_u *)&g_14abbef40);
        }
    }
L_b6:
    v6 = a1->f0x14_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = v6 - 1;
        if (v7 < 0) {
            v8 = v6;
        } else {
            v9 = (uint64_t)(uint32_t)v7 * 48;
            v10 = (void *)(a1->f0x18_64 + v9);
            if (*(uint32_u *)(v10 + 16) == a2->f0x10_32) {
                v11 = sub_141967dc0(a2->f0x24_8);
                if (((uint32_t)*(uint8_t *)(v10 + 36) >> ((uint32_t)v11 & 0x1f)) & 1 && *(uint8_t *)(v10 + 37) == a2->f0x25_8) {
                    return sub_144d9dab0(&g_1499a80c8);
                }
                sub_14193b390(v10, a2);
                *(uint8_t *)(v10 + 38) = 1;
                return sub_144d9dab0(&g_1499a80c8);
            }
            if (__builtin_expect(!!(v6 == 1), 0)) {
                v8 = 1;
            } else {
                v12 = v9 - 48;
                v13 = (uint64_t)(uint32_t)v7 + 1;
                do {
                    v14 = (void *)a1->f0x18_64;
                    v15 = v14 + v12;
                    if (*(uint32_u *)(v15 + 16) != a2->f0x10_32) goto continue_b28;
                    v16 = v13 - 2;
                    v17 = a1->f0x14_32 - 1;
                    if (v16 != v17) {
                        sub_14193b390(v15, v14 + v17 * 48);
                        v16 = a1->f0x14_32 - 1;
                        v17 = v16;
                        v14 = (void *)a1->f0x18_64;
                    }
                    a1->f0x14_32 = v17;
                    *(uint32_u *)(v14 + v16 * 48 + 16) = 0x1ffff;
                continue_b28:
                    v13 = v13 - 1;
                    v12 = v12 - 48;
                } while (v13 > 1);
                v8 = a1->f0x14_32;
            }
        }
    } else {
        v8 = 0;
    }
    if ((uint32_t)v8 == a1->f0x10_32) {
        ((void (*)(FD_ANYARGS))sub_141967df0)((void *)a1 + 16, ((uint32_t)v8 > 1 ? (uint32_t)v8 >> 1 : 1) + (uint32_t)v8, __noarg);
        v8 = a1->f0x14_32;
    }
    v18 = (void *)a1->f0x18_64;
    a1->f0x14_32 = v8 + 1;
    if (v18 == NULL) {
        return sub_144d9dab0(&g_1499a80c8);
    }
    v19 = v18 + (uint64_t)(uint32_t)v8 * 48;
    *(uint32_u *)(v19 + 16) = 0x1ffff;
    *(uint32_u *)(v19 + 32) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v21 = *(uint64_u *)v20;
    if (v21 == 0) {
        *(uint8_t *)(v19 + 36) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v21 = *(uint64_u *)v20;
    }
    if (v21 == 0) {
        *(uint8_t *)(v19 + 37) = 0;
    }
    sub_14193b390(v19, a2);
    return sub_144d9dab0(&g_1499a80c8);
}

uint64_t sub_141967dc0(uint8_t a1)
{
    if ((a1 & 1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((a1 & 2) != 0), 0)) {
        return 1;
    }
    if (__builtin_expect(!!((a1 & 4) != 0), 0)) {
        return 2;
    }
    return (uint64_t)((a1 & 8) >> 3) * 3;
}
