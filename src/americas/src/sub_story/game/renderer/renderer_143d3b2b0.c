#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d3b2b0.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/network/network_140745530.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c43b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a7290.h"

void sub_143d3b2b0(uint64_t a1, struct s_1438a7290_1 *a2)
{
    struct s_143d3b2b0_32 *v1;

    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 40);
    if (v1 == NULL) {
        return;
    }
    sub_1435c43b0(v1->f0x854_32, v1->f0x858_64, a2); return;
}
