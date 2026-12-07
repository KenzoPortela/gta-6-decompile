#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaf350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14053c150.h"

int32_t sub_143eaf350(struct s_14053c150_0 *a1)
{
    struct s_143eaf350_32 *v1;
    uint32_t v2;

    v1 = (struct s_143eaf350_32 *)sub_14053c150(a1);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x5f28_32;
    }
    return v2;
}
