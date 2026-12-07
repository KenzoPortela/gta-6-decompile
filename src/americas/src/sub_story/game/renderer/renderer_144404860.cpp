#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144404860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1444047f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t class_146613b50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144404860_32 *v1;
    uint64_t v2;
    int32_t v3;
    void *v4, *v10;
    struct s_144404860_33 *v5;
    uint32_t v6, v8, v9;
    struct s_144404860_34 *v7;
    struct s_144404860_35 *v11;

    v1 = (struct s_144404860_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = this->f0x14_32;
    if (v3 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v3 & 0x3f)) & 1) == 0) {
        v4 = (void *)&g_14ab6c948;
    } else {
        v4 = (void *)(v2 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v3 << 2)) * 40 + 136);
    }
    v5 = ((struct s_140003730_35 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x18_32;
    if (v6 == 0x1ffff) {
        return 0;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return 0;
    }
    if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
        v10 = (void *)v7->f0x0_64;
        if (v10 != NULL) {
            v11 = (struct s_144404860_35 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
            if (v11 != NULL) {
                return (v11->f0x11c8_8 & 0xc0) == 64;
            }
        }
    }
    return 0;
}
