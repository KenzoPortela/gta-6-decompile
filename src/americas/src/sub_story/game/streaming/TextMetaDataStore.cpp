#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/TextMetaDataStore.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_1404ffe10.h"
#include "americas/src/sub_story/game/network/network_14074f120.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/text/text_141c14eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca01b0.h"
#include "americas/src/sub_story/game/text/text_142055090.h"
#include "americas/src/sub_story/game/system/system_142217460.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145bbda30(void)
{
    sub_145bbdb00();
    *(v256_u *)&g_14ab444b8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab44498 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab44478 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab44458 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14ab444c0 = 127;
    *(uint64_u *)&g_14ab444b8 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab444c8 = 0;
    *(uint64_u *)&g_14ab444d4 = 1000;
    *(uint64_u *)(((char *)((void *)&g_14ab444d4)) + 8) = 0xffffffff;
    sub_1408490d0(&g_14ab444e0);
    *(uint32_u *)&g_14ab444f8 = 0;
    *(uint128_u *)&g_14ab444e8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_14ab444f8 = 0;
    }
    return;
}

void sub_145bbdb00(void)
{
    ((struct class_1461cf6b0 *)((struct class_1461cf6b0 *)&g_14ab44380))->ctor(((void *)("TextMetaDataStore")), 111);
    *(ptr_u *)&g_14ab44380 = (void *)&g_1461cf6b0;
    return;
}
