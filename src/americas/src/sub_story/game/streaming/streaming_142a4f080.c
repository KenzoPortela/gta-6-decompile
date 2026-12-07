#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f080.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15260.h"
#include "americas/src/sub_story/game/control/control_142a24270.h"

int8_t sub_142a4f080(uint32_t a1)
{
    uint32_t local_14;

    sub_141b15260(&local_14);
    if (local_14 != a1) {
        return sub_142a25460(a1);
    }
    return 1;
}
