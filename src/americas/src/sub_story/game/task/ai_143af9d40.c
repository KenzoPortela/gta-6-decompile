#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143af9d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_143af9df0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

void sub_143af9d40(uint32_t a1)
{
    struct s_143af9d40_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;
    uint64_t local_30;
    uint8_t local_28[32];

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = v4 + v2 * v1->f0x8_32;
            if ((*(uint8_t *)(sub_1450449c0(*(uint32_u *)(v5 + 156)) + 16) & 1) == 0) {
                *(ptr_u *)local_28 = &local_30;
                *(ptr_u *)&local_28[8] = (void *)sub_143af9df0;
                *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
                local_30 = (uint64_t)v5;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_28);
            }
        }
    }
    return;
}
