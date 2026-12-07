#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456d0070.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/audio/audio_140660e50.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c840.h"

void sub_1456d0070(void)
{
    uint64_t v1;
    struct s_1406b9a20_0 *v2;

    v1 = sub_1408e8930(0x2618e66d, 0);
    v2 = *(ptr_u *)&g_14876e100;
    *(uint16_u *)&g_14876e108 = v1;
    if (v2 != NULL) {
        sub_1406b9a20(v2);
        *(uint64_u *)&g_14876e100 = 0;
    }
    sub_1456d00b0(); return;
}

void sub_1456d00b0(void)
{
    void *v1;
    uint64_t v2;
    struct s_144ec5bb0_1 *v3;
    struct s_145a8c840_2 *v4;
    uint8_t local_3c[12];
    uint8_t local_30[37];

    v1 = (void *)sub_140660e50();
    v2 = *(uint64_u *)&g_14876e0f8;
    *(ptr_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = 0x80000;
    *(uint128_u *)&local_30[16] = 0;
    *(uint64_u *)&local_30[29] = 0;
    v3 = (struct s_144ec5bb0_1 *)sub_140ad0ad0(0x20000, 4, 1, local_30, 8, 0, 255, 42, v2);
    v4 = *(ptr_u *)&g_14876e100;
    *(ptr_u *)&g_14876e0f8 = v3;
    *(uint64_u *)local_3c = 0xffffffff00000000;
    *(uint32_u *)&local_3c[8] = 0;
    *(uint64_u *)&g_14876e100 = sub_145a8c840(v3, local_3c, v4);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    return;
}
