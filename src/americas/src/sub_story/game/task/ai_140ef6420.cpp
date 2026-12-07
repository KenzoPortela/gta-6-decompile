#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ef6420.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"

uint64_t class_1461fa540::vf26(struct s_140ef6420_1 *a2)
{
    uint64_t v1;
    struct s_140ef6420_32 *v2;
    void *v3;

    v1 = VCALL(a2, 0)(a2, 0x51873c31);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_140ef6420_32 *)a2->f0x18_64;
    v2->f0x8_64 = a2->f0x8_64;
    v2->f0x12_8 = a2->f0x12_8;
    v3 = *(ptr_u *)(this->f0x28_64 + ((uint64_t)a2->f0x20_32 << 3));
    return VCALL(v3, 26)(v3, v2);
}
