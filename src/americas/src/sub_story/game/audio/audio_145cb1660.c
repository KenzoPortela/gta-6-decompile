#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb1660.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/audio/audio_140d30730.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/audio/audio_1417acb90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/audio/audio_14259c850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"

void sub_145cb1660(void)
{
    struct class_14618dfd0 *v1;
    void *v2;

    *(uint32_u *)&g_14764b5b0 = *(uint32_u *)&g_14aa282ec;
    sub_140e12db0(&g_14764b564, 0x94f94ae2, 64.0f);
    v1 = (struct class_14618dfd0 *)sub_144f97130(80);
    sub_141bf2360();
    v2 = (void *)v1 + 64;
    *(ptr_u *)&g_149c60e30 = v1;
    v1->f0x8_64 = (uint64_t)&g_146d7a568;
    *(uint128_u *)((void *)v1 + 16) = 0;
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 32;
    v1->f0x30_64 = 0;
    v1->f0x38_8 = 0;
    v1->vt = (void *)&g_14618dfd0;
    *(uint128_u *)v2 = 0;
    sub_1415dd880(v1, 16, 16);
    sub_145520620(v2, 16); return;
}
