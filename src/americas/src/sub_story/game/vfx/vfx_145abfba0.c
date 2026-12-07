#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145abfba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_14037e5d0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/peds/peds_141c89ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d2a050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int32_t sub_145abfba0(struct s_145abfba0_0 *a1)
{
    uint32_t v1, v4, v7;
    struct s_145abfba0_32 *v2;
    uint64_t v3;
    struct s_145abfba0_33 *v5;
    int32_t v6;
    struct s_145abfba0_34 *v8;
    uint32_t local_2c;

    v1 = a1->f0x100_32;
    v2 = (struct s_145abfba0_32 *)sub_144f3a220(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144f68b80(v2->f0x9c_32);
    if (v3 == 0) {
        return 0;
    }
    sub_141c89ea0(&local_2c, a1->f0xb8_32, v1);
    v4 = *(uint32_u *)sub_140081740(v3, local_2c);
    v5 = (struct s_145abfba0_33 *)sub_1452fb8a0(v4, 0);
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14117c0b0(v5) == 0) {
        return 0;
    }
    v6 = v5->f0xb25c_32;
    if (v6 < ((int32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1)) {
        return 0;
    }
    v7 = v2->f0x9c_32;
    v8 = (struct s_145abfba0_34 *)sub_141d2a050(v5->f0xb238_32, v7);
    if ((v5->f0xb26e_8 & 4) == 0 && v8 != NULL && ((uint32_t)a1->f0xe0_64 & 0x40) != 0) {
        if ((uint8_t)sub_14164e310(a1->f0x68_32, ((uint64_t)v7 & 0xffffffffffffff00) | a1->f0x6e_8, v8->f0x58_32, v8->f0x5e_8) != 0) {
            return 0;
        }
    }
    return ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | 1;
}
