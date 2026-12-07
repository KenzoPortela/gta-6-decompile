#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144a9b1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/system/system_143b0bf90.h"
#include "americas/src/sub_story/game/system/system_143b0c010.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

int32_t sub_144a9b1d0(struct s_144a9b1d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5;
    struct s_144a9b1d0_32 *v3;
    struct s_143b0bf90_0 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144a9b1d0_32 *)sub_14133bbd0(local_18);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143b0bf90_0 *)sub_14504f550(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    if (a2 == 2) {
        v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else {
        if (a2 != 1) {
            if (a2 != 0) {
                return 0;
            }
            return sub_143b0c010(v4);
        }
        v5 = 0;
    }
    return sub_143b0bf90(v4, v5);
}
