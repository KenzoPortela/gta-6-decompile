#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246ccb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14246cc70.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_14246ccb0(struct s_14246ccb0_0 *a1, struct s_1450caf90_0 *a2)
{
    uint32_t v1, v2;
    void *v3, *v4;

    if (a2 != NULL && a1->f0x64_8 != 0) {
        v1 = a1->f0x6c_32;
        if (v1 != a1->f0x68_32) {
            v2 = v1 + 1;
            v3 = (void *)a1 + ((uint64_t)v1 << 4);
            v4 = v3 + 120;
            a1->f0x6c_32 = v2;
            *(ptr_u *)v4 = a2;
            *(uint16_u *)(v3 + 112) = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1450caf90)(a2, v4, (uint8_t)v2);
        }
    }
    return;
}
