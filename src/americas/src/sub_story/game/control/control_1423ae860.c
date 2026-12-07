#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423ae860.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"

void sub_1423ae860(void *a1, uint32_t a2)
{
    struct s_141517f60_0 *v1;
    uint8_t local_1c[4];

    if (*(uint32_u *)a1 != a2) {
        *(uint32_u *)a1 = a2;
        v1 = *(ptr_u *)&g_149e24da8;
        if (v1 != NULL) {
            sub_1414f55e0(local_1c);
            sub_141517f60(v1, a1, local_1c, 2);
        }
    }
    return;
}
