#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145897bc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1cd0.h"
#include "americas/src/sub_story/game/stats/stats_141ba8920.h"
#include "americas/src/sub_story/game/system/system_141ba8980.h"
#include "americas/src/sub_story/game/system/system_141c746a0.h"

void sub_145897bc0(struct s_145897bc0_0 *a1, struct s_145897bc0_1 *a2)
{
    uint32_t v1;
    struct s_145897bc0_32 *v2;
    float v3;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)(v1 - 1) << 3));
        v3 = v2->f0x10_f32;
        if (v2->f0x14_32 >= (uint32_t)f32_to_i64_trunc(f32_round_ceil(v3))) {
            if ((uint32_t)sub_141ba8980(a1->f0x0_64, v3, (void *)a1 + 112) != 0) {
                sub_145897c30(*(uint64_u *)(a1->f0x0_64 + 32), a1->f0x90_64, a2->f0x20_64); return;
            }
        }
    }
    return;
}

void sub_145897c30(struct s_141ba8920_0 *a1, void *a2, void *a3)
{
    sub_141ba8920(a1, a2, a3); return;
}
