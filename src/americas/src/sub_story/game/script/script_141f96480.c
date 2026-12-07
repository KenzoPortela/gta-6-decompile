#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f96480.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"

void sub_141f96480(struct s_141f96480_0 *a1)
{
    uint8_t v1;
    struct s_141f96480_32 *v2;
    int16_t v3;
    void *v4, *v5;
    struct s_144e3f970_0 *v6;
    uint64_t v7;

    v1 = a1->f0x51a_8;
    a1->f0x51a_8 = v1 & 0xfd;
    v2 = (struct s_141f96480_32 *)a1->f0x100_64;
    v3 = *(uint16_u *)(v2->f0x1a8_64 + 52);
    if (v3 < 1) {
        return;
    }
    v4 = (void *)a1->f0x158_64;
    v5 = (void *)a1->f0x180_64;
    v6 = (struct s_144e3f970_0 *)v2->f0x170_64;
    v7 = 0;
    do {
        if ((uint8_t)sub_144e3f970(v6, (uint16_t)v7) != 0) goto continue_b4;
        if (0.0f > *(float_u *)(v4 + (uint64_t)(uint32_t)*(int16_u *)(v5 + (v7 << 1)) * 24)) {
            a1->f0x51a_8 = v1 | 2;
            break;
        }
    continue_b4:
        v7 = v7 + 1;
    } while ((uint64_t)v3 != v7);
    return;
}
