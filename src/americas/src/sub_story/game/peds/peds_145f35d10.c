#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f35d10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/scene/scene_1450ee3e0.h"
#include "americas/src/sub_story/game/peds/peds_145f35c80.h"

uint64_t sub_145f35d10(struct s_145f35d10_0 *a1, struct s_145f35d10_1 *a2)
{
    uint64_t v1, v3, v5, v6, v8;
    struct s_145f35d10_32 *v2;
    uint32_t v4, v9, v12;
    struct s_145f35d10_34 *v7;
    void *v10, *v13;
    struct s_145f35d10_33 *v11;

    v1 = a1->f0x0_64;
    v2 = (struct s_145f35d10_32 *)a1->f0x10_64;
    if (v1 != (uint64_t)sub_145f35c80) {
        return ((fn_t)v1)(v2, a2);
    }
    v3 = v2->f0x58_32;
    v4 = v2->f0x5c_32;
    v5 = v2->f0x50_64;
    if (v2->f0x60_8 == 1) {
        v6 = sub_1402339d0(a2, v5, v4, v3);
    } else {
        v6 = sub_1450ee8e0(a2, v5, v4, v3);
    }
    v2->f0x5c_32 = v2->f0x5c_32 + (uint32_t)v6;
    v7 = (struct s_145f35d10_34 *)(uint64_t)((uint32_t)v2->f0x46_16 - 1);
    v8 = v2->f0x20_64 + ((uint64_t)v7 << 1);
    *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
    if (a2->f0x5a_8 == 2) {
        v7 = (struct s_145f35d10_34 *)v2->f0x8_64;
        v9 = v7->f0x4_32;
        v10 = (void *)v7->f0x8_64;
        v7->f0x4_32 = v9 + 1;
        *(ptr_u *)(v10 + ((uint64_t)v9 << 3)) = a2;
    } else {
        v11 = (struct s_145f35d10_33 *)v2->f0x0_64;
        v12 = v11->f0x4_32;
        v13 = (void *)v11->f0x8_64;
        v11->f0x4_32 = v12 + 1;
        *(ptr_u *)(v13 + ((uint64_t)v12 << 3)) = a2;
        if (a2->f0x5b_8 == 21) {
            *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
        }
    }
    return (uint64_t)v7;
}
