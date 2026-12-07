#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142395d80.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/streaming/streaming_142394e60.h"

int8_t sub_142395d80(struct s_142395d80_0 *a1)
{
    int32_t v1;
    struct s_141517f60_0 *v2;
    uint8_t local_24[4];

    v1 = a1->f0x0_32;
    if (v1 >= 1) {
        a1->f0x0_32 = v1 - 1;
        sub_142394f40(a1);
        v2 = *(ptr_u *)&g_149e24da8;
        if (v2 != NULL) {
            sub_1414f55e0(local_24);
            sub_141517f60(v2, a1, local_24, 0);
        }
    }
    return v1 > 0;
}
