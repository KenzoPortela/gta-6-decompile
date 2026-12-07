#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/vfx/vfx_141533510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141af2c10_16 *class_1461d80a0::vf29()
{
    uint32_t v1, v3, v5, v7, v10;
    void *v2, *v12, *v13;
    uint64_t v4, v6, v8, v9, v11;
    struct s_141af2c10_16 *v14;
    uint8_t local_848[32];
    uint8_t local_828[2064];

    *(uint32_u *)&local_828[2040] = 0;
    *(uint128_u *)&local_828[2048] = 0;
    sub_141af2d50(((struct s_140088aa0_34 *)(*(uint64_u *)(this->f0x48_64 + 16))), ((struct s_141af2d50_1 *)(local_828)));
    v1 = *(uint32_u *)&local_828[2040];
    if (__builtin_expect(!!(this->f0x68_32 >= v1), 0)) {
        if (v1 == 0) goto L_b13;
        v2 = (void *)this->f0x70_64;
    } else {
        v2 = (void *)sub_144d9c140(8, (uint64_t)v1 << 5);
        v3 = this->f0x6c_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            memcpy(v2, ((void *)(this->f0x70_64)), (uint64_t)v3 << 5);
        }
        v4 = this->f0x70_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            sub_144d9c130(v4);
        }
        this->f0x70_64 = (uint64_t)v2;
        this->f0x68_32 = v1;
    }
    if (v2 == NULL) {
        v5 = this->f0x6c_32;
        v6 = v1;
        do {
            v7 = v5 + 1;
            v5 = v7;
            v6 = v6 - 1;
        } while (v6 != 0);
        this->f0x6c_32 = v7;
    } else {
        v8 = (uint64_t)v1 - 1;
        v9 = 0;
        for (;;) {
            v10 = this->f0x6c_32;
            v11 = ((uint64_t)v10 << 5) + (uint64_t)v2;
            this->f0x6c_32 = v10 + 1;
            if (v2 != NULL) {
                *(uint32_u *)(v11 + 8) = 0;
                v12 = (void *)(v11 + 12);
                *(uint16_u *)v12 = *(uint16_u *)v12 | 0x7ff;
                v13 = (void *)(v11 + 14);
                *(uint8_t *)v13 = (*(uint8_t *)v13 & 0xe0) | 0xf;
                *(uint64_u *)(v11 + 16) = 0;
                *(uint8_t *)(v11 + 24) = 0;
            }
            *(uint64_u *)v11 = *(uint64_u *)(local_848 + (v9 << 3) + 32);
            if (v8 == v9) break;
            v2 = (void *)this->f0x70_64;
            v9 = v9 + 1;
        }
    }
L_b13:
    this->f0x78_32 = *(uint32_u *)&g_14abbef40;
    v14 = (struct s_141af2c10_16 *)this->f0x48_64;
    v14->f0x1e_16 = v14->f0x1e_16 | 0x200;
    return v14;
}

void sub_141af2d50(struct s_141af2d50_0 *a1, struct s_141af2d50_1 *a2)
{
    struct s_141af2e00_0 *v1;
    uint32_t v2, v4;
    int32_t v3;
    uint8_t local_68[32];

    a2->f0x800_64 = 12;
    if (a1->f0xc_8 != 0) {
        v1 = ((struct s_1400f9c40_32 *)(((char *)((void *)a1)) + 16));
        v2 = 0;
        for (;;) {
            v3 = a2->f0x7f8_32;
            a2->f0x7f8_32 = v3 + 1;
            *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v3 << 3)) = v1;
            *(uint128_u *)&local_68[16] = 0;
            sub_141af2e00(v1, ((struct s_1401cbc20_1 *)(local_68)));
            v4 = v2 + 1;
            v1 = (struct s_141af2e00_0 *)(((uint64_t)v1 + *(uint64_u *)&local_68[24] + 3) & 0xfffffffffffffffc);
            if (v4 >= a1->f0xc_8) {
                a2->f0x808_64 = (uint64_t)v1 - (uint64_t)a1;
                return;
            }
            v2 = v4;
        }
    }
    v1 = (struct s_141af2e00_0 *)((uint64_t)&a1->f0xc_8 | 1);
    a2->f0x808_64 = (uint64_t)v1 - (uint64_t)a1;
    return;
}

void sub_141af2e00(struct s_141af2e00_0 *a1, struct s_141af2e00_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 56;
    v1 = a1->f0x38_8;
    a2->f0x0_64 = (uint64_t)a1 + 60;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 57 : (uint64_t)a1 + ((uint64_t)v1 << 2) + 60) - (uint64_t)a1;
    return;
}
