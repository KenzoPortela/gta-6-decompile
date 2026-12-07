#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14500ff60.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void sub_14500ff60(struct s_14500ff60_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a2;
    v1 = a1->f0xb00_32;
    sub_14500ff90(v1, (void *)a1 + 2528, local_28);
    return;
}

void sub_14500ff90(uint32_t a1, void *a2, struct s_14500ff90_2 *a3)
{
    uint64_t v1, v7, v8, v9;
    uint32_t v2, v3, v4, v5, v6, v10, v11;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(a2 + (v1 << 2));
        v3 = ctz32(v2);
        if (v3 > 31) goto continue_b7;
        v4 = (uint32_t)v1 << 5;
        v5 = v3;
        v6 = v2;
        do {
            v7 = a3->f0x0_64;
            v8 = a3->f0x8_64;
            v9 = v5 | v4;
            if (v7 == 0) {
                ((fn_t)v8)(v9);
            } else {
                ((fn_t)v8)(v7, v9);
            }
            v10 = v6 & ~((uint32_t)1 << (v5 & 0x1f));
            v11 = ctz32(v10);
            v5 = v11;
            v6 = v10;
        } while (v5 < 32);
    continue_b7:
        v1 = v1 + 1;
    } while (v1 != a1);
    return;
}
