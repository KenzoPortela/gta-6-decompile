#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d15b20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/physics/physics_1406c6760.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/audio/audio_1411bf250.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1b690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f270.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145d15b20(void *a1, uint8_t a2)
{
    struct s_1425eed50_0 *v1;
    void *v2;
    uint8_t local_f8[198];

    v1 = (struct s_1425eed50_0 *)sub_144f97130(64);
    if (v1 != NULL) {
        sub_14002fc20(v1);
    }
    *(ptr_u *)&g_147c82278 = v1;
    v2 = (void *)sub_144f97130(64);
    if (v2 != NULL) {
        sub_14002fc20(v2);
    }
    *(ptr_u *)&g_147c82280 = v2;
    sub_141d4f440(v1, 0, 0x10000, 16, 2, 8);
    sub_141b1b690(*(uint64_u *)&g_147c82280, 0, 0x10000, 2, 8);
    *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f8[190] = 0;
    sub_1411bf250(local_f8, 0, 17);
    sub_1411bf250(local_f8, 1, 17);
    *(uint64_u *)&g_147c86170 = sub_140b5afd0(local_f8, *(uint16_u *)&local_f8[128], 0, 0);
    *(ptr_u *)&g_147c86160 = a1;
    *(uint8_t *)&g_147c86168 = a2;
    return;
}
