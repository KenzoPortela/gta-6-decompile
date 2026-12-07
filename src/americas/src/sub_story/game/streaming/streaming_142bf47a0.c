#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf47a0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"

int32_t sub_142bf47a0(struct s_142bf47a0_0 *a1)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;
    struct s_142bf47a0_32 *v3;

    v1 = sub_140b961d0(a1->f0x0_32);
    v2 = (rbx & 0xffffffffffffff00) | 5;
    if (v1 != 0 && (int32_t)a1->f0x4_32 >= 0) {
        v3 = (struct s_142bf47a0_32 *)sub_140e77fd0(a1);
        if (v3 != NULL) {
            v2 = (rbx & 0xffffffffffffff00) | v3->f0x38_8;
        }
    }
    return v2;
}
