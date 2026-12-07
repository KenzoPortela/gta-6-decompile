#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b571f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/script/script_14196bb80.h"
#include "americas/src/sub_story/game/peds/peds_141b57290.h"

void sub_141b571f0(struct s_141b571f0_0 *a1, uint64_t a2, void *a3)
{
    struct s_141b571f0_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5;
    struct s_141b571f0_33 *v6;
    uint64_t local_150;
    uint8_t local_148[264];

    v1 = (struct s_141b571f0_32 *)a1->f0xc8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    do {
        v6 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6->f0x0_32 == (uint32_t)a2) {
            sub_14196bb80(((struct s_14196bb80_0 *)(local_148)), a3);
            local_150 = (uint64_t)a1;
            ((struct class_1465ba800 *)((struct class_1465ba800 *)local_148))->vf6(((uint64_t)(&local_150)));
            v7 = (void *)v6->f0x8_64;
            VCALL(v7, 1)(v7, local_148);
            a2 = (uint32_t)a2;
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}
