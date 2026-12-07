#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448316f0.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

struct s_142179e10_1 *sub_1448316f0(struct s_1448316f0_0 *a1, struct s_142179e10_1 *a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1, v6;
    float v2, v4;
    uint128_t v3;
    void *v5;
    uint8_t local_cc[52];
    uint8_t local_98[48];
    uint8_t local_68[48];

    *(uint64_u *)a2 = 0;
    *(uint64_u *)(((char *)((void *)a2)) + 8) = 0x3f80000000000000;
    *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a2)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a2)) + 40) = 0x3f800000;
    v1 = a1->f0x190_64;
    if (v1 == a1->f0x188_64) {
        ((struct class_146680790 *)((struct class_146680790 *)a1))->vf0(a2);
        return a2;
    }
    if (!(*(float_u *)(v1 - 4) > a1->f0x200_f32) || a1->f0x150_8 == 0) {
        ((struct class_146680790 *)((struct class_146680790 *)a1))->vf0(a2);
        return a2;
    }
    v2 = as_f32((uint32_t)a4) + as_f32((uint32_t)a3);
    v3 = insert128(a4, as_u32(v2), 0, 32);
    sub_14217e5e0(((struct s_14217e5e0_0 *)(((char *)((void *)a1)) + 392)), ((struct s_14001c6c0_32 *)(local_cc)), a3);
    sub_142179cd0(((struct s_142179cd0_0 *)(local_cc)), ((struct s_140438940_32 *)(local_98)));
    if (!(a1->f0x40_f32 > v2)) {
        sub_14217e5e0(((struct s_14217e5e0_0 *)(((char *)((void *)a1)) + 392)), ((struct s_14001c6c0_32 *)(local_cc)), v3);
        sub_142179e10(((struct s_142179cd0_0 *)(local_cc)), ((struct s_142179cd0_0 *)(local_68)), ((struct s_142179cd0_0 *)(local_98)));
        v4 = a1->f0x40_f32;
        v5 = (void *)a1->f0x20_64;
        VCALL(v5, 9)(v5, local_cc, v4, insert128(a4, as_u32(v2 - v4), 0, 32));
        v6 = (uint64_t)local_68;
    } else {
        sub_14217e5e0(((struct s_14217e5e0_0 *)(((char *)((void *)a1)) + 392)), ((struct s_14001c6c0_32 *)(local_cc)), v3);
        v6 = (uint64_t)local_98;
    }
    sub_142179e10(((struct s_142179cd0_0 *)(local_cc)), a2, ((struct s_142179cd0_0 *)(v6)));
    return a2;
}

void *class_146680790::vf0(void *a2)
{
    void *v1;

    v1 = (void *)this->f0x20_64;
    VCALL(v1, 9)(v1);
    return a2;
}
