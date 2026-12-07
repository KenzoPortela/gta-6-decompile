#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c84290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

uint64_t sub_144c84290(struct s_144c84290_0 *a1)
{
    struct s_144c84290_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = sub_144d9f7c0(*(uint32_u *)(v1->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 != 0) {
        v3 = (void *)(v2 + 8144);
        v2 = sub_145126e40(v3);
        if ((uint8_t)v2 == 0) {
            return sub_14118c4a0(v3, (void *)a1 + 4, ((uint64_t)a1->f0x8_32 << 32) + 1);
        }
    }
    return v2;
}
