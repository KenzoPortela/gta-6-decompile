#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f807f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_1459400f0.h"

void sub_142f807f0(uint32_t a1)
{
    struct s_142f807f0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;

    if (((a1 != 0x1ffff) & (uint8_t)sub_145940230(a1)) != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_1499a9fe0;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) <= 0x1ffff) {
        v4 = v1->f0x30_32;
        if ((v3 & v4) == v4) {
            v5 = (void *)v1->f0x0_64;
            if (v5 != NULL) {
                v6 = v5 + v2 * v1->f0x8_32;
                VCALL(v6, 16)(v6, v5, v4); return;
            }
        }
    }
    return;
}
