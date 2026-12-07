#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c1ddc0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/renderer/renderer_141759120.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"

int32_t sub_144c1ddc0(uint64_t a1)
{
    uint64_t v1;
    uint8_t local_20[16];

    sub_140091b50(local_20);
    if ((uint8_t)sub_1417592b0(local_20, a1) == 0) {
        v1 = 0;
    } else {
        v1 = sub_144c1de00(local_20);
    }
    return v1;
}

int32_t sub_144c1de00(struct s_143da1060_0 *a1)
{
    uint8_t local_38[48];

    sub_143da1060(a1, local_38);
    return sub_144dd1900(local_38, strlen(local_38), 0);
}
