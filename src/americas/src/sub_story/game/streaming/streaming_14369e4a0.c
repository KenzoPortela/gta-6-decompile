#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369e4a0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int32_t class_1464e9370__vf74(uint64_t a1, void *a2)
{
    uint32_t v1;
    struct s_14369e4a0_33 *v2;
    struct s_14369e4a0_34 *v3;
    struct s_14369e4a0_35 *v4;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = (struct s_14369e4a0_33 *)sub_144eda820(v1);
    if (v2 != NULL) {
        if ((v2->f0x13_8 & 0x10) != 0) {
            return 323;
        }
    }
    v3 = (struct s_14369e4a0_34 *)sub_144d9f7c0(v1);
    if (v3 == NULL) {
        return 1;
    }
    v4 = (struct s_14369e4a0_35 *)v3->f0x1e68_64;
    if (v4 == NULL) {
        return 1;
    }
    return v4->f0x14_8 != 0 ? (uint32_t)386 : 1;
}
