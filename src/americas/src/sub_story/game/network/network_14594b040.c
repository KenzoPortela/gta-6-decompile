#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14594b040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_141a36c70.h"
#include "americas/src/sub_story/game/network/network_141b67140.h"
#include "americas/src/sub_story/game/physics/physics_141c729d0.h"
#include "americas/src/sub_story/game/system/system_1424db280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_14594b040(struct s_141c729d0_1 *a1, uint64_t a2)
{
    struct s_14594b040_32 *v1;
    uint64_t v2, v3, v4, v7;
    uint32_t v5, v6;
    void *v8;
    uint64_t local_30;

    v1 = (struct s_14594b040_32 *)sub_144f97130(224);
    if (v1 != NULL) {
        sub_141a36c70(v1);
    }
    v2 = sub_144e4ba80();
    sub_144e523e0(&local_30, (uint32_t)v2);
    v3 = local_30;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    local_30 = v4;
    for (;;) {
        if ((uint8_t)sub_14594b130((uint32_t)v4) == 0) break;
        v4 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        local_30 = v4;
    }
    v1->f0x10_32 = v4;
    sub_141c729d0(v1, a1, a2);
    v5 = *(uint32_u *)&g_14a4b9c2c;
    if (__builtin_expect(!!(v5 == *(uint32_u *)&g_14a4b9c28), 0)) {
        v6 = v5 >> 1;
        ((void (*)(FD_ANYARGS))sub_14594b170)((v5 > 1 ? v6 : 1) + v5, (uint8_t)v6);
        v7 = *(uint32_u *)&g_14a4b9c2c;
    } else {
        v7 = v5;
    }
    v8 = *(ptr_u *)&g_14a4b9c30;
    *(uint32_u *)&g_14a4b9c2c = v7 + 1;
    *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v1;
    return v1->f0x10_32;
}

int8_t sub_14594b130(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_14594b130_32 *v5;
    bool v6;
    uint8_t v7;

    v1 = *(uint32_u *)&g_14a4b9c2c;
    if (v1 != 0) {
        v3 = ((uint64_t)v1 << 3) - 8;
        v2 = *(ptr_u *)&g_14a4b9c30;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v2 + v4);
            v6 = v5->f0x10_32 == a1;
            v7 = v6;
            if (v6) {
                return v7;
            }
            if (v3 == v4) {
                return v7;
            }
            v4 = v4 + 8;
        }
    }
    return 0;
}

void sub_14594b170(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_14a4b9c2c;
    v3 = *(ptr_u *)&g_14a4b9c30;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14a4b9c30 = v1;
    *(uint32_u *)&g_14a4b9c28 = a1;
    return;
}
