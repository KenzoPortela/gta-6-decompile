#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443f26d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_14379daa0.h"
#include "americas/src/sub_story/game/audio/audio_1443f2660.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int8_t class_14661bc70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f26d0_32 *v1;
    uint64_t v2, v3, v7;
    struct s_14379e6e0_1 *v4;
    struct s_1443f26d0_33 *v5;
    uint32_t v6, v9, v10, v11, v12;
    struct s_1443f26d0_34 *v8;
    bool v13;

    v1 = (struct s_1443f26d0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = __clobbered_r8;
        v3 = __clobbered_r9;
        v4 = NULL;
    } else {
        v5 = (struct s_1443f26d0_33 *)sub_144eda700(v1->f0x9c_32);
        if (v5 == NULL) {
            v2 = __clobbered_r8;
            v3 = __clobbered_r9;
            v4 = NULL;
        } else {
            v6 = v5->f0xfb0_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 != 0x1ffff) {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                if (v8 == NULL) {
                    v2 = (uint64_t)g_14abbe7c0;
                    v3 = __clobbered_r9;
                    v4 = NULL;
                } else {
                    v9 = v8->f0x30_32;
                    v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                    v11 = (v10 >> 17) & 0x3ff;
                    v12 = (v10 & v9) ^ v9;
                    v2 = v12;
                    v3 = v11;
                    v4 = (struct s_14379e6e0_1 *)((((v6 >> 22) ^ v11) | v12) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0);
                }
            } else {
                v2 = __clobbered_r8;
                v3 = __clobbered_r9;
                v4 = NULL;
            }
        }
    }
    v13 = (uint32_t)sub_14379e6e0(v1, v4, (v2 & 0xffffffffffffff00) | this->f0x10_8, (v3 & 0xffffffffffffff00) | this->f0x11_8, 0) == 0;
    return v13;
}
