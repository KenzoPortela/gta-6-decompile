#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1402e5260.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/network/network_143e45d70.h"
#include "americas/src/sub_story/game/network/network_1455c6f30.h"

void sub_1402e5260(struct s_143e45d70_0 *a1, void *a2, uint32_t a3)
{
    struct s_1402e5260_32 *v1;
    uint64_t v2;

    v1 = (struct s_1402e5260_32 *)sub_1455c6f30(sub_143e45d70(a1, a3));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_64;
    }
    *(uint64_u *)a2 = v2;
    return;
}
