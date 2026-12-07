#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a4f940.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f080.h"

int8_t sub_142a4f940(uint32_t a1)
{
    uint32_t local_14;

    sub_142a26840(&local_14);
    if (__builtin_expect(!!(local_14 != a1), 0)) {
        return sub_142a4f080(a1);
    }
    return 1;
}
