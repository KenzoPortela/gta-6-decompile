#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

int32_t sub_1400485b0(struct s_1400485b0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t r14;
    uint32_t v1, v4, v11;
    uint64_t v2, v3, v6, v7, v8, v9, v10;
    struct s_14513cd50_0 *v5;
    void *v12;

    v1 = (r14 & 0xffffffffffffff00) | 1;
    if (a1->f0xf0_64 == 0) {
        return v1;
    }
    if (a1->f0x64_32 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            if ((uint8_t)sub_14513cab0(*(uint64_u *)(a1->f0x68_64 + v2), a1->f0xe0_64, a1->f0x100_64, a4, a1->f0xe8_64 != 0) == 0) {
                return 0;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < a1->f0x64_32);
    }
    v4 = a1->f0x4_32;
    if (v4 == 0) {
        return v1;
    }
    if (a4 != 0) {
        v5 = (struct s_14513cd50_0 *)a1->f0x8_64;
        v6 = 1;
        v7 = 0;
        for (;;) {
            v8 = sub_14513cd50(v5, a1, 0, a2, a3, a1->f0xe0_64, a1->f0x100_64, a4);
            v1 = v8;
            if ((uint8_t)v8 == 0 || v6 >= a1->f0x4_32) {
                return v1;
            }
            v7 = v7 + 1;
            v5 = (struct s_14513cd50_0 *)(v7 * 40 + a1->f0x8_64);
            v6 = v6 + 1;
        }
    }
    v9 = 0;
    v10 = 0;
    v11 = v4;
    do {
        v12 = (void *)(a1->f0x8_64 + v9);
        if ((*(uint8_t *)(v12 + 36) & 0x7f) != 0) goto continue_b15;
        if ((uint8_t)sub_14513cd50(v12, a1, 0, a2, a3, a1->f0xe0_64, a1->f0x100_64, 0) == 0) {
            return 0;
        }
        v11 = a1->f0x4_32;
    continue_b15:
        v10 = v10 + 1;
        v9 = v9 + 40;
    } while (v10 < v11);
    return v1;
}
