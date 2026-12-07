#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14572dda0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_14037e5d0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/audio/audio_140b5f2e0.h"
#include "americas/src/sub_story/game/physics/physics_140d2a850.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/physics/physics_1416c45e0.h"
#include "americas/src/sub_story/game/peds/peds_142ea3890.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

uint64_t class_146627e80::vf31()
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14572dda0_32 *v4;

    v1 = this->f0x644_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)this->f0x648_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142ea5610_33 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4->f0x632_8 == 1) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return v1;
        }
    }
    return sub_14572deb0(((struct class_146627bd0 *)(v4)));
}

int32_t sub_14572dde0(struct s_14572dde0_0 *a1, struct s_14572dde0_1 *a2)
{
    uint64_t r10;
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v5, v7;
    void *v4, *v8;
    struct s_14572dde0_32 *v6;
    v256_t v9, v10;

    v1 = a1->f0x1_8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        *(v256_u *)(((char *)((void *)a2)) + 56) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        v2 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        a2->f0x58_32 = v2;
        a2->f0x5c_16 = 0;
        a2->f0x5e_8 = 0;
        v3 = v2;
    } else {
        v3 = (uint32_t)v1 << 7;
        v4 = ((char *)((void *)a1)) + 32;
        v5 = v3 * 3;
        v6 = NULL;
        v7 = 0;
        do {
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                v8 = ((char *)((void *)a1)) + v7;
                r10 = (r10 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v8)) + 126);
                v3 = sub_14164e310(*(uint32_u *)(((char *)(v8)) + 120), (uint32_t)r10, v6->f0x58_32, v6->f0x5e_8);
                if ((uint8_t)v3 == 0) goto continue_b4;
            }
            v6 = ((struct s_14037e5d0_34 *)(((char *)(v4)) + v7));
        continue_b4:
            v7 = v7 + 384;
        } while (v5 != v7);
        v9 = *(v256_u *)v6;
        v10 = *(v256_u *)(((char *)((void *)v6)) + 32);
        *(v256_u *)(((char *)((void *)a2)) + 64) = *(v256_u *)(((char *)((void *)v6)) + 64);
        *(v256_u *)(((char *)((void *)a2)) + 32) = v10;
        *(v256_u *)a2 = v9;
    }
    return v3;
}

double sub_14572deb0(struct s_14572deb0_0 *a1)
{
    struct s_14572deb0_32 *v1;
    uint64_t v2;
    int32_t v3;
    float v4;
    uint128_t v5, v10, v12;
    void *v6;
    uint32_t v7, v8, v9;
    double v11;
    uint8_t local_60[36];

    v1 = (struct s_14572deb0_32 *)a1->f0x5c0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x90_32;
        if (__builtin_expect(!!(v3 < 0), 0)) {
            v4 = v1->f0x94_f32;
            if (!(v4 >= 0.0f)) {
                v5 = 0;
            } else {
                v5 = (uint128_t)as_u64((double)v4);
            }
        } else if (a1->f0x6c_32 != 0) {
            v6 = ((char *)((void *)a1)) + 104;
            *(uint128_u *)&local_60[8] = 0;
            *(uint64_u *)local_60 = 0x100000001;
            *(uint64_u *)&local_60[24] = 0;
            *(uint32_u *)&local_60[32] = 4;
            sub_140d2a850(((struct s_140bf2610_0 *)(v6)), 0.0, ((struct s_140d2a850_2 *)(local_60)));
            v7 = (uint32_t)v3 + (uint64_t)*(uint32_u *)&local_60[4] - 1;
            v8 = *(uint32_u *)&local_60[32];
            v9 = v7 % v8 + 1;
            *(uint32_u *)local_60 = *(uint32_u *)local_60 + v7 / v8;
            *(uint32_u *)&local_60[4] = v9;
            v5 = sub_140d2aa40(((struct s_140bf2610_0 *)(v6)), ((struct s_140d2a850_2 *)(local_60)));
        } else {
            ((struct class_146627e80 *)((struct class_146627e80 *)a1->f0x5b8_64))->vf43((uint64_t)(&v10));
            if (!(as_f64((uint64_t)v10) > 0.0)) {
                v5 = 0;
            } else {
                v5 = insert128(__clobbered_xmm2, as_u64((double)*(int32_u *)(a1->f0x5c0_64 + 144) * 60.0 / as_f64((uint64_t)v10)), 0, 64);
            }
        }
        v11 = as_f64((uint64_t)v5) + a1->f0x5e8_f64;
        ((struct class_146627e80 *)((struct class_146627e80 *)a1->f0x5b8_64))->sub_1409d2080((uint64_t)(&v12));
        v2 = as_u64(v11 - as_f64((uint64_t)v12));
    }
    return as_f64(v2);
}
