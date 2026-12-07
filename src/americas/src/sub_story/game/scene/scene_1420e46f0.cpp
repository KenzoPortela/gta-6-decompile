#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420e46f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1410bf320.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeec30.h"
#include "americas/src/sub_story/game/camera/camera_141b723a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/camera/camera_1440b7020.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1466117b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e46f0_33 *v1, *v9, *v13;
    uint32_t v2, v6, v8, v15;
    struct s_1418bcb80_0 *v3;
    uint64_t v4, v10, v11, v14, v17, v18;
    struct s_1420e46f0_36 *v5;
    struct s_1420e46f0_37 *v7;
    struct s_1420e46f0_39 *v12;
    struct s_1410bf490_2 *v16;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_34;

    v1 = (struct s_1420e46f0_33 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_40 = 0;
    }
    if (this->f0x28_8 == 1) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_1418bcb80_0 *)sub_1450da490(v2);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (struct s_1420e46f0_36 *)sub_1418bcb80(v3);
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v6 = v5->f0xe8_32;
                if (v6 != 0) {
                    v7 = (struct s_1420e46f0_37 *)sub_144f3f020(v2);
                    if (v7 != NULL) {
                        v8 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v7->f0x30_64)), ((void *)(v7->f0x40_64)), v6))) + 8);
                        v9 = (struct s_1420e46f0_33 *)sub_144de7c70(v8);
                        if (v9 != NULL) {
                            sub_144fa4df0(&local_48, v9);
                            v10 = (uint64_t)&local_48;
                            v4 = *(uint64_u *)v10;
                            v11 = ~v4 & this->f0x18_64;
                            if (v11 == 0) {
                                return (this->f0x20_64 & v4) == 0;
                            }
                            return 0;
                        }
                    }
                }
                v12 = (struct s_1420e46f0_39 *)sub_144e6ea20(a2, this->f0x14_32);
                if (v12 == NULL) {
                    v13 = NULL;
                } else {
                    v13 = ((uint32_t)28 >> (v12->f0x30_32 & 0x1f)) & 1 ? v1 : NULL;
                }
                sub_1440b7020(v5, &local_48, v13, v1);
                v14 = local_48;
                local_34 = 0x3fffff;
                sub_1400bf810(v14, &local_34, 0);
                v15 = local_34;
                if ((~v15 & 0x3fffff) == 0) {
                    v4 = 0;
                    v11 = ~v4 & this->f0x18_64;
                    if (v11 == 0) {
                        return (this->f0x20_64 & v4) == 0;
                    }
                    return 0;
                }
                v16 = (struct s_1410bf490_2 *)sub_144e929d0(v15);
                if (v16 == NULL) {
                    v4 = 0;
                } else {
                    sub_142fef300(((struct s_142fef300_0 *)(*(uint64_u *)&g_14ab7f650)), v16, &local_40);
                    v17 = (uint64_t)&local_40;
                    v4 = *(uint64_u *)v17;
                }
            }
        }
    } else {
        sub_144fa4df0(&local_48, v1);
        v18 = (uint64_t)&local_48;
        v4 = *(uint64_u *)v18;
    }
    v11 = ~v4 & this->f0x18_64;
    if (v11 == 0) {
        return (this->f0x20_64 & v4) == 0;
    }
    return 0;
}
