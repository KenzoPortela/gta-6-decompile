#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142030a40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_14523b600.h"

void *sub_142030a40(void)
{
    struct s_142030a40_32 *v1;

    v1 = (struct s_142030a40_32 *)sub_14523b600();
    return (void *)(*(uint64_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)v1->f0xc_32 * 24 + 528) + 240);
}
