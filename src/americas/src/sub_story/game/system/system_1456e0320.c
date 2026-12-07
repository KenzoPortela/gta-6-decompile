#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456e0320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"

void *sub_1456e0320(uint32_t a1)
{
    struct s_1456e0320_32 *v1;
    struct s_144f3ea40_0 *v2;
    struct s_1456e0320_33 *v3;
    uint32_t v4, v6, v7, v8, v10, v12, v13, v14;
    struct s_1456e0320_36 *v5;
    struct s_1456e0320_34 *v9;
    struct s_1456e0320_37 *v11;
    void *v15;
    struct s_1456e0320_35 *v16;
    struct s_1456e0320_38 *v17;

    v1 = (struct s_1456e0320_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_144f3ea40_0 *)v1->f0x650_64;
        v3 = (struct s_1456e0320_33 *)sub_144f3ea40(v2, 119);
        if (v3 != NULL) {
            v4 = v3->f0x14c_32;
            if (v4 == 0x1ffff) {
                return NULL;
            }
            v5 = *(ptr_u *)&g_14a02ceb0;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((v4 ^ v7) > 0x1ffff || (v8 = v5->f0x30_32, (v7 & v8) != v8)) {
                return NULL;
            }
            return (void *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
        v9 = (struct s_1456e0320_34 *)sub_144f3ea40(v2, 120);
        if (v9 != NULL) {
            v10 = v9->f0x118_32;
            if (v10 != 0x1ffff) {
                v11 = *(ptr_u *)&g_149e24cc0;
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((v10 ^ v13) <= 0x1ffff) {
                    v14 = v11->f0x30_32;
                    if ((v13 & v14) == v14) {
                        v15 = (void *)v11->f0x0_64;
                        if (v15 != NULL) {
                            return *(ptr_u *)(v15 + v12 * v11->f0x8_32 + 64);
                        }
                    }
                }
            }
        }
    }
    v16 = (struct s_1456e0320_35 *)sub_144e23c00(a1);
    if (v16 == NULL) {
        return NULL;
    }
    v17 = (struct s_1456e0320_38 *)sub_1452efd90(v16->f0x48_32);
    if (v17 == NULL) {
        return NULL;
    }
    return (void *)v17->f0x28_64;
}
