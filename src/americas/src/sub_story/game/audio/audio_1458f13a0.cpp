#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f13a0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1412ff120.h"
#include "americas/src/sub_story/game/task/ai_141672af0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

void class_1465bf760::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_1458f13e0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_1458f13e0(struct class_1465bf760 *a1)
{
    void *v1, *v2;
    struct s_1458f13e0_32 *v3, *v4, *v5, *v6;
    v256_t v7;
    uint128_t v8;
    float v9;
    uint32_t v10;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v1 == NULL) {
        v1 = (void *)a1->f0x80_64;
    }
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)((struct class_1466c7160 *)(a1))->sub_141672af0(v1);
    a1->f0x88_64 = (uint64_t)v2;
    v3 = (struct s_1458f13e0_32 *)a1->f0x58_64;
    a1->f0x98_32 = *(uint32_u *)(a1->f0x48_64 + 28);
    sub_140bd14b0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 108, ((char *)((void *)a1)) + 144, ((uint64_t)(v2)));
    if (*(uint8_t *)(a1->f0x48_64 + 152) == 1) {
        v4 = (struct s_1458f13e0_32 *)a1->f0x58_64;
        sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 75, ((char *)((void *)a1)) + 256, ((uint64_t)(v2)));
        v5 = (struct s_1458f13e0_32 *)a1->f0x58_64;
        sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 82, ((char *)((void *)a1)) + 288, ((uint64_t)(v2)));
        v6 = (struct s_1458f13e0_32 *)a1->f0x58_64;
        sub_140bd14b0(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 105, ((char *)((void *)a1)) + 320, ((uint64_t)(v2)));
    }
    if (a1->f0x30_32 == 2) {
        sub_1412ffcc0(a1);
        sub_1458f15b0(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 352)), ((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 380)), ((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 408)));
        v7 = *(v256_u *)local_68;
        *(v256_u *)(((char *)((void *)a1)) + 528) = *(v256_u *)local_48;
        *(v256_u *)(((char *)((void *)a1)) + 496) = v7;
        a1->f0x118_32 = 0;
        a1->f0x138_32 = 0;
        a1->f0x158_32 = 0;
        v8 = atan2f((uint128_t)*(uint32_u *)&local_68[8] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_48[8]);
        v9 = *(float_u *)&local_68[24];
        v10 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9) + -1.0f) & v8;
        a1->f0x238_32 = v10;
        a1->f0x234_32 = v10;
    }
    a1->f0x30_32 = 0;
    return;
}

void sub_1458f15b0(struct s_1453e9e70_0 *a1, struct s_1453e9e70_0 *a2, struct s_1453e9e70_0 *a3)
{
    sub_1453e9e70(a1, 0.0f);
    sub_1453e9e70(a2, 0.0f);
    sub_1453e9e70(a3, 0.0f); return;
}
