#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1e080.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"

void class_1465f87a0::vf13(uint32_t a2, struct s_140017050_2 *a3)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v5, v6;
    void *v3, *v7, *v9, *v16, *v17, *v18;
    struct s_144f1e080_33 *v4;
    uint16_t v8, v15;
    uint32_t v10, v12, v13, v14, v21;
    uint128_t v11;
    v256_t v19, v20;
    uint8_t local_d4[28];
    uint8_t local_b8[84];

    v1 = a3->f0x4f_8;
    *(uint32_u *)&local_d4[16] = a2;
    if (v1 != 0) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_144ddb170(this->f0x104_16);
    }
    a3->f0x4f_8 = v2;
    v3 = *(ptr_u *)&g_149ce1000;
    v4 = ((struct s_140017050_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(ptr_u *)&local_d4[20] = v4;
    v5 = (uint32_t)(int8_t)v4->f0x1180_8;
    v6 = v5 << 1;
    v7 = ((char *)(v3)) + v6;
    v8 = *(uint16_u *)v7;
    *(uint8_t *)&local_d4[4] = (uint8_t)sub_144ddb170(v8);
    v9 = ((char *)((void *)this)) + 260;
    sub_144ddb0d0(local_d4);
    sub_144ddb0e0(local_d4, v8);
    *(uint8_t *)&local_d4[2] = 0;
    sub_144ddb0e0(local_d4, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v6));
    sub_144ddb0e0(((void *)(v6 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)(*(uint8_t *)&local_d4[4] != 0 ? (uint64_t)v7 : (uint64_t)v9));
    *(uint8_t *)&local_d4[2] = 1;
    v10 = this->f0x100_32;
    if (v10 != 0) {
        v11 = this->f0x30_64;
        v12 = *(uint32_u *)&local_d4[16];
        *(uint64_u *)&local_d4[4] = *(uint64_u *)&local_d4[20] + 4480;
        v13 = 0;
        v14 = v10;
        do {
            v15 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v13 << 1) + 180);
            if (v15 == 0xffff) goto continue_b8;
            v16 = *(ptr_u *)&g_14ab73aa0;
            if (v16 == NULL) goto continue_b8;
            v17 = *(ptr_u *)(((char *)(v16)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v17 != NULL) {
                v18 = ((char *)(v17)) + v15 * *(uint32_u *)&g_14ab73a88;
                sub_144ead240(v18, v11);
                *(uint32_u *)(((char *)(v18)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, v12);
                v19 = *(v256_u *)a3;
                v20 = *(v256_u *)(((char *)((void *)a3)) + 52);
                *(v256_u *)&local_b8[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)local_b8 = v19;
                *(v256_u *)&local_b8[52] = v20;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v18)), v12, ((struct s_144ddab50_2 *)(local_b8)));
                v14 = this->f0x100_32;
            }
        continue_b8:
            v21 = v13 + 1;
            v13 = v21;
        } while (v13 < v14);
        v5 = (uint32_t)*(int8_t *)*(uint64_u *)&local_d4[4];
    }
    sub_144ddb0e0(((void *)((v5 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_d4);
    sub_144ddb0c0(*(uint16_u *)local_d4);
    return;
}
