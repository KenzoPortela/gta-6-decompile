#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d8280.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_1404a4f40.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"

void class_1465f9670::vf13(uint32_t a2, struct s_1400682f0_32 *a3)
{
    uint16_t v1, v13;
    uint8_t v2, v3;
    void *v4, *v5, *v6, *v14, *v15, *v18;
    v256_t v7, v8, v10, v11, v12, v16, v17;
    uint32_t v9;
    uint8_t local_128[32];
    uint8_t local_108[48];
    uint8_t local_d8[84];
    uint8_t local_84[84];

    sub_1404a5170(this, a3->f0x30_16);
    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    v3 = v2;
    if (v1 != 0xffff) {
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 != NULL) {
            v5 = *(ptr_u *)(((char *)(v4)) + (uint64_t)v2 * 0x8ad0 + 0x8ab8);
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v1 * *(uint32_u *)&g_14ab73a88;
                sub_144ead240(v6, this->f0x30_64);
                *(uint32_u *)(((char *)(v6)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
                v7 = *(v256_u *)(((char *)((void *)a3)) + 4);
                v8 = *(v256_u *)(((char *)((void *)a3)) + 36);
                *(v256_u *)&local_108[16] = *(v256_u *)(((char *)((void *)a3)) + 52);
                *(v256_u *)local_108 = v8;
                *(v256_u *)local_128 = v7;
                if ((uint8_t)sub_1404a50e0(this) != 0) {
                    v9 = 0;
                } else {
                    v9 = 0xc2c80000;
                }
                v10 = *(v256_u *)local_128;
                v11 = *(v256_u *)local_108;
                v12 = *(v256_u *)&local_108[16];
                *(uint32_u *)local_84 = v9;
                *(v256_u *)&local_84[36] = v11;
                *(v256_u *)&local_84[4] = v10;
                *(v256_u *)&local_84[52] = v12;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v6)), a2, ((struct s_144ddab50_2 *)(local_84)));
                v3 = this->f0x7e_8;
            }
        }
    }
    v13 = this->f0xb6_16;
    if (v13 != 0xffff) {
        v14 = *(ptr_u *)&g_14ab73aa0;
        if (v14 != NULL) {
            v15 = *(ptr_u *)(((char *)(v14)) + (uint64_t)v3 * 0x8ad0 + 0x8ab8);
            if (v15 != NULL) {
                v16 = *(v256_u *)a3;
                v17 = *(v256_u *)(((char *)((void *)a3)) + 52);
                v18 = ((char *)(v15)) + v13 * *(uint32_u *)&g_14ab73a88;
                *(v256_u *)&local_d8[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)local_d8 = v16;
                *(v256_u *)&local_d8[52] = v17;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v18)), a2, ((struct s_144ddab50_2 *)(local_d8)));
            }
        }
    }
    return;
}
