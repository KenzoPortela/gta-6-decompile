#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412ea5f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146370.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"

int8_t sub_1412ea5f0(void *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_1412ea5f0_32 *v2, *v5;
    uint32_t v3, v8;
    uint64_t v4, v6, v10;
    void *v7;
    struct s_1412ea5f0_33 *v9;
    uint32_t local_c;

    if (a2 == 0) {
        return 0;
    }
    sub_14182f040(&local_c, a1, a2, 0, 0, 0);
    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab72eb8;
    v3 = local_c;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_1412ea5f0_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v5->f0x0_32 == v3) {
        v9 = (struct s_1412ea5f0_33 *)v5->f0x8_64;
        if (v9 != NULL) {
            v10 = sub_141146370(v9->f0x48_32, 0x5191c7fe);
            if ((uint8_t)v10 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
