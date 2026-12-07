#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b21470.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb80e0.h"

void sub_145b21470(uint64_t a1, uint32_t a2)
{
    struct s_141eb80e0_0 *v1;
    uint8_t local_10[12];

    v1 = *(ptr_u *)&g_148fdce30;
    *(uint64_u *)local_10 = a1;
    *(uint32_u *)&local_10[8] = a2;
    sub_141eb80e0(v1, local_10);
    return;
}
