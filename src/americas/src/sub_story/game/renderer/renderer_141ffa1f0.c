#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa1f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f73f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/weapons/weapons_14515da00.h"

struct s_141ffa1f0_16 *sub_141ffa1f0(struct s_141ffa1f0_0 *a1)
{
    struct s_141ffa1f0_32 *v1;
    struct s_141ffa1f0_33 *v2;
    struct s_141ffa1f0_34 *v3;
    struct s_141ffa1f0_16 *v4;
    uint32_t v5, v7, v9;
    uint64_t v6, v8;
    uint32_t local_14;

    v1 = (struct s_141ffa1f0_32 *)sub_144f8cb60(a1->f0x4_32);
    if (v1 != NULL) {
        v2 = (struct s_141ffa1f0_33 *)v1->f0x20_64;
        v3 = (struct s_141ffa1f0_34 *)sub_14515da00(v1->f0x30_8, v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = NULL;
        } else if (v3->f0x30_8 != 2) {
            v4 = NULL;
        } else {
            v4 = (struct s_141ffa1f0_16 *)v3->f0x20_64;
        }
    } else {
        v5 = a1->f0x2b0_32;
        if ((~v5 & 0x3fffff) != 0) {
            v6 = v5;
            v2 = (struct s_141ffa1f0_33 *)sub_144e929d0(v6);
        } else {
            sub_1400f73f0(a1, &local_14);
            v7 = local_14;
            if ((~v7 & 0x3fffff) != 0) {
                v8 = v7;
                v2 = (struct s_141ffa1f0_33 *)sub_144e929d0(v8);
            } else {
                v2 = NULL;
            }
        }
        v9 = a1->f0x2b4_32;
        if ((~v9 & 0x3fffff) != 0) {
            v4 = (struct s_141ffa1f0_16 *)sub_144e929d0(v9);
        } else {
            v4 = NULL;
        }
    }
    return v4;
}
