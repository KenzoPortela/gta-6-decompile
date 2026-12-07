#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fa10d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/peds/peds_144ed07e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t class_14621da60::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v2, v6, v9, v10;
    struct s_141fa10d0_32 *v3;
    struct s_141fa10d0_33 *v4;
    uint64_t v5, v7, v11;
    struct s_141fa10d0_34 *v8;

    if (this->f0xa8_64 == 0) {
        v1 = 313;
    } else {
        v2 = a2->f0x9c_32;
        v3 = (struct s_141fa10d0_32 *)sub_144fdf400(v2);
        if (v3 == NULL || (v3->f0xdb4_8 & 1) == 0) {
            if ((uint8_t)sub_144db7b40(v2) != 0) {
                v1 = 9;
            } else {
                if (this->f0x1e3_8 != 0) {
                    return 1;
                }
                v4 = (struct s_141fa10d0_33 *)sub_144f013e0(v2);
                if (v4 == NULL) {
                    return 1;
                }
                if ((v4->f0x5a1_8 & 1) != 0) {
                    v5 = ((uint64_t)(sub_144ed07e0(v4)));
                    v6 = this->f0xa0_32;
                    v7 = (uint64_t)v6 & 0x1ffff;
                    if (v7 != 0x1ffff) {
                        v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                        if (v8 != NULL) {
                            v9 = v8->f0x30_32;
                            v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                            v11 = (((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
                            return v5 == v11 ? (uint32_t)1 : 59;
                        }
                    }
                    v11 = 0;
                    return v5 == v11 ? (uint32_t)1 : 59;
                }
                v1 = 314;
            }
        } else {
            v1 = 496;
        }
    }
    return v1;
}
