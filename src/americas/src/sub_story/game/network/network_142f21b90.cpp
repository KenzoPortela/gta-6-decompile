#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f21b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/frontend/frontend_14081c6a0.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/animation/animation_14136d040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_142f21b90(uint32_t a1, uint32_t a2)
{
    struct class_1466731d0 *v1, *v18;
    uint64_t v2, v3, v4, v5, v7, v9, v14, v16, v19;
    void *v6, *v10, *v12;
    struct s_142f21b90_32 *v8;
    struct s_1450caf90_0 *v11;
    struct s_1450caf90_0 *v13;
    struct class_1466731d0 *v15;
    uint16_t v17;

    v1 = ((struct class_1466731d0 *)(*(ptr_u *)&g_149e40820));
    v2 = a1;
    v3 = (v2 << 4) + (v2 << 5);
    v4 = sub_144d9c140(8, v3);
    v5 = a2;
    if (a2 != 0) {
        v6 = ((char *)((void *)v1)) + 8;
        v7 = (v5 << 4) + (v5 << 5);
        v8 = (struct s_142f21b90_32 *)(v4 + 16);
        v9 = 16;
        for (;;) {
            if ((uint64_t)v8 == 16) goto continue_b8;
            *(ptr_u *)(((char *)((void *)v8)) - 16) = (void *)&g_1466731d0;
            v10 = ((char *)(v6)) + v9;
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v10)) - 16)));
            v12 = ((char *)((void *)v8)) - 8;
            *(ptr_u *)v12 = v11;
            if (v11 != NULL) {
                sub_1450caf90(v11, v12);
            }
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v10)) - 8)));
            v8->f0x0_64 = (uint64_t)v13;
            if (v13 != NULL) {
                sub_1450caf90(v13, v8);
            }
            v8->f0x8_8 = *(uint8_t *)v10;
            v8->f0x10_64 = *(uint64_u *)(((char *)(v10)) + 8);
            v8->f0x18_32 = *(uint32_u *)(((char *)(v10)) + 16);
        continue_b8:
            if (v9 - v7 != -32) {
                v8 = ((struct s_142f21b90_32 *)(((char *)((void *)v8)) + 48));
                v9 = v9 + 48;
            } else {
                break;
            }
        }
    }
    if (a2 != a1) {
        v14 = (v5 << 4) + (v5 << 5);
        v15 = (struct class_1466731d0 *)(v4 + v14);
        v16 = v3 - v14;
        do {
            if (v15 != NULL) {
                ((struct class_1466731d0 *)(v15))->ctor();
            }
            v15 = ((struct class_1466731d0 *)(((char *)((void *)v15)) + 48));
            v16 = v16 - 48;
        } while (v16 != 0);
    }
    v17 = *(uint16_u *)&g_149e4082a;
    if (v17 != 0) {
        v18 = v1;
        v19 = (uint64_t)((uint32_t)v17 << 4) * 3;
        do {
            ((struct class_1466731d0 *)(v18))->dtor();
            v18 = ((struct class_1466731d0 *)(((char *)((void *)v18)) + 48));
            v19 = v19 - 48;
        } while (v19 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_149e4082a = a1;
    *(uint64_u *)&g_149e40820 = v4;
    return;
}
