#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14197f820.h"
#include "americas/src/sub_story/game/network/network_1404e0fb0.h"
#include "americas/src/sub_story/game/script/script_14080e1e0.h"
#include "americas/src/sub_story/game/script/script_14080e7f0.h"
#include "americas/src/sub_story/game/script/script_14080ea30.h"
#include "americas/src/sub_story/game/system/system_14197f8c0.h"
#include "americas/src/sub_story/game/system/system_14197f930.h"
#include "americas/src/sub_story/game/system/system_14197f980.h"

void sub_14197f820(struct s_1404e0fb0_0 *a1, void *a2)
{
    uint8_t local_21;
    uint64_t local_20;
    uint64_t local_18;

    if (a2 == NULL) {
        return;
    }
    local_21 = 0;
    local_18 = 0;
    local_20 = 0;
    if ((uint8_t)sub_14197f8c0(a2, &local_18) != 0) {
        sub_14080e1e0(a1, local_18);
    } else if ((uint8_t)sub_14197f930(a2, &local_20) != 0) {
        sub_14080e7f0(a1, local_20);
    } else if ((uint8_t)sub_14197f980(a2, &local_21) == 0) {
        sub_1404e0fb0(a1, a2, 1);
    } else {
        sub_14080ea30(a1, local_21);
    }
    return;
}
