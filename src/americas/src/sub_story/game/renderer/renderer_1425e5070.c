#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e5070.h"
#include "americas/src/sub_story/game/camera/camera_14002c970.h"

int16_t sub_1425e5070(uint32_t a1, uint32_t a2)
{
    uint16_t v1, v4;
    void *v2, *v5;
    uint64_t v3;

    v1 = *(uint16_u *)&g_1491ac9f0;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_1491ac9e8;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(v2 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 9)(v5, a1, a2);
            v4 = *(uint16_u *)&g_1491ac9f0;
            v2 = *(ptr_u *)&g_1491ac9e8;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    return v4;
}
