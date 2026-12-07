#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145429bf0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/physics/physics_14267f0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"
#include "americas/src/sub_story/game/scene/scene_1456e0860.h"

void sub_145429bf0(void)
{
    int32_t v1;
    int64_t v2, v3;
    uint64_t v4, v5, v7, v10, v14;
    void *v6, *v11;
    uint16_t v8;
    struct s_145429bf0_34 *v9;
    uint32_t v12, v13;

    if (*(uint32_u *)&g_1477aedfc == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1477aedfc;
    if (v1 >= 1) {
        v2 = (uint32_t)v1;
        for (;;) {
            v3 = v2 - 1;
            v4 = v3 << 4;
            v5 = *(uint64_u *)&g_1477aee00 + v4;
            if (*(int32_u *)(*(uint64_u *)v5 + 60) > 1) goto continue_b12;
            sub_14017dc60(*(uint64_u *)v5, 0);
            v6 = (void *)(v5 + 8);
            v7 = *(uint64_u *)v6 + 24;
            v8 = atomic_add16(v7, 0xffff);
            if (v8 == 1) {
                sub_14532d530();
                v9 = *(ptr_u *)*(uint64_u *)v6;
                do {
                    v10 = v9->f0x0_64;
                    v9 = (struct s_145429bf0_34 *)v9->f0x8_64;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                } while (v9 != NULL);
                sub_14532d4c0();
            }
            v11 = *(ptr_u *)&g_1477aee00;
            v12 = *(uint32_u *)&g_1477aedfc;
            if ((uint64_t)v2 != v12) {
                *(uint128_u *)(v11 + v4) = *(uint128_u *)(v11 + ((uint64_t)(v12 - 1) << 4));
            }
            v13 = atomic_add32((uint64_t)&g_1477aedfc, 0xffffffff);
        continue_b12:
            if (v2 > 1) {
                v2 = v3;
            } else {
                break;
            }
        }
    }
    if (*(uint32_u *)&g_1477aedfc != 0) {
        return;
    }
    if (*(uint32_u *)&g_1477aedf8 > 8) {
        sub_141080050();
        *(uint32_u *)&g_1477aedfc = 0;
        v14 = *(uint64_u *)&g_1477aee00;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        *(uint64_u *)&g_1477aee00 = 0;
        *(uint32_u *)&g_1477aedf8 = 0;
        sub_1456e0860(8);
        sub_14107fff0(); return;
    }
    return;
}
