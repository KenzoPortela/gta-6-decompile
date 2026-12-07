#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302dfd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1403945f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_14302dfd0(struct s_14302dfd0_0 *a1, void *a2, int32_t a3, uint64_t a4)
{
    uint64_t v1, v8, v10, v11;
    uint32_t v2, v3;
    void *v4, *v9;
    struct s_14302dfd0_32 *v5;
    int32_t v6;
    struct class_146600350 *v7;
    uint32_t local_154;
    uint64_t local_150;
    uint8_t local_148[258];

    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_148, 0, a4);
    if (a1->f0x108_16 == 0) {
        *(uint64_u *)a2 = 0;
    } else {
        local_150 = (uint64_t)a2;
        v1 = 0;
        v2 = 0;
        v3 = 0;
        v4 = NULL;
        do {
            v5 = *(ptr_u *)(a1->f0x100_64 + (v1 << 3));
            if (v5 == NULL || v5->f0x0_64 == 0) goto continue_b16;
            if ((int32_t)v5->f0x10_32 > a3) goto continue_b16;
            v6 = v5->f0x14_32;
            if (((v6 > -1) & (v6 < a3)) != 0) goto continue_b16;
            v7 = (struct class_146600350 *)v5->f0x8_64;
            if (v7 != NULL) {
                if ((uint8_t)sub_14519fae0(v7, local_148) == 0) goto continue_b16;
            }
            if (v2 != v3) {
                v8 = v3;
                v9 = v4;
            } else {
                local_154 = v2;
                v8 = (v3 < 2 ? 1 : v3 >> 1) + v3;
                v9 = (void *)sub_144d9c140(8, v8 << 3);
                if (v3 != 0) {
                    memcpy(v9, v4, (uint64_t)v3 << 3);
                }
                if (__builtin_expect(!!(v4 != NULL), 0)) {
                    sub_144d9c130(v4);
                }
                v2 = local_154;
            }
            *(uint64_u *)(v9 + ((uint64_t)v2 << 3)) = v5->f0x0_64;
            v2 = v2 + 1;
            v3 = v8;
            v4 = v9;
        continue_b16:
            v1 = v1 + 1;
        } while (v1 < a1->f0x108_16);
        if (__builtin_expect(!!(v2 == 0), 0)) {
            *(uint64_u *)local_150 = 0;
            if (v4 == NULL) {
                return;
            }
        } else {
            v10 = *(uint64_u *)&g_146df5b88;
            v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
            *(uint64_u *)&g_146df5b88 = v11;
            *(uint64_u *)local_150 = *(uint64_u *)(v4 + ((uint64_t)f32_to_i32_trunc((float)(int32_t)(v2 - 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v11 & 0x7fff)) << 3));
        }
        sub_144d9c130(v4);
    }
    return;
}
