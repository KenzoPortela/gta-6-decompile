#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142094460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_142094460(uint64_t a1)
{
    struct s_142094460_32 *v1;
    struct s_142094460_33 *v2;
    uint32_t v3, v6, v7;
    int32_t v4;
    uint64_t v5;

    v1 = (struct s_142094460_32 *)sub_144eb3750(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142094460_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    if ((v2->f0x3c0_8 & 4) == 0) {
        return v3;
    }
    v4 = v2->f0x3b8_32;
    if (v4 < 1) {
        return v3;
    }
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)((void *)v2 + (v5 << 2) + 848);
        if ((v6 & 0xffff0000) == 0x20000) {
            v7 = v6;
            break;
        }
        v5 = v5 + 1;
        if ((uint64_t)v4 == v5) {
            v7 = 0xffffffff;
            break;
        }
    }
    return (v5 & 0xffffffffffffff00) | (uint8_t)(v7 == -1);
}
