#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1d4e0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc620.h"

void sub_144c1d4e0(float a1)
{
    void *v1;

    if ((uint8_t)sub_140333d10() != 0) {
        v1 = *(ptr_u *)&g_14aae3818;
        if (v1 != NULL) {
            *(float_u *)(*(uint64_u *)v1 + 0x28128) = a1;
        }
    }
    return;
}
