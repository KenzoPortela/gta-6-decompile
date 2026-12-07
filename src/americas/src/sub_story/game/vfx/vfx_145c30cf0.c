#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c30cf0.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/system/system_141e197f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/script/script_143b500e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c30cf0(void)
{
    struct s_145c30cf0_32 *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)&g_14928da10;
    sub_141e197f0(v1);
    v2 = v1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x8_64 = 0;
    v1->f0x0_32 = 0;
    sub_140c7bd70(&g_14928da18);
    v3 = *(uint64_u *)&g_14928da20;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14928da20 = 0;
    *(uint32_u *)&g_14928da18 = 0;
    return;
}
