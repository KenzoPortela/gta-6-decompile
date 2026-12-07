#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440e70a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1440e7f10.h"

int8_t sub_1440e70a0(struct s_1440e70a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1440e70a0_32 *v2;
    void *v5, *v6;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = a2 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
        if (v2 != NULL) {
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            if (((v3 >> 17) & 0x3ff) == a2 >> 22) {
                v4 = v2->f0x30_32;
                if ((v3 & v4) == v4) {
                    v5 = (void *)v2->f0x0_64;
                    if (v5 != NULL) {
                        v6 = v5 + v1 * v2->f0x8_32;
                        if (*(uint8_t *)(v6 + 48) == 2 && (uint8_t)(*(uint8_t *)(v6 + 250) - 9) < 3) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    if ((a1->f0xe8_32 & 0x380000) != 0x180000) {
        local_28 = (uint64_t)a1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_1440e7f10;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
        return 1;
    }
    return 0;
}
