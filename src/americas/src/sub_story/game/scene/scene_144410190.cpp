#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144410190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_141926880.h"
#include "americas/src/sub_story/game/scene/scene_144410100.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

int8_t class_14660e510::vf4(struct s_14004dc20_0 *a2)
{
    void *v1, *v10, *v11;
    struct s_144410190_32 *v2;
    uint64_t v3, v5, v6, v12;
    struct s_144410190_33 *v4;
    uint32_t v7, v8, v9;

    v1 = (void *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144410190_32 *)sub_145453850(v1);
    if (v2 == NULL || v2->f0x1d8_8 != 0) {
        return 0;
    }
    v3 = v2->f0x28_16;
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = 0;
    v6 = 16;
    do {
        if (v5 >= v3) goto continue_14441024d;
        v7 = *(uint32_u *)(v2->f0x20_64 + v6);
        if (v7 == 0x1ffff) goto continue_14441024d;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v4->f0x30_32) != 0) goto continue_14441024d;
        if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_14441024d;
        v10 = (void *)v4->f0x0_64;
        if (v10 == NULL) goto continue_14441024d;
        v11 = ((char *)(v10)) + v8 * v4->f0x8_32;
        if (v11 == v1) goto continue_14441024d;
        v12 = sub_144dd7540(*(uint32_u *)(((char *)(v11)) + 156));
        if (v12 != 0) {
            return 1;
        }
    continue_14441024d:
        v5 = v5 + 1;
        v6 = v6 + 24;
    } while (v6 != 208);
    return 0;
}
