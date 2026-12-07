#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7dad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"

int32_t sub_141f7dad0(struct s_141f7dad0_0 *a1)
{
    struct s_144f02e30_0 *v1;
    uint64_t v2, v4;
    struct s_141f7dad0_32 *v3;
    uint32_t v5, v6, v7;
    void *v8, *v9;
    struct s_141f7dad0_33 *v10;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f02e30(v1, 0);
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = 64;
    do {
        v5 = *(uint32_u *)(v2 + v4);
        if (v5 == 0x1ffff) goto continue_b8;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v3->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b8;
        v8 = (void *)v3->f0x0_64;
        if (v8 == NULL) goto continue_b8;
        v9 = v8 + v6 * v3->f0x8_32;
        if (v9 == a1) goto continue_b8;
        v10 = (struct s_141f7dad0_33 *)sub_144f3e9a0(*(uint32_u *)(v9 + 156), 0, 0xffffffff);
        if (v10 == NULL) goto continue_b8;
        if ((uint8_t)sub_1452fec40(v10->f0xd0_32, v10->f0x1e0_64, 0) != 0 && v10->f0x770_32 == 15) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    continue_b8:
        v4 = v4 + 192;
    } while (v4 != 3904);
    return 0;
}
