#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a22220.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b7150.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/task/ai_140ee7c20.h"
#include "americas/src/sub_story/game/audio/audio_140f19480.h"
#include "americas/src/sub_story/game/network/network_141226570.h"
#include "americas/src/sub_story/game/system/system_141fd4ac0.h"
#include "americas/src/sub_story/game/task/ai_142d09b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_141a22220(struct s_141a22220_0 *a1, struct s_141a22220_1 *a2, void *a3)
{
    uint32_t v1, v2, v6, v13, v14, v16, v17, v19, v20, v24;
    uint16_t v3;
    void *v4, *v9, *v10, *v18, *v21, *v22;
    uint64_t v5, v7, v8, v11, v12, v15, v23, v26;
    struct s_141a224f0_1 *v25;
    struct s_141a224f0_2 *v27;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = (uint32_t)sub_140300ce0(a2->f0x4_32, a2->f0x10_32);
    if (a3 == NULL) {
        v2 = v1;
    } else {
        v2 = v1 ^ ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 6))(a3);
    }
    v3 = a1->f0x28_16;
    *(uint32_u *)&local_58[4] = 0;
    if (v3 == 0) {
        return 0;
    }
    *(ptr_u *)&local_58[16] = a2;
    v4 = ((char *)((void *)a2)) + 124;
    v5 = sub_144d9c140(8, (uint64_t)v3 << 3);
    *(uint64_u *)&local_58[8] = v5;
    *(uint32_u *)local_58 = v3;
    local_68 = v5;
    local_60 = v5;
    local_6c = v3;
    v6 = 0;
    v7 = 0;
    do {
        v8 = sub_1406b7180(v4, v2, v6);
        v9 = (void *)sub_140300cf0(((void *)(a1->f0x20_64)), a1->f0x28_16, v6);
        v10 = *(ptr_u *)v9;
        v11 = VTCALL(v10, 12)(v9, v10, v6);
        if (__builtin_expect(!!((uint8_t)v8 != 0), 1)) {
            if ((uint8_t)sub_141a224b0(v4, v2, v6) != 0) goto continue_b11;
            if (((uint8_t)v11 | ((uint8_t)sub_141a22470(v4, v2, v6) ^ 1)) != 1) goto continue_b11;
            v12 = ((uint64_t)(sub_140300cf0(((void *)(a1->f0x20_64)), a1->f0x28_16, v6)));
            v13 = local_6c;
            if (__builtin_expect(!!((uint32_t)v7 == v13), 0)) {
                local_6c = v13;
                v14 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                v15 = sub_144d9c140(8, (uint64_t)v14 << 3);
                v16 = local_6c;
                local_68 = v15;
                if (v16 != 0) {
                    memcpy(((void *)(local_68)), ((void *)(local_60)), (uint64_t)local_6c << 3);
                }
                if (local_60 != 0) {
                    sub_144d9c130(local_60);
                }
                *(uint64_u *)&local_58[8] = local_68;
                *(uint32_u *)local_58 = v14;
                v17 = v14;
            } else {
                v17 = v13;
            }
            v18 = (void *)local_68;
            v19 = v7 + 1;
            local_6c = v17;
            *(uint32_u *)&local_58[4] = v19;
            *(uint64_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v7 << 3)) = v12;
            local_60 = (uint64_t)v18;
            v7 = v19;
        }
    continue_b11:
        v20 = v6 + 1;
        v2 = v2;
        v6 = v20;
    } while (v3 != v6);
    if (__builtin_expect(!!((uint32_t)v7 == 0), 0)) {
        v21 = *(ptr_u *)&local_58[8];
    } else {
        v22 = (void *)local_68;
        v23 = (uint32_t)v7;
        sub_140ee7ea0(v22, ((char *)(v22)) + (v23 << 3), v23);
        sub_141a22620(((struct s_1400095e0_32 *)(local_58)));
        v24 = *(uint32_u *)&local_58[4];
        v21 = *(ptr_u *)&local_58[8];
        v25 = ((struct s_1407e5600_0 *)(*(ptr_u *)&local_58[16]));
        if (v24 != 0) {
            v26 = 0;
            do {
                v27 = ((struct s_14014ede0_38 *)(*(ptr_u *)(((char *)(v21)) + (v26 << 3))));
                if ((uint8_t)sub_141a224f0(((void *)(*(uint64_u *)&g_149dc5c30)), v25, v27) != 0) {
                    sub_144d9c130(((uint64_t)(v21)));
                    return (uint64_t)v27;
                }
                v26 = v26 + 1;
            } while (v24 != v26);
            v27 = NULL;
            sub_144d9c130(((uint64_t)(v21)));
            return (uint64_t)v27;
        }
    }
    if (v21 == NULL) {
        v27 = NULL;
    } else {
        v27 = NULL;
        sub_144d9c130(((uint64_t)(v21)));
    }
    return (uint64_t)v27;
}

int8_t class_146353ac0::vf12()
{
    return this->f0x78_8;
}

int8_t sub_141a22470(void *a1, uint32_t a2, uint32_t a3)
{
    return sub_141a22490(sub_140300d40(((uint64_t)(a1)), a2), a3);
}

int8_t sub_141a22490(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 41), 0)) {
        return 0;
    }
    return (*(uint32_u *)(((char *)(a1)) + ((uint64_t)(a2 >> 5) << 2) + 16) >> (a2 & 0x1f)) & 1;
}

int8_t sub_141a224b0(void *a1, uint32_t a2, uint32_t a3)
{
    return sub_141a224d0(sub_140300d40(((uint64_t)(a1)), a2), a3);
}

int8_t sub_141a224d0(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 41), 0)) {
        return 0;
    }
    return (*(uint32_u *)(((char *)(a1)) + ((uint64_t)(a2 >> 5) << 2) + 24) >> (a2 & 0x1f)) & 1;
}

int8_t sub_141a224f0(void *a1, struct s_141a224f0_1 *a2, struct s_141a224f0_2 *a3)
{
    struct s_141fd4ac0_1 *v1;
    struct s_141fd4ac0_2 *v2;
    uint64_t v3;
    uint8_t local_120[258];

    if ((a3->f0xd_8 & 8) != 0) {
        if ((uint8_t)sub_140f19790(a2) != 0) {
            return 0;
        }
    }
    v1 = (struct s_141fd4ac0_1 *)sub_140d914c0(((struct s_140d914c0_0 *)(((char *)(a1)) + 104)), a2->f0x70_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141fd4ac0_2 *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141fd4ac0(((struct s_1407d3e80_0 *)(a2)), v1, v2, ((struct s_140006c10_32 *)(a3))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_142d0a0b0(a1, a2, ((struct s_1400668b0_32 *)(a3))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141226600(((struct s_141226600_0 *)(a3)), (__clobbered_rdx & 0xffffffffffffff00) | a2->f0xd9_8, a2->f0xda_8) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1412266c0(((struct s_141226600_0 *)(a3)), a2) == 0) {
        return 0;
    }
    *(uint16_u *)local_120 = 0;
    *(uint8_t *)&local_120[2] = 1;
    *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_120[72] = 0;
    *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_120[112] = 0;
    *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
    v3 = sub_140d930c0(a3, a2, ((struct s_1400704c0_1 *)(local_120)));
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    return 0;
}

uint64_t sub_141a22620(struct s_141a22620_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v8, v9, v10, v11;
    void *v6, *v7;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (v1 == 1) {
        return v2;
    }
    v3 = 0;
    do {
        v4 = v3 << 3;
        v5 = a1->f0x8_64 + v4;
        v6 = *(ptr_u *)v5;
        v7 = *(ptr_u *)(v5 + 8);
        v8 = VCALL(v6, 9)(v6);
        v9 = VCALL(v7, 9)(v7);
        if ((uint32_t)v8 != (uint32_t)v9) goto continue_b5;
        v10 = *(uint64_u *)&g_146df5b88;
        v9 = v10 >> 32;
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + v9;
        *(uint64_u *)&g_146df5b88 = v11;
        if (((uint32_t)v11 & 0x7fff) <= 0x3ffe) {
            *(ptr_u *)(a1->f0x8_64 + v4 + 8) = v6;
            v9 = a1->f0x8_64;
            *(ptr_u *)(v9 + v4) = v7;
        }
    continue_b5:
        v3 = v3 + 1;
    } while (v2 != v3);
    return v9;
}
