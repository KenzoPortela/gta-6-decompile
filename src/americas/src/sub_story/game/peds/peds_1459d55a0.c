#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d55a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/scene/scene_140263d20.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

uint64_t sub_1459d55a0(struct s_1459d55a0_0 *a1)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v3, v9;
    void *v4;
    struct s_1459d55a0_32 *v5;
    struct s_1459d55a0_33 *v8;
    struct s_1452cda60_0 *v10;
    struct s_1452cda60_1 *v11;
    uint32_t local_24;
    uint8_t local_20[13];

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (void *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = (struct s_1459d55a0_33 *)sub_1459d56b0(v4, v2);
    if (v8 != NULL) {
        v8->f0x98_64 = a1->f0x0_64;
        v8->f0xa8_32 = *(uint32_u *)&g_14abbef40;
        v9 = a1->f0x0_64;
        local_24 = 0;
        *(ptr_u *)local_20 = (void *)&g_1466309c0;
        *(uint32_u *)&local_20[8] = 4;
        *(uint8_t *)&local_20[12] = 0;
        sub_14068c2c0(v9, local_20, &local_24);
        v8->f0xac_8 = *(uint8_t *)&local_20[12];
        v10 = (struct s_1452cda60_0 *)v8->f0x48_64;
        v11 = (struct s_1452cda60_1 *)sub_1452cda10(v8->f0x40_64);
        v8 = (struct s_1459d55a0_33 *)sub_1452cda60(v10, v11, 1, 1);
    }
    return (uint64_t)v8;
}

uint64_t sub_1459d56b0(void *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(((uint8_t)a2 & 6) != 0), 0)) {
        v2 = VTCALL(v1, 44)(a1);
    } else {
        v2 = VTCALL(v1, 45)(a1, 1);
    }
    if (v2 != 0) {
        return sub_1459d5700(v2, ((uint8_t)a2 & 2) == 0);
    }
    return 0;
}

uint64_t sub_1459d5700(void *a1, uint8_t a2)
{
    struct s_1404cc440_0 *v1;

    v1 = (struct s_1404cc440_0 *)VCALL(a1, 44)(a1);
    if (a2 == 0) {
        return sub_144dd9c70(v1, 0x991920fa);
    }
    return sub_1452cd000(v1, 0x991920fa);
}
