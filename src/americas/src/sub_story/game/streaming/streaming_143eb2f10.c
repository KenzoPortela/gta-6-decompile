#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb2f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14053c150.h"
#include "americas/src/sub_story/game/peds/peds_143014410.h"

void sub_143eb2f10(struct s_14053c150_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_14053c150(a1);
    if (v1 == 0) {
        return;
    }
    sub_143014410(a2 + 8, a3 == 0 ? v1 + 5216 : v1 + 5600); return;
}
