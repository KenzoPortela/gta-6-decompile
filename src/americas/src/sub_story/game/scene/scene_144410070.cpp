#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144410070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/scene/scene_144410000.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14660e570::vf4(struct s_144410070_1 *a2)
{
    struct s_144410070_32 *v1;
    struct s_144410070_33 *v2;
    uint64_t v3, v4;
    void *v5, *v7;
    uint16_t v6;

    v1 = (struct s_144410070_32 *)a2->f0x98_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144410070_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((uint64_t)(sub_140de5ee0(v2->f0x9c_32)));
    if (v3 != 0) {
        v4 = (uint64_t)v1->f0x18_32 * 1392;
        v5 = (void *)(v3 + v4);
        v6 = *(uint16_u *)(((char *)(v5)) + 1192);
        if (v6 != 0) {
            v7 = *(ptr_u *)(*(uint64_u *)(((char *)(v5)) + 1184) + ((uint64_t)((uint32_t)v6 - 1) << 3));
            if (v7 != NULL) {
                return VCALL(v7, 26)(v7, v4);
            }
        }
    }
    return 0;
}
