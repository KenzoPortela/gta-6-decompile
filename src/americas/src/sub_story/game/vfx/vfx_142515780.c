#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142515780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/system/system_145334830.h"

int32_t sub_142515780(struct s_142515780_0 *a1)
{
    uint64_t v1;
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(local_40, 0xd17d7506);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    v1 = sub_145334830(a1, local_40, local_68);
    return v1;
}
