#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451a6530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7190.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e71e0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

int8_t sub_1451a6530(struct s_1451a66b0_0 *a1, struct s_1451a66b0_0 *a2, struct s_14026db50_1 *a3, struct s_14026db50_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v4;
    uint128_t v3, v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a6;
    v2 = a5;
    if (__builtin_expect(!!(a3 != NULL), 1)) {
        if ((uint8_t)sub_1451a6620(v2) != 0) goto L_b9;
    }
    if (a4 != NULL) {
        if ((uint8_t)sub_1451a6620(v1) == 0) goto L_b4;
        a4 = a3;
    L_b9:
        if (__builtin_expect(!!((uint8_t)sub_1402e7190(a4) == 0), 0)) {
            return 0;
        }
    }
L_b4:
    if (__builtin_expect(!!((uint8_t)sub_1451a66b0(a1, v2) != 0), 0)) {
        v3 = *(uint128_t *)((void *)a1 + 96);
        local_48 = v3;
        local_58 = *(uint128_t *)a7;
        if ((uint8_t)sub_1402e71e0(&local_48, &local_58) == 0) {
            return 0;
        }
    }
    v4 = sub_1451a66b0(a2, v1);
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        v5 = *(uint128_t *)((void *)a2 + 96);
        local_68 = v5;
        local_78 = *(uint128_t *)a8;
        v4 = sub_1402e71e0(&local_68, &local_78);
        if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_1451a6620(uint64_t a1)
{
    uint64_t v1, v3, v4;
    struct s_1451a6620_33 *v2;
    struct s_1451a6620_35 *v5;
    int16_t v6;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return ((uint32_t)0 >> 19) & 1;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return ((uint32_t)0 >> 19) & 1;
    }
    v3 = v2->f0xf8_64;
    v4 = a1 >> 32;
    if ((uint16_t)(a1 >> 32) == 0xfffe) {
        return ((uint32_t)v3 >> 19) & 1;
    }
    v5 = *(ptr_u *)(v2->f0x8_64 + 32);
    if (v5->f0x10_8 != 6) {
        return ((uint32_t)v3 >> 19) & 1;
    }
    if (v5->f0x88_64 == 0) {
        return ((uint32_t)v3 >> 19) & 1;
    }
    v6 = (uint16_t)sub_1403dc2f0(v2, v4);
    if (v6 != 0xffff) {
        return ((uint32_t)(v3 & *(uint64_u *)(v5->f0x88_64 + ((uint32_t)v6 << 4))) >> 19) & 1;
    }
    return ((uint32_t)0 >> 19) & 1;
}

int32_t sub_1451a66b0(struct s_1451a66b0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v6;
    struct s_1451a66b0_33 *v4;
    struct s_1451a66b0_35 *v5;
    int16_t v7;

    if (__builtin_expect(!!(a1 == NULL || a1->f0x30_8 != 2), 1)) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
        if (*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)) {
            v3 = 0;
        } else {
            v4 = *(ptr_u *)v2;
            if (v4 == NULL) {
                v3 = 0;
            } else {
                v3 = v4->f0xf8_64;
                v5 = *(ptr_u *)(v4->f0x8_64 + 32);
                if (v5->f0x10_8 != 6) {
                    return ((uint32_t)v3 >> 25) & 1;
                }
                v6 = a2 >> 32;
                if ((uint16_t)(a2 >> 32) == 0xfffe) {
                    return ((uint32_t)v3 >> 25) & 1;
                }
                if (v5->f0x88_64 != 0) {
                    v7 = (uint16_t)sub_1403dc2f0(v4, v6);
                    if (v7 == 0xffff) {
                        v3 = 0;
                    } else {
                        v3 = v3 & *(uint64_u *)(v5->f0x88_64 + ((uint32_t)v7 << 4));
                    }
                }
            }
        }
        v1 = ((uint32_t)v3 >> 25) & 1;
    }
    return v1;
}
