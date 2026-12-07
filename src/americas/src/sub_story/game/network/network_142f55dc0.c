#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f55dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void sub_142f55dc0(struct s_142f55dc0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142f55dc0_32 *v2;
    void *v5;
    uint64_t v6, v9;
    struct s_142f55dc0_33 *v7;
    struct s_142f55dc0_34 *v8;
    struct s_140876f40_0 *v10;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (uint64_t)v5 + v3 * v2->f0x8_32 + 156;
    v7 = (struct s_142f55dc0_33 *)sub_141460980(*(uint32_u *)v6);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_142f55dc0_34 *)sub_144fce000(v7->f0x14_32);
    if (v8 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 3))(v8)   == 0) {
        return;
    }
    v9 = sub_144edb7b0(*(uint32_u *)v6);
    if (v9 != 0) {
        v10 = (struct s_140876f40_0 *)sub_145451dc0(v9);
        if (v8->f0x32c_32 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(v10, (void *)v8 + 812, 0, 0);
            v8->f0x32c_32 = 0;
        }
        sub_14109b1c0(v10, a1->f0x4_32, (void *)v8 + 812, 0, 5);
    }
    return;
}
