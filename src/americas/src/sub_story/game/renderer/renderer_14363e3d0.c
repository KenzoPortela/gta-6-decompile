#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14363e3d0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/physics/physics_14363dd60.h"
#include "americas/src/sub_story/game/peds/peds_14363df50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_146484180__vf1(uint64_t a1, struct s_144e6e530_1 *a2, uint64_t a3, struct s_14363e3d0_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v6, v7;
    uint32_t v2, v3, v4;
    void *v5, *v8;
    struct s_14363df50_2 *v9;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    v4 = a4->f0x2c_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a4->f0x30_64;
    v6 = (uint64_t)v4 << 5;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v5 + v7 + 16);
        if (v8 == NULL) goto continue_b5;
        v9 = (struct s_14363df50_2 *)VCALL(v8, 4)(v8);
        if ((((void *)v9 == a4) | (v9 == NULL)) == 0) {
            sub_14363df50(a2, a3, v9, v2, v3, v1);
        }
    continue_b5:
        v7 = v7 + 32;
    } while (v6 != v7);
    return;
}
