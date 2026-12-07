#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f85340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"

int32_t sub_141f85340(struct s_141f85340_0 *a1, struct s_141f85340_1 *a2, uint64_t a3)
{
    uint64_t rdi;
    uint32_t v1;
    float v2;
    uint64_t local_30;

    if (a2 == NULL) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v2 = *(float_u *)(sub_140c65040(a1->f0x4_32) + 128);
        sub_144e43930(a2, &local_30);
        v1 = ((uint64_t)&local_30 & 0xffffffffffffff00) | 1;
        if (v2 * 0.5f > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 7))(a2, local_30, 1, 0, 0))) {
            v1 = 0;
        }
    }
    return v1;
}
