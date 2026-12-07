#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142ccf5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1406afcb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/network/network_142ccf570.h"

uint64_t class_146361d90::vf19(struct s_14055b390_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4;

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(*(uint64_u *)(((char *)(v1)) + 40) + ((uint64_t)v3 << 2));
    if ((~v4 & *(uint32_u *)(((char *)(v1)) + 48)) != 0) {
        return (uint64_t)v1;
    }
    if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v5 = *(ptr_u *)v1;
        if (v5 != NULL) {
            v1 = (void *)sub_1406afd10(*(uint32_u *)(((char *)(v5)) + v3 * *(uint32_u *)(((char *)(v1)) + 8) + 156));
            if (v1 != NULL) {
                return sub_14285b660(((struct s_1413b0020_0 *)(((char *)(v1)) + 88)), this->f0x8_32, this->f0xc_32);
            }
        }
    }
    return (uint64_t)v1;
}
