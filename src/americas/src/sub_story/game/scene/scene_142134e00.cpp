#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142134e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"

int32_t class_1466bc780::vf28()
{
    uint32_t v1, v4, v5, v7, v12;
    uint64_t v2, v8, v9;
    struct s_142134e00_32 *v3;
    struct s_142134e00_34 *v6;
    uint16_t v10;
    struct s_142134e00_33 *v11;
    struct s_1402895d0_0 *v13;

    v1 = this->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 1;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 1;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        return 1;
    }
    sub_14505a930(sub_144eb3550(*(uint32_u *)(this->f0x10_64 + 156)), 6, 1);
    v6 = (struct s_142134e00_34 *)sub_14198efc0(this->f0x1f0_32);
    v7 = (uint32_t)this->f0x268_16 & 0xffffffdf;
    this->f0x268_16 = v7;
    if (v6 != NULL && ((uint32_t)this->f0x26a_16 & 0x100) == 0) {
        v8 = ((uint64_t)(sub_144eb3550(v6->f0x9c_32)));
        if (v8 == 0) {
            v9 = sub_144fe3840(v6, 0);
            v10 = (uint8_t)v9 | this->f0x268_16;
        } else {
            v10 = v7 | ((uint32_t)(uint8_t)sub_144dd09e0(((void *)(v8 + 128)), 8) << 5);
        }
        this->f0x268_16 = v10;
    }
    v11 = (struct s_142134e00_33 *)this->f0x10_64;
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = (struct s_1402895d0_0 *)sub_144da0df0(v11->f0x9c_32);
        if (v13 == NULL) {
            v12 = 0;
        } else {
            sub_1402895d0(v13);
            v12 = 0;
        }
    }
    return v12;
}
