#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc0530.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_1452da520.h"

int32_t class_1461fa450::vf19(void *a2, struct s_1404e9260_1 *a3, uint8_t a4)
{
    uint32_t v1;
    void *v2, *v3;

    *(uint8_t *)a2 = 0;
    if (a4 != 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0xc66ad4e6)   == 0) {
        return 0;
    }
    v1 = (uint32_t)sub_1452da520(this, 1, a3);
    if (v1 != -1) {
        v2 = *(ptr_u *)(this->f0x38_64 + ((uint64_t)v1 << 3));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xa77fda54)   == 0) {
            return 0;
        }
        v3 = ((char *)(v2)) + 24;
    } else {
        if (a3->f0x7c_32 != 0) {
            return 0;
        }
        v3 = ((char *)((void *)this)) + 16;
    }
    return *(uint32_u *)v3;
}
