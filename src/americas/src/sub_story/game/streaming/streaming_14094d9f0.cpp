#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d9f0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"
#include "americas/src/sub_story/game/camera/camera_140743110.h"
#include "americas/src/sub_story/game/renderer/renderer_140b565b0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

void class_1466762d0::vf2(struct s_140014c20_0 *a2)
{
    if (__builtin_expect(!!(a2->f0x8_32 == 0x10009), 0)) {
        sub_14094da30(((struct class_1466784a0 *)(this->f0x20_64)), this->f0x28_64);
        sub_144ea36a0(((struct class_146675d60 *)(this))); return;
    }
    return;
}

void sub_14094da30(struct class_1466784a0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v5;
    struct s_14094da30_32 *v3;
    int32_t v4;
    struct s_140743520_0 *v6;
    uint8_t local_30[12];

    v1 = a1->f0xd4_32;
    v2 = (void *)a1->f0xd8_64;
    v3 = (struct s_14094da30_32 *)sub_14094db10(v1, v2, a2);
    if (v3 == NULL) {
        v3->f0x10_64 = 0;
        return;
    }
    if (v3->f0x18_64 != 0) {
        v3->f0x10_64 = 0;
        return;
    }
    v4 = (uint32_t)sub_14094db00(v2, v3);
    if (__builtin_expect(!!(((v4 >= (int32_t)(v1 - 1)) | (v1 == 0)) == 0), 0)) {
        v5 = ((char *)(v2)) + (uint64_t)(uint32_t)(v4 + 1) * 72;
        if ((*(uint64_u *)(((char *)(v5)) + 24) | *(uint64_u *)(((char *)(v5)) + 16)) != 0 || *(uint32_u *)(((char *)(v5)) + 40) != 0) {
            sub_14094db40(((struct s_14094db40_0 *)(v5)), ((struct s_140118cb0_49 *)(v3->f0x8_64)));
            v2 = (void *)a1->f0xd8_64;
        }
    }
    v3->f0x0_64 = v3->f0x8_64;
    v6 = (struct s_140743520_0 *)sub_140743470(a1, (uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 3) * 0x38e38e39 + 1);
    *(ptr_u *)local_30 = v3;
    *(uint32_u *)&local_30[8] = 1;
    sub_140743520(v6, ((struct s_140004ce0_1 *)(local_30)));
    v3->f0x10_64 = 0;
    return;
}

int32_t sub_14094db00(void *a1, void *a2)
{
    return (uint32_t)(((uint64_t)a2 - (uint64_t)a1) >> 3) * 0x38e38e39;
}

void *sub_14094db10(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 3) + (v1 << 6);
        do {
            if (*(uint64_u *)(((char *)(a2)) + 8) == a3) {
                return a2;
            }
            a2 = ((char *)(a2)) + 72;
            v2 = v2 - 72;
        } while (v2 != 0);
    }
    a2 = NULL;
    return a2;
}

void sub_14094db40(struct s_14094db40_0 *a1, struct s_144ea3130_1 *a2)
{
    struct s_14094db40_36 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_14094dca0_0 *v6;
    struct s_14094db40_32 *v7, *v10;
    struct s_14094db40_37 *v8, *v9;
    struct s_14094db40_33 *v11;
    struct s_14094db40_34 *v12;
    struct s_14094db40_35 *v13, *v14;
    uint8_t local_40[12];
    uint8_t local_30[8];

    if (__builtin_expect(!!(a1->f0x28_32 != 0), 0)) {
        v1 = (struct s_14094db40_36 *)a1->f0x8_64;
        sub_140b56a70(v1->f0xa4_32, v1->f0xa8_64, ((struct s_14001b020_1 *)(local_40)));
        v2 = *(uint32_u *)&local_40[8];
        if (v2 != 0) {
            v3 = *(ptr_u *)local_40;
            v4 = (uint64_t)v2 << 3;
            v5 = 0;
            do {
                sub_144ea3120(((void *)(*(uint64_u *)(((char *)(v3)) + v5))), a2);
                v5 = v5 + 8;
            } while (v4 != v5);
        }
    }
    v6 = (struct s_14094dca0_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_144ea3120(sub_14094dca0(v6, 0), a2);
        if (a1->f0x18_64 != 0) {
            sub_140092750(local_30, ((uint64_t)(a2)));
            *(ptr_u *)local_40 = local_30;
            *(uint32_u *)&local_40[8] = 0x1000d;
            v7 = (struct s_14094db40_32 *)a1->f0x18_64;
            if ((v7->f0x17_8 & 0x20) != 0) {
                v8 = (struct s_14094db40_37 *)v7->f0x30_64;
                while (v8 != NULL) {
                    v9 = (struct s_14094db40_37 *)v8->f0x10_64;
                    VCALL(v8, 2)(v8, local_40);
                    v8 = v9;
                }
            }
        }
    }
    v10 = (struct s_14094db40_32 *)a1->f0x18_64;
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_14094db40_33 *)sub_14094dca0(((struct s_14094dca0_0 *)(v10)), 1);
    v12 = (struct s_14094db40_34 *)v11->f0x48_64;
    sub_144ea3120(v11, a2);
    sub_140092750(local_30, ((uint64_t)(a2)));
    *(ptr_u *)local_40 = local_30;
    *(uint32_u *)&local_40[8] = 0x1000c;
    if ((v12->f0x17_8 & 0x10) != 0) {
        v13 = (struct s_14094db40_35 *)v12->f0x30_64;
        while (v13 != NULL) {
            v14 = (struct s_14094db40_35 *)v13->f0x10_64;
            VCALL(v13, 2)(v13, local_40);
            v13 = v14;
        }
    }
    return;
}

void *sub_14094dca0(struct s_14094dca0_0 *a1, uint64_t a2)
{
    uint64_t local_20;

    if (a1->f0x14_8 != 5) {
        sub_140b56a70(a1->f0xa4_32, a1->f0xa8_64, ((struct s_14001b020_1 *)(&local_20)));
        return *(ptr_u *)(local_20 + ((uint64_t)(uint32_t)a2 << 3));
    }
    return ((void *)(VCALL(a1, 10)(a1, a2)));
}

void class_146676300::vf2(struct s_140014c20_0 *a2)
{
    if (__builtin_expect(!!(a2->f0x8_32 == 0x10009), 0)) {
        sub_14094dd30(((struct class_1466784a0 *)(this->f0x20_64)), this->f0x28_64);
        sub_144ea36a0(((struct class_146675d60 *)(this))); return;
    }
    return;
}

void sub_14094dd30(struct class_1466784a0 *a1, uint64_t a2)
{
    void *v1, *v6, *v9, *v10;
    struct s_14094dd30_32 *v2;
    uint32_t v3, v8;
    struct s_144ea3130_1 *v4;
    struct s_140743520_0 *v5;
    uint64_t v7;
    uint64_t local_48;
    uint8_t local_40[12];

    v1 = (void *)a1->f0xd8_64;
    v2 = (struct s_14094dd30_32 *)sub_14094db10(a1->f0xd4_32, v1, a2);
    v3 = (uint32_t)(((uint64_t)v2 - (uint64_t)v1) >> 3) * 0x38e38e39;
    v4 = (struct s_144ea3130_1 *)sub_1407434c0(a1, v3);
    v5 = (struct s_140743520_0 *)sub_140743470(a1, v3 + 1);
    if (v2 != NULL) {
        v6 = (void *)a1->f0xd8_64;
        v7 = sub_14094db00(v6, v2);
        v8 = a1->f0xd4_32;
        if (v8 >= 2) {
            if ((int32_t)v7 < (int32_t)(v8 - 1)) {
                v9 = ((char *)(v6)) + (uint64_t)((uint32_t)v7 + 1) * 72;
                if ((*(uint64_u *)(((char *)(v9)) + 24) | *(uint64_u *)(((char *)(v9)) + 16)) != 0 || *(uint32_u *)(((char *)(v9)) + 40) != 0) {
                    sub_14094db40(((struct s_14094db40_0 *)(v9)), v4);
                }
            }
        }
    }
    *(ptr_u *)local_40 = &local_48;
    local_48 = (uint64_t)v4;
    *(uint32_u *)&local_40[8] = 1;
    sub_140743520(v5, ((struct s_140004ce0_1 *)(local_40)));
    sub_144ea38e0(((char *)((void *)v2)) + 32);
    v2->f0x18_64 = 0;
    v10 = ((char *)((void *)v2)) + 72;
    memmove(v2, v10, (uint64_t)a1->f0xd4_32 * 72 + a1->f0xd8_64 - (uint64_t)v10);
    a1->f0xd4_32 = a1->f0xd4_32 - 1;
    return;
}
