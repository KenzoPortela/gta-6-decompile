#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2ba60.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_145d2ba60(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_145d2ba60_34 *v1;
    uint128_t v2, v3, v7;
    uint32_t v4;
    struct s_145d2ba60_32 *v5;
    struct s_145d2ba60_33 *v6;

    v1 = (struct s_145d2ba60_34 *)a5;
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 66))(v1);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    if (v1->f0x30_8 != 3) {
        v4 = 0x3dcccccd;
    } else {
        v5 = (struct s_145d2ba60_32 *)sub_144e63d10(v1->f0x9c_32);
        if (v5 == NULL) {
            v4 = 0x3dcccccd;
        } else {
            v6 = (struct s_145d2ba60_33 *)v5->f0x928_64;
            if (v6 == NULL) {
                v4 = 0x3dcccccd;
            } else {
                v7 = v6->f0x28_32;
                v3 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
                v4 = v6->f0x2c_32;
            }
        }
    }
    *(uint128_t *)a1 = v_fadd32x4(*(uint128_t *)a4, u128(0x3f000000, 0x0));
    *(uint128_t *)a2 = v_fmuladd32x4(v_fsub32x4(u128(0xbfc00000bfc00000, 0xbfc00000bfc00000), v3), u128(0x3f800000, 0x0), *(uint128_u *)a4);
    *(uint32_u *)a3 = v4;
    return;
}
