#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145f186e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/scene/scene_145b4e490.h"

void class_146627e80::vf5(struct s_14452a8d0_1 *a2)
{
    uint32_t v1, v8;
    uint64_t v2, v9;
    bool v3, v7;
    void *v4;
    int32_t v5;
    double v6;
    uint128_t v10;
    uint8_t local_88[32];
    uint8_t local_68[55];

    if (a2 == NULL) {
        return;
    }
    *(uint64_u *)&local_88[16] = a2->f0x10_64;
    *(uint128_t *)local_88 = *(uint128_u *)a2;
    *(uint64_u *)&local_88[24] = 2;
    v1 = a2->f0x1c_32;
    v2 = (uint64_t)v1 << 3;
    v3 = v1 != 0;
    if (v3) {
        v4 = ((char *)((void *)a2)) + 32;
        if (v1 >= 3) {
            *(uint32_u *)&local_88[24] = v1;
        }
        memcpy(local_68, v4, v2);
        *(uint32_u *)&local_88[28] = v1;
    }
    *(v256_u *)&local_68[16] = *(v256_u *)(((char *)((void *)a2)) + 48);
    *(uint64_u *)&local_68[47] = a2->f0x4f_64;
    v5 = *(uint32_u *)&local_68[40];
    *(uint32_u *)&local_68[40] = ~(v5 >> 31) & v5;
    if (this->f0x5c1_8 != 0) {
        sub_145b4e680(this, ((struct s_145b4e680_1 *)(local_88)));
        v6 = this->f0x510_f64;
        v7 = f64_unordered(v6, 0.0);
        if ((f64_lessgreater(v6, 0.0) || v7) && !(f64_fma(0.001, (double)(int32_t)this->f0x520_32, v6) > f64_fma(0.001, (double)*(int32_u *)&local_68[40], *(double_u *)&local_68[24]))) {
            return;
        }
        this->f0x4e8_64 = *(uint64_u *)&local_88[16];
        *(uint128_u *)(((char *)((void *)this)) + 1240) = *(uint128_t *)local_88;
        this->f0x4f4_32 = 0;
        v8 = *(uint32_u *)&local_88[28];
        if (v8 != 0) {
            v9 = (uint64_t)v8 << 3;
            if (this->f0x4f0_32 < v8) {
                this->f0x4f0_32 = v8;
            }
            memcpy(((char *)((void *)this)) + 1272, local_68, v9);
            this->f0x4f4_32 = v8;
        }
        this->f0x527_64 = *(uint64_u *)&local_68[47];
        *(v256_u *)(((char *)((void *)this)) + 1288) = *(v256_u *)&local_68[16];
        this->f0x5c1_8 = 0;
    } else {
        v10 = *(uint128_u *)a2;
        this->f0x4e8_64 = a2->f0x10_64;
        *(uint128_u *)(((char *)((void *)this)) + 1240) = v10;
        this->f0x4f4_32 = 0;
        if (v3) {
            if (this->f0x4f0_32 < v1) {
                this->f0x4f0_32 = v1;
            }
            memcpy(((char *)((void *)this)) + 1272, local_68, v2);
            this->f0x4f4_32 = v1;
        }
        this->f0x527_64 = *(uint64_u *)&local_68[47];
        *(v256_u *)(((char *)((void *)this)) + 1288) = *(v256_u *)&local_68[16];
    }
    return;
}
