#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141032640.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/animation/animation_14036e490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/system/system_141f966f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"

void class_146535930::vf87(struct s_14001b020_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141032980_0 *v3;
    uint8_t local_28[12];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_32;
    *(uint64_u *)local_28 = v1;
    *(uint32_u *)&local_28[8] = v2;
    ((struct class_146208640 *)((struct class_146208640 *)this))->vf87(((struct s_140004ce0_1 *)(local_28)));
    if ((uint32_t)this->f0x155_8 - 3 >= 2 && (this->f0x154_8 & 1) != 0) {
        v3 = (struct s_141032980_0 *)this->f0x48_64;
        if (v3 != NULL) {
            sub_141032980(v3, this, v1, v2); return;
        }
    }
    return;
}

void class_146208640::vf87(struct s_140004ce0_1 *a2)
{
    struct s_1410326a0_32 *v1;
    struct s_1410326a0_33 *v2;
    uint32_t v3;
    void *v4, *v7, *v11;
    uint64_t v5, v6, v9;
    uint16_t v8;
    uint8_t v10;

    v1 = (struct s_1410326a0_32 *)this->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    sub_14521a560(v1);
    v2 = (struct s_1410326a0_33 *)this->f0x30_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x8_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2->f0x0_64;
    v5 = (uint64_t)v3 << 4;
    v6 = 0;
    do {
        v7 = ((char *)(v4)) + v6;
        v8 = ((uint16_t (*)(FD_ANYARGS))this->vt->vf129)(this, *(uint16_u *)(((char *)(v7)) + 8));
        if (v8 == 0xffff) goto continue_b8;
        v9 = v1->f0x158_64 + (uint64_t)(uint32_t)*(int16_u *)(v1->f0x168_64 + (uint64_t)v8 * 6 + 2) * 24 + 21;
        *(uint8_t *)v9 = *(uint8_t *)v9 & 0xfd;
        v10 = *(uint8_t *)(v2->f0x8_64 + ((uint64_t)v8 << 2));
        if (v10 == 255) goto continue_b8;
        v11 = (void *)v2->f0x18_64;
        if (v11 != NULL) {
            sub_141032780(((struct s_141032780_0 *)(((char *)(v11)) + (uint64_t)v10 * 432)), ((struct s_14036e490_2 *)(*(uint64_u *)v7 + 16)));
        }
    continue_b8:
        v6 = v6 + 16;
    } while (v5 != v6);
    return;
}

void sub_141032780(struct s_141032780_0 *a1, struct s_141032780_1 *a2)
{
    void *v1, *v4, *v9, *v10, *v13, *v14, *v17, *v18, *v21, *v22;
    v256_t v2, v5;
    uint32_t v3;
    uint8_t v6, v23;
    uint64_t v7, v11, v12, v15, v19, v20, v24;
    int32_t v8, v16;

    v1 = ((char *)((void *)a1)) + 320;
    v2 = *(v256_u *)v1;
    v3 = *(uint128_t *)&a1->f0x180_32;
    v4 = ((char *)((void *)a1)) + 288;
    v5 = *(v256_u *)v4;
    v6 = a1->f0x1ad_8;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x10_64 = a2->f0x10_64;
    if (__builtin_expect(!!((void *)a1 == a2), 0)) {
        a1->f0x7c_32 = a2->f0x7c_32;
        v7 = a2->f0x85_64;
        a1->f0x80_64 = a2->f0x80_64;
        a1->f0x85_64 = v7;
        *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)(((char *)((void *)a2)) + 144);
        a1->f0xa0_64 = a2->f0xa0_64;
    } else {
        v8 = a2->f0x78_32;
        a1->f0x78_32 = v8;
        if (v8 != 0) {
            v9 = ((char *)((void *)a1)) + 24;
            v10 = ((char *)((void *)a2)) + 24;
            v11 = ((int64_t)v8 << 2) + ((int64_t)v8 << 3);
            v12 = 0;
            do {
                v13 = ((char *)(v10)) + v12;
                v14 = ((char *)(v9)) + v12;
                *(uint32_u *)(((char *)(v14)) + 8) = *(uint32_u *)(((char *)(v13)) + 8);
                *(uint64_u *)v14 = *(uint64_u *)v13;
                v12 = v12 + 12;
            } while (v11 != v12);
        }
        a1->f0x7c_32 = a2->f0x7c_32;
        v15 = a2->f0x80_64;
        a1->f0x85_64 = a2->f0x85_64;
        a1->f0x80_64 = v15;
        *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)(((char *)((void *)a2)) + 144);
        a1->f0xa0_64 = a2->f0xa0_64;
        v16 = a2->f0x108_32;
        a1->f0x108_32 = v16;
        if (__builtin_expect(!!(v16 != 0), 0)) {
            v17 = ((char *)((void *)a1)) + 168;
            v18 = ((char *)((void *)a2)) + 168;
            v19 = ((int64_t)v16 << 2) + ((int64_t)v16 << 3);
            v20 = 0;
            for (;;) {
                v21 = ((char *)(v18)) + v20;
                v22 = ((char *)(v17)) + v20;
                *(uint32_u *)(((char *)(v22)) + 8) = *(uint32_u *)(((char *)(v21)) + 8);
                *(uint64_u *)v22 = *(uint64_u *)v21;
                v20 = v20 + 12;
                if (v19 == v20) break;
            }
        }
    }
    v23 = v6 & 2;
    a1->f0x10c_32 = a2->f0x10c_32;
    v24 = a2->f0x115_64;
    a1->f0x115_64 = v24;
    a1->f0x110_64 = a2->f0x110_64;
    memcpy(v4, ((char *)((void *)a2)) + 288, 142);
    a1->f0x180_32 = v3;
    *(v256_u *)v1 = v2;
    *(v256_u *)v4 = v5;
    a1->f0x1ad_8 = (a1->f0x1ad_8 & 0xfd) | v23;
    return;
}

void sub_141032980(struct s_141032980_0 *a1, struct s_141032980_1 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v8, v11;
    struct s_141032980_32 *v2;
    uint16_t v3, v4;
    void *v5, *v6, *v7, *v14;
    struct s_141032980_34 *v9;
    int32_t v10, v13;
    int64_t v12;

    if (a4 == 0) {
        return;
    }
    if (a1->f0x30_8 != 2) {
        return;
    }
    v2 = (struct s_141032980_32 *)a2->f0x170_64;
    v1 = ((uint64_t)a4 << 4) + a3;
    do {
        if (a1->f0x30_8 != 2) goto continue_b10;
        v3 = *(uint16_u *)(*(uint64_u *)(a2->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)*(uint16_u *)(a3 + 8) * 5) << 4) + 72);
        if (v3 == -1) {
            v4 = 0xffff;
        } else {
            v4 = *(uint16_u *)(v2->f0x180_64 + ((uint64_t)(uint32_t)v3 << 1));
        }
        v5 = (void *)v2->f0x158_64;
        if (((v5 == NULL) | (v4 == -1)) != 0) goto continue_b10;
        v6 = ((char *)(v5)) + (uint64_t)(uint32_t)v4 * 24;
        v7 = ((char *)(v6)) + 14;
        v8 = ((uint64_t)(sub_141f966f0(v2, (uint32_t)*(int16_u *)v7)));
        v9 = (struct s_141032980_34 *)sub_144f1bf10(a1->f0x9c_32);
        if (v9 == NULL || *(uint8_t *)(((char *)(v6)) + 20) != 0) goto continue_b10;
        if ((uint8_t)sub_144e2a530(((struct s_140007c20_0 *)(a2->f0x170_64)), a2->f0x1bc_8, (uint32_t)*(int16_u *)v7) != 0 || (uint8_t)v8 != 1) goto continue_b10;
        v10 = v9->f0x24_32;
        if (v10 < 1) goto continue_b10;
        v11 = 0;
        v12 = 0;
        v13 = v10;
        do {
            v14 = (void *)(v9->f0x30_64 + v11);
            if (*(uint32_u *)(*(uint64_u *)(((char *)(v14)) + 8) + 48) == (uint32_t)*(int16_u *)v7) {
                sub_1405d4080(((struct s_140047ce0_0 *)(v14)), 0);
                v13 = v9->f0x24_32;
            }
            v12 = v12 + 1;
            v11 = v11 + 192;
        } while (v12 < v13);
    continue_b10:
        a3 = a3 + 16;
    } while (a3 != v1);
    return;
}
