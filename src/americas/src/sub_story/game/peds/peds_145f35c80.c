#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f35c80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/scene/scene_1450ee3e0.h"

uint64_t sub_145f35c80(struct s_145f35c80_0 *a1, struct s_145f35c80_1 *a2)
{
    uint64_t v1, v3, v4, v6;
    uint32_t v2, v7, v10;
    struct s_145f35c80_33 *v5;
    void *v8, *v11;
    struct s_145f35c80_32 *v9;

    v1 = a1->f0x58_32;
    v2 = a1->f0x5c_32;
    v3 = a1->f0x50_64;
    if (a1->f0x60_8 == 1) {
        v4 = sub_1402339d0(a2, v3, v2, v1);
    } else {
        v4 = sub_1450ee8e0(a2, v3, v2, v1);
    }
    a1->f0x5c_32 = a1->f0x5c_32 + (uint32_t)v4;
    v5 = (struct s_145f35c80_33 *)(uint64_t)((uint32_t)a1->f0x46_16 - 1);
    v6 = a1->f0x20_64 + ((uint64_t)v5 << 1);
    *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
    if (a2->f0x5a_8 == 2) {
        v5 = (struct s_145f35c80_33 *)a1->f0x8_64;
        v7 = v5->f0x4_32;
        v8 = (void *)v5->f0x8_64;
        v5->f0x4_32 = v7 + 1;
        *(ptr_u *)(v8 + ((uint64_t)v7 << 3)) = a2;
    } else {
        v9 = (struct s_145f35c80_32 *)a1->f0x0_64;
        v10 = v9->f0x4_32;
        v11 = (void *)v9->f0x8_64;
        v9->f0x4_32 = v10 + 1;
        *(ptr_u *)(v11 + ((uint64_t)v10 << 3)) = a2;
        if (a2->f0x5b_8 == 21) {
            *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
        }
    }
    return (uint64_t)v5;
}
