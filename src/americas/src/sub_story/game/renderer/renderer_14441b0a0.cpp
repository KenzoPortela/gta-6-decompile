#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14441b0a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeec30.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e9030.h"
#include "americas/src/sub_story/game/camera/camera_1440b7020.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t class_1466099b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441b0a0_32 *v1;
    struct s_14132ff90_0 *v2;
    struct s_1440b7020_0 *v3;
    struct s_14441b0a0_33 *v4, *v5;
    uint64_t v6, v9, v10;
    uint16_t v7;
    void *v8;
    uint8_t v11;
    bool v12;
    uint64_t local_28;

    v1 = (struct s_14441b0a0_32 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_14132ff90_0 *)((void * (*)(FD_ANYARGS))sub_1450da490)(v1->f0x9c_32, 28);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14132ff90(v2) == 0) {
        return 0;
    }
    v3 = (struct s_1440b7020_0 *)sub_1418bcb80(v2);
    if (v3 == NULL) {
        return 0;
    }
    if (this->f0x20_16 == 0) {
        return 1;
    }
    v4 = (struct s_14441b0a0_33 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = ((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1 ? v4 : NULL;
    }
    sub_1440b7020(v3, &local_28, v5, v1);
    v6 = local_28;
    if (v6 == 0) {
        return 0;
    }
    v7 = this->f0x20_16;
    if (v7 == 0) {
        return 0;
    }
    v8 = (void *)this->f0x18_64;
    v9 = ((uint64_t)v7 << 3) - 8;
    v10 = 0;
    v11 = v7;
    for (;;) {
        v12 = v6 == *(uint64_u *)(((char *)(v8)) + v10);
        v11 = v12;
        if (v12) {
            return v11;
        }
        if (v9 != v10) {
            v10 = v10 + 8;
        } else {
            break;
        }
    }
    return v11;
}
