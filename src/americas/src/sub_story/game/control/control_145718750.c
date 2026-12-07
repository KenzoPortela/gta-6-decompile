#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145718750.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/camera/camera_144e747b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"

uint64_t sub_145718750(struct s_1457187d0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    if (__builtin_expect(!!(*(uint8_t *)&g_149a62df8 != 1), 0)) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_144e747b0() == 0;
    }
    sub_144ec8b40();
    v2 = *(uint32_u *)(sub_1451cc760() + 16);
    if (v1 != 0) {
        v3 = sub_1457187b0(v2);
    } else {
        v3 = sub_145718840(a1, v2);
    }
    return sub_1457187d0(a1, (uint32_t)v3);
}

int32_t sub_1457187b0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 3) {
        v2 = 3;
    } else {
        v2 = *(uint32_u *)(g_1462f702c + ((uint64_t)v1 << 2));
    }
    return v2;
}

void *sub_1457187d0(struct s_1457187d0_0 *a1, int32_t a2)
{
    uint16_t v1;
    void *v2, *v3, *v7;
    uint64_t v4, v5, v6;
    int32_t v8;

    v1 = a1->f0xb50_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
        a1->f0x18_64 = (uint64_t)v2;
        return v2;
    }
    v3 = (void *)a1->f0xb48_64;
    v4 = v1;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + (v6 << 5));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = v8 < a2 ? (uint64_t)v7 + 32 : v5;
    } while ((int64_t)v4 > 0);
    if (__builtin_expect(!!(v5 != (uint64_t)v3 + ((uint32_t)v1 << 5) && *(uint32_u *)v5 == (uint32_t)a2), 1)) {
        v2 = (void *)(v5 + 8);
        a1->f0x18_64 = (uint64_t)v2;
        return v2;
    }
    v2 = NULL;
    a1->f0x18_64 = (uint64_t)v2;
    return v2;
}

int32_t sub_145718840(void *a1, uint64_t a2)
{
    uint32_t v1;
    uint8_t local_40[8];
    uint64_t local_38;

    if (__builtin_expect(!!(*(uint8_t *)(a1 + 3104) == 1), 0)) {
        sub_140936f40(local_40);
        sub_140b84d70(local_40, &local_38, 1);
        a2 = (uint32_t)a2;
        v1 = local_38 != 0 ? (uint32_t)0 : 6;
    } else {
        v1 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 3106) != 0), 1)) {
        v1 = 7;
    } else if ((uint32_t)a2 == 4) {
        v1 = 2;
    } else if ((uint32_t)a2 - 1 < 2) {
        v1 = 1;
    }
    return v1;
}
