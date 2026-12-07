#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf46e0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"

int8_t sub_142bf46e0(struct s_142bf46e0_0 *a1)
{
    uint8_t v1;
    struct s_142bf46e0_32 *v2;

    if (sub_140b961d0(a1->f0x0_32) == 0 || (int32_t)a1->f0x4_32 < 0) {
        v1 = 0;
    } else {
        v2 = (struct s_142bf46e0_32 *)sub_140e77fd0(a1);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x41_8;
        }
    }
    return v1;
}
