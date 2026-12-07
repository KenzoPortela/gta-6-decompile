#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14528f110.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"

void *sub_14528f110(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3, *v6;
    uint32_t v4, v7;
    struct s_14528f110_32 *v5;

    v1 = a2;
    v2 = *(ptr_u *)(a1 + (v1 << 3) + 784);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        return v2;
    }
    v3 = a1 + (v1 << 2) + 800;
    if (__builtin_expect(!!(*(uint32_u *)v3 != 0), 0)) {
        v4 = *(uint32_u *)(a1 + 808);
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_14ab73ae8;
            v6 = (void *)v5->f0x28_64;
            v7 = (uint32_t)sub_141abd610(v5->f0x20_32, v6, v4);
            if (v7 != -1) {
                return sub_1403854c0(v6 + (uint64_t)(v7 >> 4) * 272 + ((v7 & 0xf) << 4) + 20, v3);
            }
        }
    }
    return NULL;
}
