#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142985b00.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7f30.h"
#include "americas/src/sub_story/game/network/network_141972c90.h"

uint64_t sub_142985b00(void *a1)
{
    struct s_140048b50_0 *v1;
    uint64_t v2;

    v1 = (struct s_140048b50_0 *)sub_141972c90(a1, 0x20000);
    v2 = sub_1414e8340(v1, 0x20000);
    if (v1 != NULL) {
        sub_140048b50(v1);
    }
    return v2;
}
