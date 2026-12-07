#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140669b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1404e1bc0.h"
#include "americas/src/sub_story/game/system/system_140f2ad50.h"

uint64_t class_146306770::vf13(struct s_140001830_35 *a2, struct s_140669b90_2 *a3)
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_140f2ad50_2 *v3;

    v1 = a3->f0x8_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_140f2ad50_2 *)a3->f0x0_64;
        v4 = (int64_t)v1 * 176;
        do {
            v2 = sub_140669bf0(this, ((struct s_140f2ad50_1 *)(a2)), v3, a2->f0x10_64 + 0xd9f0);
            v3 = ((struct s_140f2ad50_2 *)(((char *)((void *)v3)) + 176));
            v4 = v4 - 176;
        } while (v4 != 0);
    }
    return v2;
}

uint64_t sub_140669bf0(struct class_146306770 *a1, struct s_140f2ad50_1 *a2, struct s_140f2ad50_2 *a3, uint64_t a4)
{
    return sub_140f2ad50(a1, a2, a3, a4);
}
