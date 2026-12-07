#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14516eed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_14516e780.h"
#include "americas/src/sub_story/game/script/script_14516f100.h"

void class_14667ed10::vf14(struct s_140001140_32 *a2, struct s_1400095e0_32 *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t v1, v6, v8, v10, v11;
    uint8_t v2;
    struct s_14516eed0_32 *v3;
    uint32_t v4, v5;
    uint16_t v7;
    void *v9;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_14516eed0_32 *)a7;
    if (v3 != NULL) {
        v4 = this->f0x54_32;
        if ((uint8_t)sub_14516e860(v4) == 0) {
            v5 = v3->f0x8_32;
            if (v5 != -1) {
                v6 = this->f0x120_64 + (uint64_t)v5 * 56;
                sub_14516eff0(*(uint32_u *)(v6 + 32), *(uint32_u *)(v6 + 36), a2, a3, a4, v1, ((uint64_t)(((char *)((void *)this)) + 96)), v2, (uint8_t)v4 & 1);
                return;
            }
        }
    }
    v7 = this->f0x128_16;
    if (v7 == 0) {
        return;
    }
    v8 = (uint64_t)v7 * 56;
    v9 = ((char *)((void *)this)) + 96;
    v10 = 0;
    do {
        v11 = this->f0x120_64 + v10;
        sub_14516eff0(*(uint32_u *)(v11 + 32), *(uint32_u *)(v11 + 36), a2, a3, a4, v1, ((uint64_t)(v9)), v2, this->f0x54_8 & 1);
        v10 = v10 + 56;
    } while (v8 != v10);
    return;
}

void sub_14516eff0(uint32_t a1, uint32_t a2, struct s_14516f060_0 *a3, struct s_14516eff0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9)
{
    struct s_14516f060_3 *v1;
    void *v2, *v7;
    uint64_t v3;
    uint8_t v4, v5;
    uint32_t v6;

    v1 = (struct s_14516f060_3 *)a5;
    v2 = (void *)a7;
    v3 = a6;
    v4 = a8;
    v5 = a9;
    v6 = a4->f0x4_32;
    if (v6 != 0) {
        v7 = (void *)a4->f0x8_64;
        if (*(uint16_u *)v7 >= a1 && a2 + a1 > *(uint16_u *)(((char *)(v7)) + ((uint64_t)(v6 - 1) << 1))) {
            sub_14516f060(a3, v2, a4, v1, v3, v4, v5);
        }
    }
    return;
}

void sub_14516f060(struct s_14516f060_0 *a1, void *a2, struct s_14516f060_2 *a3, struct s_14516f060_3 *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v3;
    struct s_14516f060_32 *v2;
    uint32_t v4;
    uint64_t v5, v6;
    uint128_t v7;

    v1 = a7;
    v2 = (struct s_14516f060_32 *)a5;
    v3 = a6;
    v4 = a3->f0x4_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = v5 << 2;
            ((uint128_t (*)(FD_ANYARGS))sub_14516f100)(*(uint64_u *)(*(uint64_u *)a2 + ((uint32_t)*(uint16_u *)(a3->f0x8_64 + ((int64_t)(int32_t)v5 << 1)) << 4)), *(uint32_u *)(a4->f0x8_64 + v6), *(uint32_u *)(v2->f0x8_64 + v6), v1, v3,   &v7);
            *(uint32_u *)(a1->f0x8_64 + v6) = v7;
            v5 = v5 + 1;
        } while (v4 != (uint32_t)v5);
    }
    return;
}
