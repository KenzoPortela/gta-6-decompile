#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c6350.h"
#include "americas/src/sub_story/game/audio/audio_140078560.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

void sub_1400c6350(struct s_1400c6350_0 *a1, struct s_1400c6350_1 *a2, uint16_t a3)
{
    struct s_1400c6350_1 *v1;
    struct s_1400c6350_32 *v2, *v5;
    uint16_t v3, v6;
    uint32_t v4, v7;
    uint8_t v8, v9, v10;

    v1 = (struct s_1400c6350_1 *)a1->f0xd0_64;
    if (v1 == a2) {
        return;
    }
    if (__builtin_expect(!!(((a2 == NULL) | (v1 == NULL)) == 0), 1)) {
        v2 = (struct s_1400c6350_32 *)a2->f0x30_64;
        v3 = v2->f0x8_16;
        if (__builtin_expect(!!(v3 < 0x5dc1), 1)) {
            v4 = 0x5dc0;
        } else if (v3 > 0x7d00) {
            v4 = v3 > 0xac44 ? (uint32_t)0xbb80 : 0xac44;
        } else {
            v4 = 0x7d00;
        }
        v5 = (struct s_1400c6350_32 *)v1->f0x30_64;
        v6 = v5->f0x8_16;
        if (__builtin_expect(!!(v6 < 0x5dc1), 1)) {
            v7 = 0x5dc0;
        } else if (v6 > 0x7d00) {
            v7 = v6 > 0xac44 ? (uint32_t)0xbb80 : 0xac44;
        } else {
            v7 = 0x7d00;
        }
        if (v4 != v7) {
            return;
        }
        if (v2->f0x1c_8 != v5->f0x1c_8) {
            return;
        }
        a1->f0xd0_64 = (uint64_t)a2;
        a1->f0x118_32 = a2->f0x54_32;
    } else {
        a1->f0xd0_64 = (uint64_t)a2;
        if (a2 != NULL) {
            a1->f0x118_32 = a2->f0x54_32;
        }
    }
    a1->f0x100_16 = a3;
    v8 = a1->f0x28_8;
    if ((v8 & 1) == 0) {
        a1->f0x28_8 = v8 | 2;
    }
    v9 = a1->f0x58_8;
    if ((v9 & 1) == 0) {
        a1->f0x58_8 = v9 | 2;
    }
    v10 = a1->f0x88_8;
    if ((v10 & 1) == 0) {
        a1->f0x88_8 = v10 | 2;
    }
    return;
}
