#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f50d20.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/network/network_144f50d60.h"

int32_t sub_144f50d20(void)
{
    struct s_144f50d20_32 *v1;

    v1 = (struct s_144f50d20_32 *)sub_144f50d60();
    return *(uint32_u *)(*(uint64_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)v1->f0xc_32 * 24 + 528) + 1188);
}
