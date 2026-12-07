#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1426e6cd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"

int32_t sub_1426e6cd0(struct s_1426e6cd0_0 *a1, struct s_1426e6cd0_1 *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 36) {
        v1 = 2;
    } else {
        a2->f0x20_32 = a1->f0x48_32;
        *(v256_u *)a2 = *(v256_u *)((void *)a1 + 40);
        v1 = 0;
    }
    return v1;
}
