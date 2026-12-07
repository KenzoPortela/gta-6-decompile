#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413ce1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ce3c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1413ce1e0_16 *class_1466309d0::vf29()
{
    struct s_1401a30f0_1 *v1;
    int32_t v2;
    void *v3, *v8, *v9, *v10, *v11, *v13, *v14, *v15;
    uint64_t v4, v5;
    uint32_t v6;
    struct s_1413ce1e0_33 *v7;
    uint8_t v12;
    struct s_1413ce1e0_16 *v16;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_90[52];

    *(uint32_u *)&local_90[48] = 0;
    v1 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    sub_1401a30f0(((struct s_1400016d0_33 *)(sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64))))), v1, ((struct s_1400906e0_33 *)(local_90)));
    this->vt->vf37(this, &local_a8);
    this->vt->vf38(this, &local_b8);
    v2 = *(uint32_u *)&local_90[48];
    if (v2 != 0) {
        v3 = ((char *)((void *)this)) + 128;
        v4 = (int64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = this->f0x74_32;
            v7 = ((struct s_1413ce1e0_33 *)(*(ptr_u *)(local_d8 + v5 + 72)));
            this->f0x74_32 = v6 + 1;
            v8 = ((char *)(v3)) + (uint64_t)v6 * 144;
            *(v256_u *)v8 = v256(0, 0, 0, 0);
            sub_144e65ca0(((char *)(v8)) + 48, 0xffffffff);
            *(uint128_u *)(((char *)(v8)) + 56) = 0;
            *(uint32_u *)(((char *)(v8)) + 72) = 0;
            v9 = ((char *)(v8)) + 76;
            *(uint16_u *)v9 = *(uint16_u *)v9 | 0x7ff;
            v10 = ((char *)(v8)) + 78;
            v11 = ((char *)(v8)) + 86;
            v12 = (*(uint8_t *)v11 & 0xe0) | 0xf;
            *(uint8_t *)v10 = (*(uint8_t *)v10 & 0xe0) | 0xf;
            *(uint32_u *)(((char *)(v8)) + 80) = 0;
            v13 = ((char *)(v8)) + 84;
            *(uint16_u *)v13 = *(uint16_u *)v13 | 0x7ff;
            *(uint8_t *)v11 = v12;
            *(uint32_u *)(((char *)(v8)) + 88) = 0;
            v14 = ((char *)(v8)) + 92;
            *(uint16_u *)v14 = *(uint16_u *)v14 | 0x7ff;
            v15 = ((char *)(v8)) + 94;
            *(uint8_t *)v15 = (*(uint8_t *)v15 & 0xe0) | 0xf;
            *(uint64_u *)(((char *)(v8)) + 96) = 0x3f80000000000000;
            sub_1413ce3c0(((struct s_1413ce3c0_0 *)(((char *)(v8)) + 104)));
            sub_1413ce3c0(((struct s_1413ce3c0_0 *)(((char *)(v8)) + 124)));
            *(ptr_u *)(((char *)(v8)) + 64) = v7;
            *(uint128_t *)v8 = local_a8;
            *(uint128_t *)(((char *)(v8)) + 32) = local_b8;
            *(uint128_t *)(((char *)(v8)) + 16) = 0;
            if (v7 != NULL) {
                *(uint32_u *)(((char *)(v8)) + 108) = v7->f0x30_32;
                *(uint32_u *)(((char *)(v8)) + 116) = v7->f0x3c_32;
                *(uint32_u *)(((char *)(v8)) + 128) = v7->f0x34_32;
                *(uint32_u *)(((char *)(v8)) + 136) = v7->f0x44_32;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    this->f0x421_8 = 3;
    this->f0x479_8 = 0;
    v16 = (struct s_1413ce1e0_16 *)this->f0x48_64;
    v16->f0x1e_16 = v16->f0x1e_16 | 0x200;
    return v16;
}
