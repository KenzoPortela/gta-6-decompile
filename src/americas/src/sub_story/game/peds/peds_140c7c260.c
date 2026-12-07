#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c7c260.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/system/system_144e33d10.h"
#include "americas/src/sub_story/game/physics/physics_1453181e0.h"
#include "americas/src/sub_story/game/script/script_1454a85d0.h"

int32_t sub_140c7c260(struct s_140c7c260_0 *a1, struct s_140c7c260_1 *a2, int32_t a3)
{
    int32_t v1, v3;
    uint32_t v2, v4, v5, v6;

    v1 = a2->f0x1d0_32;
    v2 = a3;
    if (__builtin_expect(!!(v1 <= a3), 0)) {
        for (;;) {
            v3 = (uint32_t)sub_144e33d10(a2->f0x198_64, (uint32_t)v1, v2);
            if (__builtin_expect(!!(v3 < v1), 1)) {
                v2 = v3;
                break;
            }
            v2 = v3;
        }
    }
    if ((uint8_t)sub_1454a85d0(a1, v2) == 0) {
        v4 = (uint32_t)sub_1453181e0(a1, v2);
        if (v4 == 0xffff) {
            return sub_140c7c300(a1->f0x20_64, v2);
        }
        v5 = (uint32_t)sub_140c7c310(a1, v2);
        v6 = v5 != 0xffff ? v5 : v4;
    } else {
        v6 = 0xffff;
    }
    return v6;
}

int16_t sub_140c7c300(void *a1, uint32_t a2)
{
    return *(uint16_u *)(a1 + (uint64_t)a2 * 48 + 4);
}

int32_t sub_140c7c310(struct s_140c7c310_0 *a1, int32_t a2)
{
    uint32_t v1;
    uint16_t v2;
    uint64_t v3;

    if (a1->f0x28_16 <= a2) {
        v1 = 0xffff;
    } else {
        v2 = *(uint16_u *)(a1->f0x20_64 + (uint64_t)(uint32_t)a2 * 48 + 6);
        if (v2 == 0xffff) {
            v1 = 0xffff;
        } else {
            v3 = a1->f0x30_64 + (uint64_t)v2 * 22;
            if (__builtin_expect(!!((*(uint8_t *)v3 & 8) != 0), 0)) {
                v1 = *(uint16_u *)(v3 + 20);
            } else {
                v1 = 0xffff;
            }
        }
    }
    return v1;
}
