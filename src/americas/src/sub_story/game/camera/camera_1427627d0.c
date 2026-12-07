#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1427627d0.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1427627d0(void *a1, struct s_1427627d0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        if (a2->f0xa_16 != 0) {
            v2 = a2->f0x0_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (void *)a2->f0x0_64;
    v4 = 0;
    do {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140004810)(*(uint64_u *)(*(uint64_u *)(v3 + (v4 << 3)) + 8))   != 0) {
            v5 = a1 + ((uint64_t)((uint32_t)v4 >> 5) << 2);
            *(uint32_u *)v5 = *(uint32_u *)v5 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
        }
        v4 = v4 + 1;
    } while (v1 != v4);
    if (a2->f0xa_16 != 0) {
        v2 = a2->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
