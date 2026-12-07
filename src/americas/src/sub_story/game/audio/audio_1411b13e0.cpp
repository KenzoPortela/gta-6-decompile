#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411b13e0.h"
#include "americas/src/sub_story/game/audio/audio_1401179a0.h"
#include "americas/src/sub_story/game/camera/camera_140117a30.h"
#include "americas/src/sub_story/game/audio/audio_14021ae50.h"
#include "americas/src/sub_story/game/scene/scene_140a7b330.h"
#include "americas/src/sub_story/game/audio/audio_140e0f680.h"
#include "americas/src/sub_story/game/animation/animation_141c46c60.h"
#include "americas/src/sub_story/game/audio/audio_141f74310.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"

int8_t class_1461da2d0::vf22(struct s_1411b13e0_1 *a2)
{
    uint64_t v1, v3, v20, v25, v26, v30, v31;
    struct s_1401179a0_0 *v2;
    uint128_t v4, v8, v14;
    struct s_1411b13e0_32 *v5, *v12;
    uint16_t v6, v23;
    double v7, v13, v18, v19, v24, v37;
    void *v9, *v10, *v11, *v15, *v16, *v17, *v29, *v32, *v33, *v36, *v38;
    struct s_1411b13e0_33 *v21;
    uint32_t v22, v27, v28;
    v256_t v34, v35;
    uint8_t local_318[32];
    uint32_t local_2f8;
    uint8_t local_1b0[280];

    v1 = a2->f0x10_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1401179a0_0 *)a2->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2->f0x20_64;
    if (v3 == 0) {
        return 0;
    }
    this->f0xb8_64 = (uint64_t)v2;
    this->f0xb0_64 = v3;
    this->f0xa8_64 = v1;
    this->f0x88_64 = a2->f0x28_64;
    v4 = sub_1401179a0(v2);
    this->f0x3d0_64 = v4;
    v5 = (struct s_1411b13e0_32 *)this->f0xa8_64;
    v6 = v5->f0x14_16;
    v7 = (double)(int32_t)(uint32_t)v6 * 0.001;
    v8 = sub_140e0f910(v6, v4);
    if ((uint32_t)sub_144e66270(v5->f0x18_32) != 0) {
        v9 = ((char *)((void *)this)) + 472;
        sub_144dd3330(((void *)(*(uint32_u *)(this->f0xa8_64 + 24))), &local_2f8);
        sub_144f86e10(((struct s_140004c80_0 *)(v9)), local_2f8);
        this->f0x210_64 = v8;
        this->f0x218_f64 = v7;
        this->f0x220_8 = 0;
    }
    if ((uint32_t)sub_144e66270(*(uint32_u *)(this->f0xa8_64 + 112)) != 0) {
        v10 = ((char *)((void *)this)) + 552;
        sub_144dd3330(((void *)(*(uint32_u *)(this->f0xa8_64 + 112))), &local_2f8);
        sub_144f86e10(((struct s_140004c80_0 *)(v10)), local_2f8);
        this->f0x260_64 = v8;
        this->f0x268_f64 = v7;
        this->f0x270_8 = 0;
    }
    if ((uint32_t)sub_144e66270(*(uint32_u *)(this->f0xa8_64 + 140)) != 0) {
        v11 = ((char *)((void *)this)) + 632;
        sub_144dd3330(((void *)(*(uint32_u *)(this->f0xa8_64 + 140))), &local_2f8);
        sub_144f86e10(((struct s_140004c80_0 *)(v11)), local_2f8);
        this->f0x2b0_64 = v8;
        this->f0x2b8_f64 = v7;
        this->f0x2c0_8 = 0;
    }
    v12 = (struct s_1411b13e0_32 *)this->f0xa8_64;
    v13 = (double)(int32_t)(uint32_t)v12->f0x20_16 * 0.001;
    v14 = sub_140e0f8e0(v12->f0x1c_32, this->f0x3d0_64);
    if ((uint32_t)sub_144e66270(v12->f0x24_32) != 0) {
        v15 = ((char *)((void *)this)) + 712;
        sub_144dd3330(((void *)(*(uint32_u *)(this->f0xa8_64 + 36))), &local_2f8);
        sub_144f86e10(((struct s_140004c80_0 *)(v15)), local_2f8);
        this->f0x300_64 = v14;
        this->f0x308_f64 = v13;
        this->f0x310_8 = 0;
    }
    if ((uint32_t)sub_144e66270(*(uint32_u *)(this->f0xa8_64 + 216)) != 0) {
        v16 = ((char *)((void *)this)) + 792;
        sub_144dd3330(((void *)(*(uint32_u *)(this->f0xa8_64 + 216))), &local_2f8);
        sub_144f86e10(((struct s_140004c80_0 *)(v16)), local_2f8);
        this->f0x350_64 = v14;
        this->f0x358_f64 = v13;
        this->f0x360_8 = 0;
    }
    if ((uint32_t)sub_144e66270(*(uint32_u *)(this->f0xa8_64 + 244)) != 0) {
        v17 = ((char *)((void *)this)) + 872;
        sub_144dd3330(((void *)(*(uint32_u *)(this->f0xa8_64 + 244))), &local_2f8);
        sub_144f86e10(((struct s_140004c80_0 *)(v17)), local_2f8);
        this->f0x3a0_64 = v14;
        this->f0x3a8_f64 = v13;
        this->f0x3b0_8 = 0;
    }
    *(uint32_u *)&local_1b0[256] = 0;
    *(uint128_u *)&local_1b0[264] = 0;
    v18 = f64_max_x86(as_f64((uint64_t)v4), v13 + as_f64((uint64_t)v14));
    v19 = v18;
    sub_144530b00(((struct s_140a7b340_32 *)(this->f0xa8_64)), ((struct s_144530b00_1 *)(local_1b0)));
    if (*(uint8_t *)(this->f0xa8_64 + 248) != 0) {
        v20 = 0;
        do {
            v21 = ((struct s_14021ae50_0 *)(*(ptr_u *)(local_318 + (v20 << 3) + 360)));
            v22 = this->f0x3bc_32;
            v23 = v21->f0x8_16;
            v24 = f64_fma(0.001, (double)(int32_t)v21->f0x4_32, this->f0x3d0_f64);
            if (v22 != this->f0x3b8_32) {
                v25 = v22;
                v26 = this->f0x3c0_64;
            } else {
                v27 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                v26 = sub_144d9c140(8, ((uint64_t)v27 << 4) + ((uint64_t)v27 << 6));
                v28 = this->f0x3bc_32;
                v29 = (void *)this->f0x3c0_64;
                if (v28 != 0) {
                    v30 = ((uint64_t)v28 << 4) + ((uint64_t)v28 << 6);
                    v31 = 0;
                    do {
                        v32 = (void *)(v26 + v31);
                        if (v32 != NULL) {
                            v33 = ((char *)(v29)) + v31;
                            v34 = *(v256_u *)v33;
                            v35 = *(v256_u *)(((char *)(v33)) + 32);
                            *(v256_u *)(((char *)(v32)) + 48) = *(v256_u *)(((char *)(v33)) + 48);
                            *(v256_u *)(((char *)(v32)) + 32) = v35;
                            *(v256_u *)v32 = v34;
                        }
                        v31 = v31 + 80;
                    } while (v30 != v31);
                    v29 = (void *)this->f0x3c0_64;
                }
                if (v29 != NULL) {
                    sub_144d9c130(((uint64_t)(v29)));
                }
                this->f0x3c0_64 = v26;
                this->f0x3b8_32 = v27;
                v25 = this->f0x3bc_32;
            }
            this->f0x3bc_32 = v25 + 1;
            v36 = (void *)((uint64_t)(uint32_t)v25 * 80 + v26);
            if (v26 != 0) {
                sub_144f86dc0(((struct s_140004c80_0 *)(v36)));
                *(uint128_u *)(((char *)(v36)) + 56) = 0;
                *(uint8_t *)(((char *)(v36)) + 72) = 1;
            }
            v37 = 0.001 * (double)(int32_t)(uint32_t)v23;
            sub_144dd3330(((void *)(v21->f0x0_32)), &local_2f8);
            sub_144f86e10(((struct s_140004c80_0 *)(v36)), local_2f8);
            *(double_u *)(((char *)(v36)) + 56) = v24;
            *(double_u *)(((char *)(v36)) + 64) = v37;
            *(uint8_t *)(((char *)(v36)) + 72) = 0;
            v20 = v20 + 1;
            v18 = f64_max_x86(v19, v24 + v37);
            v19 = v18;
        } while (v20 < *(uint8_t *)(this->f0xa8_64 + 248));
    }
    this->f0x3c8_f64 = f64_max_x86(v18, as_f64((uint64_t)sub_141c46cf0(this)));
    sub_141f74310(this, ((struct s_141f74310_1 *)(&local_2f8)));
    v38 = (void *)this->f0xb0_64;
    VCALL(v38, 21)(v38, &local_2f8);
    return 1;
}
