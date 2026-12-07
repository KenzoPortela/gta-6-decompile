#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d429c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_141217ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"

void sub_145d429c0(void)
{
    uint16_t v1;
    uint8_t v2;
    struct s_145d429c0_32 *v3;
    uint64_t v4;
    uint8_t local_28[32];

    sub_14140f340(local_28);
    v1 = *(uint16_u *)&g_146add844;
    v2 = *(uint8_t *)&g_146add846;
    v3 = *(ptr_u *)&g_14849b340;
    *(uint64_u *)&local_28[23] = 0;
    *(uint8_t *)&local_28[31] = 0;
    v4 = *(uint8_t *)&g_14849b348;
    *(uint16_u *)&local_28[18] = v1;
    *(uint8_t *)&local_28[20] = v2;
    *(uint64_u *)local_28 = *(uint64_u *)(v3->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v3->f0xc68_64 + (v4 << 2)) >> 15) & 0x1ff) << 3) + 512);
    sub_140b5a490(local_28);
    return;
}
