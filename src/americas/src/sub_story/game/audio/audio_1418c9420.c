#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418c9420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/audio/audio_1418c9570.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_1418c9420(struct s_1418c9420_0 *a1, struct class_14652df90 *a2)
{
    uint64_t v1, v4, v8, v9;
    struct s_1418c9420_32 *v2;
    uint32_t v3, v6, v7;
    struct s_1418c9420_33 *v5;
    uint8_t local_120[258];

    if (__builtin_expect(!!(a1->f0x8_64 == 0), 0)) {
        v1 = 0;
    } else {
        *(uint16_u *)local_120 = 0;
        *(uint8_t *)&local_120[2] = 1;
        *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_120[72] = 0;
        *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_120[112] = 0;
        *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_120, 0, a2->f0x6138_64);
        sub_144ed0120(local_120, 1, sub_1418c9570(a2, 0));
        v2 = (struct s_1418c9420_32 *)a2->f0x6140_64;
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            v1 = sub_14519fae0(a1->f0x8_64, local_120);
            return v1;
        }
        v3 = v2->f0x2a78_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v5 != NULL) {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                v8 = (((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
                sub_144ed0120(local_120, 2, v8);
                v1 = sub_14519fae0(a1->f0x8_64, local_120);
                return v1;
            }
            v9 = 0;
        } else {
            v9 = 0;
        }
        sub_144ed0120(local_120, 2, v9);
        v1 = sub_14519fae0(a1->f0x8_64, local_120);
    }
    return v1;
}
