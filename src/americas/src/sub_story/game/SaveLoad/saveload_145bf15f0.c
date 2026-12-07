#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf15f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14016b680.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145bf15f0(void)
{
    struct class_1461d17f0 *v1;
    struct class_1461d17f0 *v2;

    if (*(uint64_u *)&g_149aea518 == 0) {
        v1 = (struct class_1461d17f0 *)sub_144f97130(64);
        if (v1 != NULL) {
            sub_141bf2360();
            v1->f0x8_64 = (uint64_t)&g_146d7a568;
            *(uint128_u *)((void *)v1 + 16) = 0;
            v1->f0x20_64 = 0;
            v1->f0x28_64 = 96;
            v1->f0x30_64 = 0;
            v1->f0x38_8 = 0;
            v1->vt = (void *)&g_1461d17f0;
            sub_1415dd880(v1, 128, 8);
        }
        *(ptr_u *)&g_149aea518 = v1;
    }
    if (*(uint64_u *)&g_149aea520 == 0) {
        v2 = (struct class_1461d17f0 *)sub_144f97130(64);
        if (v2 != NULL) {
            sub_141bf2360();
            v2->f0x8_64 = (uint64_t)&g_146d7a568;
            *(uint128_u *)((void *)v2 + 16) = 0;
            v2->f0x20_64 = 0;
            v2->f0x28_64 = 432;
            v2->f0x30_64 = 0;
            v2->f0x38_8 = 0;
            v2->vt = (void *)&g_1461d17f0;
            sub_1415dd880(v2, 256, 8);
        }
        *(ptr_u *)&g_149aea520 = v2;
    }
    sub_145bf16e0(); return;
}

void sub_145bf16e0(void)
{
    struct class_1461d17f0 *v1;

    if (*(uint64_u *)&g_149aea528 == 0) {
        v1 = (struct class_1461d17f0 *)sub_144f97130(64);
        if (v1 != NULL) {
            sub_141bf2360();
            v1->f0x8_64 = (uint64_t)&g_146d7a568;
            *(uint128_u *)((void *)v1 + 16) = 0;
            v1->f0x20_64 = 0;
            v1->f0x28_64 = 328;
            v1->f0x30_64 = 0;
            v1->f0x38_8 = 0;
            v1->vt = (void *)&g_1461d17f0;
            sub_1415dd880(v1, 512, 8);
        }
        *(ptr_u *)&g_149aea528 = v1;
    }
    return;
}
