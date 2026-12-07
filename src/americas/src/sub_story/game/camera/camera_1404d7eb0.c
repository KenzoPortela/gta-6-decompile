#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404d7eb0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/camera/camera_1404d7ff0.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"
#include "americas/src/sub_story/game/network/network_1452d2830.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"

int32_t sub_1404d7eb0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v7, v8, v11, v14;
    struct s_1452d2830_0 *v2;
    struct s_1404d7eb0_32 *v3;
    void *v5, *v9, *v12;
    uint64_t v6, v10, v13;
    uint8_t local_148[16];
    uint8_t local_138[256];

    v1 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (a2 & 0x3fffff);
    v2 = (struct s_1452d2830_0 *)((uint64_t (*)(FD_ANYARGS))sub_145406060)(a1, (uint8_t)a2);
    v3 = *(ptr_u *)&g_14ab7ee48;
    v4 = v3->f0x0_32;
    v5 = (void *)v3->f0x8_64;
    v6 = sub_144f37d70(v4, v5, v1, a3);
    if (v6 == 0 || v2 == NULL || *(uint8_t *)(v6 + 318) != 7) {
        return 2;
    }
    if ((uint8_t)sub_1404d7ff0(*(uint8_t *)(v6 + 325)) == 0) {
        v7 = 1;
    } else {
        *(ptr_u *)&local_148[8] = local_138;
        *(uint64_u *)local_148 = 32;
        sub_1409f3ac0(v4, v5, v1, a3, local_148);
        v8 = *(uint32_u *)&local_148[4];
        v9 = *(ptr_u *)&local_148[8];
        if (v8 == 0) {
            v7 = 1;
        } else {
            v10 = 0;
            v11 = 0;
            for (;;) {
                v12 = *(ptr_u *)(v9 + (v10 << 3));
                if (v12 == NULL) break;
                v13 = sub_1452d2830(v2, v12);
                v10 = v10 + 1;
                v14 = v11 + (uint8_t)v13;
                if (v8 == v10) {
                    v7 = v14 == 0;
                    goto L_b9;
                }
                v11 = v14;
            }
            v7 = 2;
        }
    L_b9:
        *(uint32_u *)&local_148[4] = 0;
        if ((void *)local_138 != v9 && v9 != NULL) {
            sub_144d9c130(v9);
            v7 = v7;
        }
    }
    return v7;
}
