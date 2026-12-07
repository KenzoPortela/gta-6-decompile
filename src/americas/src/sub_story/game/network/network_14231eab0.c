#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14231eab0.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"

void sub_14231eab0(struct s_1422fd830_0 *a1, void *a2, uint32_t a3)
{
    *(uint32_u *)a2 = 0xffffffff;
    if ((uint8_t)sub_1422fd830(a1, a3, a2) == 0) {
        *(uint32_u *)a2 = 0xffffffff;
    }
    return;
}
