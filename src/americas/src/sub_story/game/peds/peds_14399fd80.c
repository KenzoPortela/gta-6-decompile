#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399fd80.h"
#include "americas/src/sub_story/game/network/network_1406ce390.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/peds/peds_142fd6bf0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_14399fd80(struct s_14399fd80_0 *a1, uint128_t a2)
{
    void *v1, *v2, *v4;
    struct s_14399fd80_32 *v3;
    uint32_t v5, v6, v8, v9;
    uint128_t v7;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_14399fd80_32 *)sub_144d9f7c0(*(uint32_u *)v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x1dc0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4, v1);
    if (v5 == 0x3a423fe8) {
        v6 = 0x3f19999a;
        v7 = 0x3ca3d70a;
        a1->f0x68_32 = v6;
    } else if (v5 == 0x1d632ba1) {
        v8 = 0;
        v7 = 0;
        a1->f0x68_32 = v8;
    } else if (v5 != 0xa9207597) {
        v7 = 0;
    } else {
        v9 = 0x3ecccccd;
        v7 = 0x3c23d70a;
        a1->f0x68_32 = v9;
    }
    sub_1406cf5d0(*(uint32_u *)v2, 3, a2, v7, 0xbf800000);
    return;
}
