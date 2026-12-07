#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e97b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ec40.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/network/network_1416e9810.h"
#include "americas/src/sub_story/game/streaming/streaming_142391d50.h"

int32_t class_1461b2790::vf17(struct s_14131c370_1 *a2)
{
    uint64_t v1;
    uint8_t local_1c[4];

    sub_1416e9810(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   != 0) {
        v1 = (sub_142391d50(((char *)((void *)this)) + 168, 1) & 0xffffffffffffff00) | 1;
    } else {
        v1 = ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf17(a2);
    }
    return v1;
}
