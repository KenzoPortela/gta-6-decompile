#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14157edc0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/audio/audio_14290e680.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"

void sub_14157edc0(struct s_14157edc0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    if (*(uint16_u *)&g_14ab76120 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            ((void (*)(FD_ANYARGS))sub_14157ee10)(*(uint64_u *)&g_14ab76118 + v1, a1->f0x44_32 == 20, a3);
            v2 = v2 + 1;
            v1 = v1 + 48;
            a3 = __clobbered_r8;
        } while (v2 < *(uint16_u *)&g_14ab76120);
    }
    return;
}

void sub_14157ee10(struct s_14157ee10_0 *a1, uint8_t a2)
{
    uint8_t v1, v2, v4;
    uint32_t v3, v5, v6, v7, v8, v13;
    struct s_14157ee10_32 *v9;
    uint64_t v10, v11, v12;

    v1 = a1->f0x28_8;
    v2 = v1;
    v3 = a1->f0x2c_32;
    v4 = ~v1 & (v3 == 0);
    if (a2 == 0) {
        if (v3 != 0) {
            v5 = v3 - 1;
            a1->f0x2c_32 = v5;
            v6 = v5;
            v7 = v6;
        } else {
            v7 = 0;
        }
    } else {
        a1->f0x28_8 = 0;
        v8 = v3;
        v2 = 0;
        v7 = v8;
    }
    if (((v4 | ((v7 != 0) | v2)) & 1) != 0) {
        return;
    }
    v9 = (struct s_14157ee10_32 *)a1->f0x0_64;
    if (v9->f0x11c_32 == 0) {
        return;
    }
    v10 = 104;
    v11 = 0;
    do {
        v12 = v9->f0x120_64 + v10;
        v13 = *(uint32_u *)(v12 + 4);
        if (v13 == 14) {
            if ((uint8_t)sub_1405dd380(v9, (uint32_t)v11) != 0) {
                sub_14290f140((uint64_t)*(uint32_u *)v12 * 88 + *(uint64_u *)(a1->f0x0_64 + 256));
            }
        } else {
            if (v13 != 3) goto continue_b14;
            if ((uint8_t)sub_1405dd380(v9, (uint32_t)v11) != 0) {
                sub_14290e680(*(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 80) + ((uint64_t)*(uint32_u *)v12 << 7)));
            }
        }
    continue_b14:
        v9 = (struct s_14157ee10_32 *)a1->f0x0_64;
        v11 = v11 + 1;
        v10 = v10 + 128;
    } while (v11 < v9->f0x11c_32);
    return;
}
