#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f67f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/system/system_1400ea400.h"
#include "americas/src/sub_story/game/system/system_1400ea420.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144f67f50(void)
{
    uint64_t r9;
    int32_t v1, v8, v16, v17;
    uint64_t v2, v4, v5, v7, v9, v11, v18, v19;
    void *v3, *v6, *v10, *v12;
    struct s_144f67f50_32 *v13;
    uint8_t v14;
    struct s_144f67f50_33 *v15;
    uint8_t local_1418[32];
    uint8_t local_13f8[24];

    __chkstk();
    *(uint32_u *)&local_13f8[16] = 632;
    sub_1400ea400(local_13f8);
    v1 = *(uint32_u *)&local_13f8[8];
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)local_13f8;
        v4 = (uint64_t)v1 * 976;
        v5 = 0;
        v2 = 0;
        do {
            v6 = v3 + v5;
            v7 = *(uint64_u *)(v6 + 648);
            if (__builtin_expect(!!(*(uint8_t *)(v6 + 870) != 0), 1)) {
                r9 = (r9 & 0xffffffffffffff00) | 1;
            } else {
                r9 = (r9 & 0xffffffffffffff00) | (uint8_t)(v7 == 0);
            }
            if ((uint8_t)r9 == 0) {
                r9 = (uint32_t)v2;
                *(uint64_u *)(local_1418 + (r9 << 3) + 56) = v7;
                v2 = (uint32_t)v2 + 1;
            }
            v5 = v5 + 976;
        } while (v4 != v5);
    }
    *(uint32_u *)&local_13f8[20] = v2;
    sub_1400ea420(local_13f8);
    v8 = *(uint32_u *)&local_13f8[8];
    if (v8 != 0) {
        v9 = (uint64_t)v8 * 976;
        v10 = *(ptr_u *)local_13f8;
        v11 = 0;
        do {
            v12 = v10 + v11;
            if (*(uint8_t *)(v12 + 870) != 0) goto continue_b15;
            v13 = *(ptr_u *)(v12 + 648);
            if (v13 == NULL) goto continue_b15;
            v14 = v13->f0x30_8;
            v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
            v16 = (uint32_t)(((uint64_t)v13 - v15->f0x0_64) / v15->f0x8_32) << 2;
            if (__builtin_expect(!!(!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v14 << 4)) + ((uint64_t)(v16 >> 5) << 2)) >> (v16 & 0x1f)) & 1)), 0)) {
                v17 = v2 + 1;
                *(uint32_u *)&local_13f8[20] = v17;
                *(ptr_u *)(local_1418 + ((uint64_t)(uint32_t)v2 << 3) + 56) = v13;
                v2 = v17;
            }
        continue_b15:
            v11 = v11 + 976;
        } while (v9 != v11);
    }
    if ((uint32_t)v2 != 0) {
        v18 = (uint64_t)(uint32_t)v2 << 3;
        v19 = 0;
        do {
            sub_144f680a0(*(uint64_u *)(local_1418 + v19 + 56));
            v19 = v19 + 8;
        } while (v18 != v19);
    }
    return;
}

void sub_144f680a0(struct s_144f680a0_0 *a1)
{
    uint64_t v1;

    if ((a1->f0xf9_8 & 1) != 0) {
        *(uint8_t *)a1->f0xf0_64 = ~a1->f0x90_8;
        v1 = a1->f0xf0_64 + 1;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 8;
    }
    return;
}
