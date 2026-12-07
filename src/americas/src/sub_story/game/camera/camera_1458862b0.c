#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1458862b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/camera/camera_141b8f640.h"
#include "americas/src/sub_story/game/peds/peds_141b8f7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"

int8_t sub_1458862b0(struct s_1458862b0_0 *a1, struct s_141b8f7e0_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_1458862b0_32 *v2;
    void *v5, *v6;

    if ((uint8_t)sub_141b8f7e0(a1, a2) == 0) {
        return 0;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (void *)sub_144f013e0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_145886330(v6);
                return 1;
            }
        }
    }
    return 0;
}

void sub_145886330(void *a1)
{
    uint8_t local_4[4];

    sub_1406fcdc0(a1 + 704, local_4);
    return;
}
