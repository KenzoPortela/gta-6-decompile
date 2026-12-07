#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142f21890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/frontend/frontend_14081c6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/system/system_142f21820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_142f21890(uint32_t a1, uint32_t a2)
{
    void *v1, *v8, *v10, *v16;
    uint64_t v2, v3, v4, v5, v7, v12, v14, v17;
    struct s_142f21890_32 *v6;
    struct s_1450caf90_0 *v9;
    struct s_1450caf90_0 *v11;
    struct class_1466731d0 *v13;
    uint16_t v15;

    v1 = *(ptr_u *)&g_149e40880;
    v2 = (uint64_t)a1 << 5;
    v3 = sub_144d9c140(8, v2);
    v4 = a2;
    if (a2 != 0) {
        v5 = v4 << 5;
        v6 = (struct s_142f21890_32 *)(v3 + 16);
        v7 = 16;
        for (;;) {
            if ((uint64_t)v6 == 16) goto continue_b8;
            *(ptr_u *)(((char *)((void *)v6)) - 16) = (void *)&g_1466731d0;
            v8 = ((char *)(v1)) + v7;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v8)) - 8)));
            v10 = ((char *)((void *)v6)) - 8;
            *(ptr_u *)v10 = v9;
            if (v9 != NULL) {
                sub_1450caf90(v9, v10);
            }
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
            v6->f0x0_64 = (uint64_t)v11;
            if (v11 != NULL) {
                sub_1450caf90(v11, v6);
            }
            v6->f0x8_8 = *(uint8_t *)(((char *)(v8)) + 8);
        continue_b8:
            if (v7 - v5 != -16) {
                v6 = ((struct s_140a25a10_32 *)(((char *)((void *)v6)) + 32));
                v7 = v7 + 32;
            } else {
                break;
            }
        }
    }
    if (a2 != a1) {
        v12 = v4 << 5;
        v13 = (struct class_1466731d0 *)(v3 + v12);
        v14 = v2 - v12;
        do {
            if (v13 != NULL) {
                ((struct class_1466731d0 *)(v13))->ctor();
            }
            v13 = ((struct class_1466731d0 *)(((char *)((void *)v13)) + 32));
            v14 = v14 - 32;
        } while (v14 != 0);
    }
    v15 = *(uint16_u *)&g_149e4088a;
    if (v15 != 0) {
        v16 = v1;
        v17 = (uint32_t)v15 << 5;
        do {
            VCALL(v16, 0)(v16, 0);
            v16 = ((char *)(v16)) + 32;
            v17 = v17 - 32;
        } while (v17 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_149e4088a = a1;
    *(uint64_u *)&g_149e40880 = v3;
    return;
}
