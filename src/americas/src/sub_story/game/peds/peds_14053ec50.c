#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14053ec50.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/peds/peds_14053ed60.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/peds/peds_143651030.h"

uint64_t sub_14053ec50(struct s_14053ec50_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4, v7;
    uint64_t v5, v9, v10;
    void *v6, *v8;

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)(a1->f0x20_64 + ((uint64_t)(v1 - 1) << 3)) + 1;
    } else {
        v2 = 0;
    }
    sub_14053ed30(a2, a1, v2);
    v3 = a1->f0x1c_32;
    if (v3 == a1->f0x18_32) {
        v4 = v3 >> 1;
        ((void (*)(FD_ANYARGS))sub_143651030)((void *)a1 + 24, (v3 > 1 ? v4 : 1) + v3, v4);
        v5 = a1->f0x1c_32;
    } else {
        v5 = v3;
    }
    v6 = (void *)a1->f0x20_64;
    a1->f0x1c_32 = v5 + 1;
    if (v6 != NULL) {
        sub_14053ed20(v6 + ((uint64_t)(uint32_t)v5 << 3), v2, a3);
    }
    v7 = a1->f0xc_32;
    v8 = (void *)a1->f0x10_64;
    v9 = ((uint64_t)v7 << 4) + (uint64_t)v8;
    if (a3 == 0) {
        if (v7 != 0) {
            for (;;) {
                v10 = sub_1408296c0(*(uint64_u *)v8, *(uint64_u *)(v8 + 8));
                v8 = v8 + 16;
                if ((uint64_t)v8 == v9) break;
            }
        } else {
            v10 = v7;
        }
    } else if (v7 == 0) {
        v10 = v7;
    } else {
        for (;;) {
            v10 = sub_14053ed60(*(uint64_u *)v8, *(uint64_u *)(v8 + 8));
            v8 = v8 + 16;
            if ((uint64_t)v8 == v9) break;
        }
    }
    return v10;
}

struct s_14053ed20_0 *sub_14053ed20(struct s_14053ed20_0 *a1, uint32_t a2, uint8_t a3)
{
    a1->f0x0_32 = a2;
    a1->f0x4_8 = a3;
    return a1;
}

void sub_14053ed30(void *a1, void *a2, uint32_t a3)
{
    uint8_t local_28[16];

    sub_14013dc10(a1 + 24, local_28, a2);
    *(uint32_u *)(*(uint64_u *)local_28 + ((uint64_t)*(uint32_u *)&local_28[12] << 3) + 4) = a3;
    return;
}
