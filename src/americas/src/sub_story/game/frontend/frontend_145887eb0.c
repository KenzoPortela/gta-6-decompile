#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145887eb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1415060c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"

uint64_t sub_145887eb0(uint8_t a1, uint32_t a2)
{
    uint8_t v1, v2, v3;
    uint64_t v4;
    uint8_t local_58[32];

    v1 = *(uint8_t *)(*(uint64_u *)&g_14855f4c0 + 19);
    v2 = *(uint8_t *)(*(uint64_u *)&g_147b975d0 + 19);
    if ((a2 & 0xfffffffe) != 16) {
        v3 = 0;
    } else {
        v3 = *(uint8_t *)(*(uint64_u *)&g_147b975e0 + 19);
    }
    v4 = *(uint64_u *)&g_147b95980;
    sub_141b924f0(local_58);
    sub_14175c6c0(local_58, *(uint64_u *)&g_147b977a8, a1, a2);
    *(uint64_u *)&local_58[8] = v4;
    *(uint8_t *)&local_58[23] = v1;
    *(uint8_t *)&local_58[24] = v2;
    *(uint8_t *)&local_58[25] = v3;
    *(uint32_u *)&local_58[26] = 0;
    *(uint16_u *)&local_58[30] = 0;
    return sub_141ae32a0(local_58);
}
