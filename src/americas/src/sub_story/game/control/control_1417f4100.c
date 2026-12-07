#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f4100.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/audio/audio_1451d3c40.h"

void sub_1417f4100(struct s_1417f4100_0 *a1, uint128_t a2, void *a3, uint8_t a4)
{
    int64_t v1;

    if ((int32_t)a1->f0x840_32 >= 1) {
        v1 = 0;
        do {
            sub_1417f4160(*(uint64_u *)((void *)a1 + (v1 << 3) + 64), a2, a3, a4);
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x840_32);
    }
    return;
}

void sub_1417f4160(struct s_1417f4170_0 *a1, uint128_t a2, uint64_t a3, uint8_t a4)
{
    sub_1417f4170(a1, a2, a3, a4); return;
}

void sub_1417f4170(struct s_1417f4170_0 *a1, double a2, uint64_t a3, uint8_t a4)
{
    void *v1;
    uint32_t v2, v4, v10;
    uint64_t v3, v5, v6, v7, v8, v11;
    struct s_1417f4170_32 *v9;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (void *)a1 + 344;
    sub_140004b40(v1);
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        sub_144d9dab0(v1);
        return;
    }
    if (a4 == 0) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = a1->f0x18_64 + (v3 << 3);
            if (*(uint32_u *)(*(uint64_u *)v5 + 144) != 4) goto continue_b12;
            local_50 = 0;
            local_58 = a3;
            v6 = sub_1451d3c40(a1->f0x8_16);
            if (v6 != 0) {
                local_50 = as_u64(a2 + *(double_u *)v6);
            }
            sub_1401272f0(*(uint64_u *)v5);
            v4 = a1->f0x14_32;
        continue_b12:
            v3 = v3 + 1;
            if (v3 >= v4) {
                sub_144d9dab0(v1);
                return;
            }
        }
    } else {
        v7 = 0;
    }
    do {
        v8 = v7 << 3;
        v9 = *(ptr_u *)(a1->f0x18_64 + v8);
        if (v9->f0x90_32 != 4) goto continue_b3;
        v10 = v9->f0x54_32;
        if (v10 != 5) {
            if (v10 != 4) goto continue_b3;
            if ((uint8_t)sub_1451cca70(v9->f0x50_16) == 0) goto continue_b3;
        }
        local_50 = 0;
        local_58 = a3;
        v11 = sub_1451d3c40(a1->f0x8_16);
        if (v11 != 0) {
            local_50 = as_u64(a2 + *(double_u *)v11);
        }
        sub_1401272f0(*(uint64_u *)(a1->f0x18_64 + v8));
    continue_b3:
        v7 = v7 + 1;
    } while (v7 < a1->f0x14_32);
    sub_144d9dab0(v1);
    return;
}
