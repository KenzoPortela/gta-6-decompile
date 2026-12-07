#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413da440.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

void sub_1413da440(struct class_1461d7020 *a1, void *a2, void *a3)
{
    uint32_t v1, v3;
    uint8_t v2;
    uint64_t v4, v5, v6, v7;
    uint8_t local_40[48];

    if (a1->f0x73c8_32 == 0) {
        v1 = 0;
    } else {
        *(uint32_u *)&local_40[44] = 0;
        v1 = 1;
    }
    if (a1->f0x73f0_32 != 0) {
        *(uint32_u *)(local_40 + ((uint64_t)v1 << 2) + 44) = 1;
        v1 = v1 + 1;
    }
    if (a1->f0x7418_32 != 0) {
        *(uint32_u *)(local_40 + ((uint64_t)v1 << 2) + 44) = 2;
        v1 = v1 + 1;
    }
    if (a1->f0x7440_32 != 0) {
        *(uint32_u *)(local_40 + ((uint64_t)v1 << 2) + 44) = 3;
        v1 = v1 + 1;
    }
    if (a1->f0x7468_32 != 0) {
        *(uint32_u *)(local_40 + ((uint64_t)v1 << 2) + 44) = 4;
        v1 = v1 + 1;
    }
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 == 0) {
            return;
        }
        v2 = a1->f0x748c_32;
        if ((v2 & 1) == 0) {
            v3 = 0;
        } else {
            *(uint32_u *)&local_40[12] = 0;
            v3 = 1;
        }
        if ((v2 & 2) != 0) {
            *(uint32_u *)(local_40 + ((uint64_t)v3 << 2) + 12) = 1;
            v3 = v3 + 1;
        }
        if ((v2 & 4) != 0) {
            *(uint32_u *)(local_40 + ((uint64_t)v3 << 2) + 12) = 2;
            v3 = v3 + 1;
        }
        if ((v2 & 8) != 0) {
            *(uint32_u *)(local_40 + ((uint64_t)v3 << 2) + 12) = 3;
            v3 = v3 + 1;
        }
        if ((v2 & 0x10) != 0) {
            *(uint32_u *)(local_40 + ((uint64_t)v3 << 2) + 12) = 4;
            v3 = v3 + 1;
        }
        if ((v2 & 0x20) != 0) {
            *(uint32_u *)(local_40 + ((uint64_t)v3 << 2) + 12) = 5;
            v3 = v3 + 1;
        } else if (v3 == 0) goto L_1413da594;
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        *(uint32_u *)a2 = *(uint32_u *)(local_40 + ((uint64_t)f32_to_i32_trunc((float)(int32_t)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff)) << 2) + 12);
    }
L_1413da594:
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    *(uint32_u *)a3 = *(uint32_u *)(local_40 + ((uint64_t)f32_to_i32_trunc((float)(int32_t)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v7 & 0x7fff)) << 2) + 44);
    return;
}
