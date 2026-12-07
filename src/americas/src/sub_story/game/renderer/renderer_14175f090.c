#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"

int32_t sub_14175f090(struct s_14175f090_0 *a1)
{
    uint32_t v1;
    void *v2;

    if (__builtin_expect(!!((uint8_t)sub_14175f0e0(*(uint64_u *)&g_14ab739c0, a1) != 0), 0)) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = (void *)sub_145009180(a1->f0x9c_32);
        if (v2 != NULL) {
            v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!((uint8_t)sub_1452ec100(v2, 1) != 0), 0)) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_14175f0e0(struct s_14175f0e0_0 *a1, void *a2)
{
    int32_t v1;
    struct s_14175f0e0_32 *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_14175f0e0_33 *v6;

    sub_140004b40(&g_147bc8390);
    v1 = a1->f0xc00_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (struct s_14175f0e0_32 *)a1->f0xb80_64;
        if ((uint8_t)sub_14175f190(v2->f0x78_64, v2->f0x80_16, a2) != 0) {
            v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        } else {
            v4 = (int64_t)v1 - 1;
            v5 = 0;
            for (;;) {
                if (v4 == v5) {
                    v5 = v1;
                    break;
                }
                v6 = *(ptr_u *)((void *)a1 + (v5 << 3) + 2952);
                v7 = sub_14175f190(v6->f0x78_64, v6->f0x80_16, a2);
                v5 = v5 + 1;
                if ((uint8_t)v7 != 0) break;
            }
            v3 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v5 < (uint64_t)v1);
        }
    } else {
        v3 = 0;
    }
    sub_144d9dab0(&g_147bc8390);
    return v3;
}

int8_t sub_14175f190(void *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1, v2, v7;
    uint32_t v3, v5, v6;
    struct s_14175f190_33 *v4;
    bool v8;
    uint8_t v9;

    if (a3 == 0) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v1 = (uint64_t)a2 - 1;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(*(uint64_u *)(a1 + (v2 << 3)) + 112);
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v7 = 0;
            } else if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v7 = 0;
            } else {
                v7 = v5 * v4->f0x8_32 + v4->f0x0_64;
            }
        } else {
            v7 = 0;
        }
        v8 = v7 == a3;
        v9 = v8;
        if (v8) break;
        if (v1 != v2) {
            v2 = v2 + 1;
        } else {
            break;
        }
    }
    return v9;
}
