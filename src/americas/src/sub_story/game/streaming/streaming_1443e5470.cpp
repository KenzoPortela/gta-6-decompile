#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443e5470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/audio/audio_1443e53e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t class_1466218b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e5470_32 *v1;
    struct s_1443e5470_33 *v2;
    struct s_1443e5470_34 *v3;
    uint64_t v4, v5;
    int32_t v6;
    void *v7, *v13;
    struct s_1443e5470_35 *v8;
    uint32_t v9, v11, v12;
    struct s_1443e5470_36 *v10;

    v1 = (struct s_1443e5470_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443e5470_33 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v2 != NULL && v2->f0x30_8 == 4) {
        v3 = (struct s_1443e5470_34 *)sub_144eaa5a0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_14254cfb0(((struct s_14254cfb0_0 *)(v3->f0x28_64)), v3->f0x338_32, this->f0x20_32);
            return (uint32_t)v4 == this->f0x1c_32;
        }
    }
    v5 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
    if (v5 == 0) {
        return 0;
    }
    v6 = this->f0x18_32;
    if (v6 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v6 & 0x3f)) & 1) == 0) {
        v7 = (void *)&g_14ab6c948;
    } else {
        v7 = (void *)(v5 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v6 << 2)) * 40 + 136);
    }
    v8 = ((struct s_140003730_35 *)(*(ptr_u *)v7));
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8->f0x18_32;
    if (v9 == 0x1ffff) {
        return 0;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if ((~v12 & v10->f0x30_32) == 0) {
        if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
            v13 = (void *)v10->f0x0_64;
            if (v13 != NULL) {
                v3 = (struct s_1443e5470_34 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v13)) + v11 * v10->f0x8_32 + 156));
                if (v3 != NULL) {
                    v4 = sub_14254cfb0(((struct s_14254cfb0_0 *)(v3->f0x28_64)), v3->f0x338_32, this->f0x20_32);
                    return (uint32_t)v4 == this->f0x1c_32;
                }
            }
        }
    }
    return 0;
}
