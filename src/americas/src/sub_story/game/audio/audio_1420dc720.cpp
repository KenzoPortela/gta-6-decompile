#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420dc720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t class_146621970::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dc720_32 *v1;
    struct s_1420dc720_33 *v2;
    struct s_1420dc720_34 *v3;
    uint32_t v4, v6, v7;
    struct s_1420dc720_35 *v5;
    void *v8;
    struct s_1420dc720_36 *v9;
    struct s_1420dc720_37 *v10;

    v1 = (struct s_1420dc720_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420dc720_33 *)sub_1450e1520(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420dc720_34 *)v2->f0x88_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x18_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return 0;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 != NULL) {
        v9 = (struct s_1420dc720_36 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
        if (v9 != NULL) {
            v10 = (struct s_1420dc720_37 *)v9->f0x780_64;
            if (v10 != NULL) {
                return sub_1450aae20(v10->f0xc4_32);
            }
        }
    }
    return 0;
}
