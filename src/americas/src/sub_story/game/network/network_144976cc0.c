#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144976cc0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_14212a8d0.h"
#include "americas/src/sub_story/game/system/system_14212a940.h"
#include "americas/src/sub_story/game/system/system_14212a9b0.h"
#include "americas/src/sub_story/game/system/system_14212aa20.h"
#include "americas/src/sub_story/game/system/system_14212aa90.h"
#include "americas/src/sub_story/game/system/system_14212aae0.h"
#include "americas/src/sub_story/game/system/system_14212ab20.h"
#include "americas/src/sub_story/game/system/system_1448dd6e0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/network/network_1455d5360.h"

void sub_144976cc0(struct s_144976cc0_0 *a1)
{
    struct s_144976cc0_32 *v1;
    uint32_t v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    void *v6;

    v1 = (struct s_144976cc0_32 *)sub_144dfd5e0(a1->f0x88_64);
    v2 = v1->f0xb4_32;
    if (v2 < 0) {
        return;
    }
    v3 = *(uint32_u *)(a1->f0x80_64 + 36) - 1;
    if (v2 == 0) {
        sub_144976d70(a1, 0, v3); return;
    }
    v4 = (uint32_t)(v2 + 1);
    sub_144976d70(a1, 0, *(uint32_u *)v1->f0xb8_64);
    v5 = 1;
    do {
        v6 = (void *)v1->f0xb8_64;
        if ((uint64_t)v2 == v5) {
            v7 = v3;
        } else {
            v7 = *(uint32_u *)(v6 + (v5 << 2));
        }
        sub_144976d70(a1, *(uint32_u *)(v6 + (v5 << 2) - 4) + 1, v7);
        v5 = v5 + 1;
    } while (v4 != v5);
    return;
}

void sub_144976d70(struct s_144976d70_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    struct s_144976d70_32 *v2;

    sub_14212ab20(a1, a2, a3);
    sub_14212aae0(a1->f0x88_64, a3);
    sub_14212aa90(a1->f0x88_64, a2);
    sub_14212aa20(a1, a2, a3);
    sub_14212a9b0(a1->f0x88_64, a3);
    sub_14212a940(a1, a2, a3);
    sub_1448e4790(a1->f0x88_64, a3);
    sub_14212a8d0(a1, a2, a3);
    if (__builtin_expect(!!((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 576)) == 0), 0)) {
        v1 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x88_64 + 32) + 0x3b30);
        if (*(uint8_t *)(v1 + 121) != 255 || *(uint8_t *)(v1 + 126) != 255 || *(uint8_t *)(v1 + 122) != 255 || *(uint8_t *)(v1 + 124) != 255) {
            sub_1448e2390(a1, a2, a3);
        }
    }
    if (*(uint32_u *)(a1->f0x80_64 + 36) - 1 != a3) {
        v2 = (struct s_144976d70_32 *)a1->f0x88_64;
        sub_14505e8a0(v2->f0x5780_64, v2->f0x20_64);
        sub_1455d5360(sub_144df8960(*(uint64_u *)(a1->f0x80_64 + 16))); return;
    }
    return;
}
