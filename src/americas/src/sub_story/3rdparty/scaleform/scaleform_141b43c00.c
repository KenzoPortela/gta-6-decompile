#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43c00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_140329920.h"
#include "americas/src/sub_story/game/scene/scene_140539770.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141b43c00(struct s_141b43c00_0 *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    uint32_t v3, v6;

    sub_140004b40(&g_149ab15c8);
    v1 = 0;
    do {
        v2 = *(ptr_u *)(g_149ab14c8 + v1);
        if (v2 == NULL) goto continue_b2;
        v3 = a1->f0x4_32;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 3;
            v5 = 0;
            do {
                if (*(uint64_u *)((void *)a1 + v5 + 8) == (uint64_t)v2) goto continue_b2;
                v5 = v5 + 8;
            } while (v4 != v5);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2, 0x3000)   == 0) goto continue_b2;
        v6 = a1->f0x4_32;
        if (v6 < a1->f0x0_32) {
            a1->f0x4_32 = v6 + 1;
            *(ptr_u *)((void *)a1 + ((uint64_t)v6 << 3) + 8) = v2;
        }
    continue_b2:
        v1 = v1 + 8;
    } while (v1 != 256);
    sub_144d9dab0(&g_149ab15c8); return;
}
