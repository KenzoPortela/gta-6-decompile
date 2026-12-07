#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420b3cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"

void sub_1420b3cb0(struct s_1420b3cb0_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v8, v9;
    void *v2, *v10, *v11;
    uint64_t v3, v4, v6;
    struct s_1420b3cb0_33 *v7;
    struct s_1420b3cb0_34 *v12;
    uint64_t local_48;

    v1 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v2 = (void *)sub_144dd30b0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144dd9c70(VCALL(v2, 44)(v2), 0x461e92af);
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v3 + (v4 << 2) + 0x3878);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b4;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_b4;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b4;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b4;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b4;
        v11 = v10 + (uint32_t)v6 * v7->f0x8_32;
        sub_1402c5990(&local_48, *(uint64_u *)(v11 + 56));
        v12 = (struct s_1420b3cb0_34 *)sub_145124ac0(v11, 0, local_48);
        if (v12 == NULL) goto continue_b4;
        if ((uint32_t)sub_144e66270(v12->f0x28_32) != 0) {
            sub_1404a72c0(a1, v12->f0x28_64, 0, a2, 1);
        }
    continue_b4:
        v4 = v4 + 1;
    } while (v4 != 7);
    return;
}
