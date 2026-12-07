#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc04d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"

uint64_t class_1461fa540::vf19(void *a2, struct s_1404e9210_1 *a3, uint32_t a4)
{
    void *v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0x51873c31)   == 0) {
        *(uint8_t *)a2 = 0;
        return 0;
    }
    v1 = *(ptr_u *)(this->f0x28_64 + ((uint64_t)a3->f0x20_32 << 3));
    return VCALL(v1, 19)(v1, a2, a3->f0x18_64, a4);
}
