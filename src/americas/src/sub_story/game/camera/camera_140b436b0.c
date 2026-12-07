#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b436b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61240.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_140b436b0(struct s_140b436b0_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == 1) {
        return v1;
    }
    if (sub_144dd7540(a1->f0x9c_32) != 0) {
        return v1;
    }
    if (a2 != 2) {
        if (a2 != 4) {
            return v1;
        }
        v1 = (rsi & 0xffffffffffffff00) | (uint8_t)(sub_141b61240(a1) != 0);
        return v1;
    }
    return 0;
}
