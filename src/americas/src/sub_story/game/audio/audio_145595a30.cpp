#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145595a30.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1451e0f90.h"

int8_t class_1465f9010::vf14(uint32_t a2, void *a3)
{
    int32_t v1;
    void *v2, *v4, *v15;
    uint32_t v3, v9, v10, v11, v12, v18, v19, v21, v22, v23;
    v256_t v5, v6, v16, v17;
    struct s_144ddab50_0 *v7;
    uint64_t v8, v20;
    uint16_t v13, v24;
    struct s_145595a30_32 *v14;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[84];

    if (this->f0x128_32 == 0) {
        return 0;
    }
    if ((this->f0xf8_8 & 0x10) != 0) {
        v1 = 0;
        v2 = *(ptr_u *)&g_14ab73aa0;
        v3 = 0;
        for (;;) {
            v4 = (void *)(*(uint64_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) + *(uint16_u *)(((char *)((void *)this)) + ((int64_t)v1 << 1) + 180) * *(uint32_u *)&g_14ab73a88);
            local_b0 = (uint64_t)v4;
            sub_1451e15a0(v4);
            if ((~*(uint8_t *)(((char *)(v4)) + 254) & 3) == 0) {
                v3 = v3 + 1;
            } else {
                v5 = *(v256_u *)a3;
                v6 = *(v256_u *)(((char *)(a3)) + 32);
                v7 = (struct s_144ddab50_0 *)local_b0;
                *(v256_u *)&local_98[52] = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_98[32] = v6;
                *(v256_u *)local_98 = v5;
                v8 = sub_144ddab50(v7, a2, ((struct s_144ddab50_2 *)(local_98)));
                v2 = *(ptr_u *)&g_14ab73aa0;
                if ((uint8_t)v8 == 0) {
                    v3 = v3 + 1;
                }
            }
            v9 = this->f0x128_32;
            v10 = v1 + 1;
            if (v10 >= v9) {
                v11 = v9;
                break;
            }
            v1 = v10;
        }
    } else {
        v12 = 0;
        v3 = 0;
        do {
            v13 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v12 << 1) + 180);
            if (v13 == 0xffff) {
                v14 = NULL;
            } else {
                v15 = *(ptr_u *)&g_14ab73aa0;
                if (v15 == NULL) {
                    v14 = NULL;
                } else {
                    v14 = (struct s_145595a30_32 *)(v13 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v15)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                }
            }
            if ((~v14->f0xfe_8 & 3) != 0) {
                v16 = *(v256_u *)a3;
                v17 = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)&local_98[52] = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_98[32] = v17;
                *(v256_u *)local_98 = v16;
                if ((uint8_t)sub_144ddab50(v14, a2, ((struct s_144ddab50_2 *)(local_98))) != 0) goto continue_b8;
            }
            v3 = v3 + 1;
        continue_b8:
            v18 = this->f0x128_32;
            v19 = v12 + 1;
            v12 = v19;
        } while (v12 < v18);
        v11 = v18;
    }
    if (v3 == v11) {
        return 0;
    }
    v20 = sub_144dcc4b0(this->f0x12e_16, local_a8);
    if ((uint8_t)v20 == 0) {
        return 1;
    }
    v21 = *(uint32_u *)&local_a8[12];
    if ((v21 >> 19) & 1) {
        v22 = *(uint32_u *)&local_a8[4];
        if (v22 == -1) {
            v23 = 0xffffffff;
        } else {
            v23 = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)v22 * 1000.0f / (float)(int32_t)((uint16_t)v21 * ((v21 >> 16) & 3))));
        }
    } else {
        v23 = 0;
    }
    this->f0x120_32 = v23;
    v24 = *(uint16_u *)&local_a8[10];
    this->f0x134_16 = v24;
    v20 = v24;
    return 1;
}
