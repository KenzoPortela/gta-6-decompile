#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d150.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_1402338e0.h"
#include "americas/src/sub_story/game/audio/audio_14156d270.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_1452a4040.h"

void sub_14156d150(uint64_t a1, uint8_t a2, uint64_t a3, struct s_14156d150_3 *a4)
{
    uint8_t local_18[12];

    *(uint64_u *)local_18 = a3;
    *(uint32_u *)&local_18[8] = a2;
    ((void (*)(FD_ANYARGS))sub_14156d190)(local_18, a4, a1);
    sub_1402338e0(a4->f0x4_32, a4->f0x8_64); return;
}

void sub_14156d190(struct s_14156d190_0 *a1, struct s_14156d190_1 *a2)
{
    uint64_t r8;
    uint32_t v1, v7, v8;
    void *v2, *v5, *v10;
    uint64_t v3, v4, v6, v9;
    uint64_t local_40;

    if (a2->f0x4_32 != 0) {
        sub_1452a4040(a2);
    }
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + v4);
        local_40 = 0;
        sub_14156d270(v5, &local_40, r8);
        v6 = local_40;
        if (v6 != 0) {
            v7 = a2->f0x4_32;
            if (v7 == a2->f0x0_32) {
                v8 = v7 >> 1;
                ((void (*)(FD_ANYARGS))sub_1431f8b80)(a2, (v7 > 1 ? v8 : 1) + v7, (uint8_t)v8);
                v9 = a2->f0x4_32;
            } else {
                v9 = v7;
            }
            v10 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v9 + 1;
            *(uint64_u *)(v10 + ((uint64_t)(uint32_t)v9 << 3)) = v6;
        }
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    return;
}
