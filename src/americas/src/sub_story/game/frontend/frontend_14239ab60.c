#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14239ab60.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/frontend/frontend_1423992c0.h"

uint64_t sub_14239ab60(struct s_14239ab60_0 *a1)
{
    uint32_t v1;
    struct s_141517f60_0 *v2;
    uint8_t local_2c[4];

    v1 = a1->f0x18_32;
    a1->f0x4_32 = v1;
    if (a1->f0x0_32 != v1) {
        v2 = *(ptr_u *)&g_149e24da8;
        sub_1414f55e0(local_2c);
        sub_141517f60(v2, (void *)a1 + 4, local_2c, 2);
        a1->f0x0_32 = a1->f0x4_32;
    }
    return sub_14239a3a0(a1, v1);
}
