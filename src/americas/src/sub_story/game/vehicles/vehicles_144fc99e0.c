#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14011b2f0.h"
#include "americas/src/sub_story/game/network/network_14011b340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"

void sub_144fc99e0(struct s_144fc99e0_0 *a1, struct s_144fc99e0_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_144fc99e0_33 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6;
    struct s_144fc99e0_34 *v7;

    if (a3 == 0 || a2->f0x70_8 == 0) {
        sub_144fc9a80(a1, a2); return;
    }
    if (a4 == 0) {
        sub_14011b340(a1, a2);
        sub_144fc9a80(a1, a2); return;
    }
    v1 = *(ptr_u *)(sub_144e34680(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 16);
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        sub_144fc9a80(a1, a2); return;
    }
    v3 = a2->f0x20_32;
    v4 = (void *)v1->f0x10_64;
    v5 = (uint64_t)v2 << 3;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v4 + v6);
        if (v7->f0x96_8 <= 1 && v7->f0x80_32 == v3) {
            sub_14011b340(a1, a2);
            sub_144fc9a80(a1, a2); return;
        }
        v6 = v6 + 8;
    } while (v5 != v6);
    sub_144fc9a80(a1, a2); return;
}

void sub_144fc9a80(struct s_144fc9a80_0 *a1, struct s_14011b2f0_0 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    if ((uint8_t)sub_14011b2f0(a2) == 0) {
        return;
    }
    v1 = a1->f0x314_32;
    if (v1 != a1->f0x310_32) {
        v2 = v1;
        v3 = (void *)a1->f0x318_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x314_32;
        if (v5 != 0) {
            memcpy(v3, a1->f0x318_64, (uint64_t)v5 << 3);
        }
        v6 = a1->f0x318_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x318_64 = (uint64_t)v3;
        a1->f0x310_32 = v4;
        v2 = a1->f0x314_32;
    }
    a1->f0x314_32 = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    return;
}
