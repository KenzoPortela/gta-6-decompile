#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140135ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/renderer/renderer_140136050.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

int32_t sub_140135ea0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v8, v9;
    struct s_140135ea0_33 *v4;
    struct s_140135ea0_35 *v5;
    uint16_t v6, v12;
    uint32_t v7;
    struct s_140135ea0_37 *v10;
    struct s_140135ea0_39 *v11;

    v1 = (uint32_t)(uint16_t)a2 << 4;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = v4->f0xf8_64;
            if ((uint16_t)(a2 >> 32) != 0xfffe) {
                v5 = *(ptr_u *)(v4->f0x8_64 + 32);
                if (v5->f0x10_8 == 6) {
                    if (v5->f0x88_64 != 0) {
                        v6 = (uint16_t)sub_1403dc2f0(v4, (uint16_t)(uint32_t)(a2 >> 32));
                        if (v6 == 0xffff) {
                            v3 = 0;
                        } else {
                            v3 = v3 & *(uint64_u *)(v5->f0x88_64 + ((uint32_t)v6 << 4));
                        }
                    }
                }
            }
        }
    }
    v7 = (uint32_t)v3 & 0x4000000;
    v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v8 + 8) != (uint16_t)(a2 >> 16)) {
        v9 = 0;
        if (v7 != ((uint32_t)v9 & 0x20000000)) {
            return 0;
        }
        return sub_140136000(a2);
    }
    v10 = *(ptr_u *)v8;
    if (v10 == NULL) {
        v9 = 0;
        if (v7 != ((uint32_t)v9 & 0x20000000)) {
            return 0;
        }
        return sub_140136000(a2);
    }
    v9 = v10->f0xf8_64;
    if ((uint16_t)(a2 >> 32) == 0xfffe) {
        if (v7 != ((uint32_t)v9 & 0x20000000)) {
            return 0;
        }
        return sub_140136000(a2);
    }
    v11 = *(ptr_u *)(v10->f0x8_64 + 32);
    if (__builtin_expect(!!(v11->f0x10_8 != 6), 1)) {
        if (v7 != ((uint32_t)v9 & 0x20000000)) {
            return 0;
        }
        return sub_140136000(a2);
    }
    if (v11->f0x88_64 != 0) {
        v12 = (uint16_t)sub_1403dc2f0(v10, (uint16_t)(uint32_t)(a2 >> 32));
        if (__builtin_expect(!!(v12 == 0xffff), 0)) {
            v9 = 0;
        } else {
            v9 = v9 & *(uint64_u *)(v11->f0x88_64 + ((uint32_t)v12 << 4));
        }
    }
    if (v7 != ((uint32_t)v9 & 0x20000000)) {
        return 0;
    }
    return sub_140136000(a2);
}

int8_t sub_140136000(uint32_t a1)
{
    uint64_t v1;
    struct s_140136000_33 *v2;
    struct s_140136050_0 *v3;
    uint8_t v4;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) == (uint16_t)(a1 >> 16)) {
        v2 = *(ptr_u *)v1;
        if (__builtin_expect(!!(v2 != NULL && (v2->f0x154_8 & 1) != 0), 1)) {
            v3 = (struct s_140136050_0 *)v2->f0x48_64;
            v4 = (uint8_t)sub_140136050(v3) ^ 1;
            return v4;
        }
    }
    v3 = NULL;
    v4 = (uint8_t)sub_140136050(v3) ^ 1;
    return v4;
}
