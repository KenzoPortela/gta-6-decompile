#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1a0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411254c0.h"
#include "americas/src/sub_story/game/task/ai_141cc8cc0.h"
#include "americas/src/sub_story/game/task/ai_141cc9000.h"
#include "americas/src/sub_story/game/audio/audio_141cc90c0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

void sub_145a1a0a0(void *a1, struct s_1411254c0_0 *a2, struct s_141cc8cc0_3 *a3, struct s_141cc8cc0_1 *a4)
{
    uint16_t local_d8;
    uint8_t local_c8[148];

    local_d8 = 0;
    sub_145071840(local_c8);
    *(uint64_u *)&local_c8[64] = 0;
    *(v256_u *)&local_c8[116] = v256(0x0, 0x3f00000000000000, 0x0, 0x3f00000000000000);
    sub_141cc9000(&local_d8);
    sub_141cc8cc0(&local_d8, a4, a2, a3, 1);
    sub_141cc90c0(a1, a2, &local_d8, 1);
    return;
}
