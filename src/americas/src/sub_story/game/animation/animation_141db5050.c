#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db5050.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/streaming/streaming_142309db0.h"
#include "americas/src/sub_story/game/animation/animation_145f183a0.h"

int32_t sub_141db5050(uint32_t a1, uint32_t a2)
{
    struct s_1423098c0_0 *v1;
    uint64_t v2;
    uint8_t local_3c[28];

    v1 = (struct s_1423098c0_0 *)sub_145f183a0();
    if (v1 == NULL) {
        v2 = 3;
    } else {
        sub_142309db0(local_3c, a2);
        v2 = sub_1423098a0(v1, a1, 0, local_3c, 0);
    }
    return v2;
}
