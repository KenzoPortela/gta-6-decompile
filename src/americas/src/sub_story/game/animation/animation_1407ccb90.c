#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/camera/camera_14501bc70.h"

int32_t sub_1407ccb90(struct s_1407ccb90_0 *a1)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x158_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if ((v1 & 2) != 0) {
        v3 = sub_14501bc70(a1);
        if (*(uint8_t *)(v3 + 69) == 1 && (*(uint8_t *)(v3 + 70) & 1) == 0) {
            return sub_140005970(v2);
        }
    }
    return 0;
}
