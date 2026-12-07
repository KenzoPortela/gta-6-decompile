#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1405b65d0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6780.h"
#include "americas/src/sub_story/game/animation/animation_14147e780.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t class_1465f92b0::vf14(uint32_t a2, struct s_1405b65d0_2 *a3, uint128_t a4)
{
    uint16_t v1;
    void *v2, *v3, *v4;
    uint64_t v5;
    uint8_t local_78[84];

    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab73aa0;
    if (v2 != NULL) {
        v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v3 != NULL) {
            v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
            if ((*(uint8_t *)(((char *)(v4)) + 254) & 3) == 2) {
                a3->f0x4c_8 = this->f0x110_8;
                sub_1405b66e0(this, ((struct s_14147e780_1 *)(a3)), __noarg, a4);
                a3->f0x8_64 = this->f0x104_64;
                a3->f0x4e_8 = this->f0x11c_8;
                a3->f0x4d_8 = this->f0x11d_8;
                *(v256_u *)&local_78[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)local_78 = *(v256_u *)a3;
                *(uint128_u *)&local_78[52] = *(uint128_u *)(((char *)((void *)a3)) + 52);
                *(uint64_u *)&local_78[68] = a3->f0x44_64;
                *(uint8_t *)&local_78[76] = a3->f0x4c_8;
                *(uint8_t *)&local_78[77] = a3->f0x4d_8;
                *(uint8_t *)&local_78[78] = a3->f0x4e_8;
                *(uint32_u *)&local_78[79] = a3->f0x4f_32;
                *(uint8_t *)&local_78[83] = a3->f0x53_8;
                v5 = sub_144ddab50(((struct class_1465f7e20 *)(v4)), a2, ((struct s_144ddab50_2 *)(local_78)));
                return v5;
            }
        }
    }
    return 0;
}

void sub_1405b66e0(struct class_1465f92b0 *a1, struct s_14147e780_1 *a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1, v2;

    a1->f0x104_64 = *(uint64_u *)(a1->f0x18_64 + ((uint32_t)a1->f0xfc_16 & 0x1ff) + 1);
    if ((a1->f0x38_64 & 0xc000000000) == 0x4000000000) {
        sub_1405b6780(((struct s_1405b6780_0 *)(((char *)((void *)a1)) + 288)), a2, 0, a4);
        v1 = a1->f0x124_32;
        v2 = (uint128_t)as_u32(1.0f / a1->f0x12c_f32);
        a1->f0x104_64 = v_fmul32x4(v_fmul32x4((uint128_t)a1->f0x104_64, v_shuffle32x4(v1, v1, 0, 0, 0, 0)), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    }
    return;
}
