#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1414af3f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1414af520.h"
#include "americas/src/sub_story/game/scene/scene_143cf2640.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

uint64_t class_1461f7650::vf130()
{
    uint32_t v1, v4, v5, v7, v15;
    struct s_1414af3f0_32 *v2;
    int32_t v3, v10;
    void *v6, *v11;
    uint64_t v8, v12, v13, v14;
    struct s_1414af3f0_33 *v9;
    struct s_1414af3f0_35 *v16;

    v1 = this->f0x9c_32;
    v2 = (struct s_1414af3f0_32 *)sub_14518cf60(v1);
    if (v2 != NULL) {
        v3 = v2->f0x24_32;
        if (v3 < 1) {
            v4 = v1;
        } else {
            v5 = 0;
            do {
                v6 = (void *)sub_144f2e340(((void *)(v2->f0x28_64)), v5);
                VCALL(v6, 10)(v6, 3);
                v7 = v5 + 1;
                v5 = v7;
            } while ((uint32_t)v3 != v5);
            v4 = this->f0x9c_32;
        }
    } else {
        v4 = v1;
    }
    if ((uint8_t)(this->f0xfa_8 - 9) < 3) {
        v8 = ((uint64_t)(((char *)(sub_144db7a10(v4))) + 545));
        *(uint8_t *)v8 = *(uint8_t *)v8 | 0x20;
        v4 = this->f0x9c_32;
    }
    v9 = (struct s_1414af3f0_33 *)sub_14515d910(v4);
    if (v9 != NULL) {
        if ((v9->f0x11_8 & 1) != 0) {
            sub_143cf3d00(v9);
        }
        v10 = v9->f0x94_32;
        if (v10 >= 1) {
            v11 = (void *)v9->f0x98_64;
            v12 = 0;
            do {
                v13 = v12 + 1;
                v14 = *(uint64_u *)(((char *)(v11)) + (v12 << 3)) + 4496;
                *(uint64_u *)v14 = (*(uint64_u *)v14 & 0xfffffffffff9ffff) | 0x40000;
                v12 = v13;
            } while ((uint64_t)v10 != v12);
        }
    }
    v15 = this->f0x9c_32;
    v16 = (struct s_1414af3f0_35 *)sub_144e25990(v15);
    if (v16 != NULL && *(uint32_u *)(v16->f0x18_64 + 16) != 0) {
        sub_1401e0ae0(v15);
    }
    sub_1414af520(((struct s_1400016d0_33 *)(this)));
    return sub_1414af630(this);
}
