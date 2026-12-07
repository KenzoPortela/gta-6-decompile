#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f6920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/network/network_142568100.h"

void sub_1417f6920(uint64_t a1)
{
    struct s_1417f6920_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14a9b3e18;
    v2 = a1 & 0xfffffffffffffff0;
    if (__builtin_expect(!!((uint8_t)sub_1417f6970(v1->f0xe94_32, v1->f0xe98_64, 0xec1b14cf, v2) != 0), 0)) {
        sub_142568100(v2); return;
    }
    return;
}

int8_t sub_1417f6970(uint32_t a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v6;
    struct s_1417f6970_32 *v3;
    uint32_t v4, v8, v9;
    struct s_1417f6970_33 *v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3 == NULL || v3->f0x24_32 != a3) goto continue_1417f6a0b;
        v4 = v3->f0x58_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
            v6 = 0;
        } else {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v9 = v7->f0x30_32;
                v6 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64;
            }
        }
        if (v6 == a4) {
            return 1;
        }
    continue_1417f6a0b:
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}
