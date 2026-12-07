#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141321030.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405db2b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_1463da560::vf3()
{
    uint32_t v1, v3;
    uint64_t v2, v6, v9;
    struct s_141321030_32 *v4, *v5;
    struct s_141321030_33 *v7;
    uint16_t v8;
    uint32_t local_3c;
    uint64_t local_38;

    v1 = this->f0x20_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_141321030_32 *)(*(ptr_u *)(this->f0x18_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_141321030_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x20_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x18_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    this->f0x18_64 = 0;
    this->f0x28_32 = 0;
    this->f0x20_32 = 0;
    v7 = (struct s_141321030_33 *)this->f0x30_64;
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    v8 = v7->f0x18_16;
    if (v8 == 0) {
        return (uint64_t)v7;
    }
    v9 = 0;
    do {
        v7 = ((struct s_140073030_34 *)(*(ptr_u *)(*(uint64_u *)(this->f0x30_64 + 16) + (v9 << 3))));
        local_38 = (uint64_t)v7;
        if (__builtin_expect(!!(v7 != NULL), 1)) {
            local_3c = *(uint32_u *)(((char *)((void *)v7)) + 8);
            v7 = (struct s_141321030_33 *)sub_141321100(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_3c, &local_38);
        }
        v9 = v9 + 1;
    } while (v8 != v9);
    return (uint64_t)v7;
}

struct s_141321100_16 *sub_141321100(struct s_141321100_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v6, v8, v15, v16;
    int32_t v2;
    uint64_t v3, v9, v11, v18;
    uint8_t v5;
    void *v7, *v10, *v14, *v17;
    struct s_141321100_32 *v12, *v13;
    struct s_141321100_16 *v19;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (__builtin_expect(!!(v6 != v4 || v5 != 0), 1)) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v11 = 0;
            do {
                v12 = ((struct s_141321100_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_141321100_32 *)v12->f0x10_64;
                    v14 = ((char *)(v7)) + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x10_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (__builtin_expect(!!(v10 == NULL), 1)) {
            v15 = v8;
        } else {
            sub_144d9c130(((uint64_t)(v10)));
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint32_u *)a2;
    v17 = ((char *)(v7)) + ((uint64_t)(v16 % v4) << 3);
    v18 = *(uint64_u *)v17;
    v19 = (struct s_141321100_16 *)sub_144f97130(24);
    if (v19 != NULL) {
        v19->f0x0_32 = v16;
        v19->f0x8_64 = *(uint64_u *)a3;
        v19->f0x10_64 = v18;
    }
    *(ptr_u *)v17 = v19;
    return v19;
}
