#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459abbc0.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1450c0890.h"

int32_t sub_1459abbc0(uint32_t a1)
{
    return sub_1459abbd0(a1);
}

int32_t sub_1459abbd0(uint32_t a1)
{
    struct s_141ca1a30_0 *v1, *v2;

    v1 = (struct s_141ca1a30_0 *)sub_1450c0890(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_141ca1a30_0 *)sub_141ca1a30(v1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
