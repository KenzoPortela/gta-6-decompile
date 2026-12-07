#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407f2530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1407f25c0.h"

int8_t sub_1407f2530(struct s_1407f2530_0 *a1)
{
    struct s_1407f2530_32 *v1;
    uint64_t v2, v4;
    uint32_t v3, v5, v7;
    bool v6;

    v1 = (struct s_1407f2530_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_1407f25c0(v1->f0x9c_32);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    v3 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v3 > 33) {
        return 0;
    }
    v4 = (uint64_t)v3 & 0x3f;
    if (lshr64(8288, v4) & 1) {
        v5 = a1->f0x618_32 & 0xfffffffd;
        v6 = v5 == 20;
    } else {
        if (!(lshr64(0x200000800, v4) & 1)) {
            if (lshr64(0x1180001, v4) & 1) {
                v2 = v3;
                return 1;
            }
            return 0;
        }
        v7 = a1->f0x618_32 - 19;
        v6 = (v7 & 0xfffffffd) == 0;
    }
    return v6;
}
