#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ac970.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/streaming/streaming_14583fec0.h"

void sub_1456ac970(void *a1)
{
    void *v1;
    struct s_141517f60_0 *v2;
    uint8_t local_28[4];
    uint8_t local_24[4];

    v1 = a1 + 4;
    *(uint64_u *)a1 = 0x100000005;
    v2 = (struct s_141517f60_0 *)sub_145840190();
    sub_1414f55e0(local_24);
    sub_141517f60(v2, a1, local_24, 0);
    sub_1414f55e0(local_28);
    sub_141517f60(v2, v1, local_28, 0);
    return;
}
