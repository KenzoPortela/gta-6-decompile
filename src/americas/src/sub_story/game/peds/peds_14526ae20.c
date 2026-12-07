#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526ae20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_140302490.h"
#include "americas/src/sub_story/game/peds/peds_140435600.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"

void sub_14526ae20(struct s_14526ae20_0 *a1, uint8_t a2)
{
    struct s_14526ae20_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_14526ae20_33 *v4;

    v1 = (struct s_14526ae20_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x10_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            return;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
            return;
        }
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
            return;
        }
    }
    if ((uint8_t)sub_14526aec0(v1, v2, a2) == 0) {
        sub_140435600(a1); return;
    }
    v1->f0x97_8 = v1->f0x97_8 | 0x20;
    return;
}

int8_t sub_14526aec0(struct s_14526aec0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x84_8;
    if ((v1 & 0x40) != 0 || (a3 == 0 && (a1->f0x83_8 & 1) != 0)) {
        return 0;
    }
    if (a1->f0x90_8 == 4 || ((a1->f0x94_8 & 4) != 0 && ((v1 | a1->f0x96_8) & 0x20) == 0)) {
        return 0;
    }
    if (((a1->f0x93_8 & 2) == 0 && (a1->f0x81_8 & 2) == 0) || a1->f0x78_8 != 0 || a1->f0x88_8 != 0) {
        v2 = sub_1451c6b60(a1, a2);
        if ((uint8_t)v2 != 0) {
            return sub_140302490(a1, a2);
        }
        return a1->f0x91_8 > 1;
    }
    return 0;
}
