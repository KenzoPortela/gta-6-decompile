#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d24d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_145d24d60(struct s_145d24d60_0 *a1)
{
    struct s_145d24d60_0 *rsi;
    struct s_145d24d60_32 *v1;
    uint32_t v2;
    struct s_145d24d60_33 *v3;
    uint64_t v4;

    if ((a1->f0x10_8 & 1) == 0) {
        v1 = (struct s_145d24d60_32 *)sub_14134d000(a1);
        rsi = a1;
    } else {
        v1 = (struct s_145d24d60_32 *)a1->f0x28_64;
    }
    v2 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if (v1->f0x30_8 != 3) {
        return v2;
    }
    v3 = (struct s_145d24d60_33 *)sub_1412eaae0(a1->f0x80_64);
    if (v3 != NULL && (v3->f0x13a_8 & 0x20) == 0) {
        v4 = sub_144da10f0(v1->f0x9c_32);
        if (v4 != 0) {
            if (sub_144f3ea40(*(uint64_u *)(v4 + ((uint64_t)((v3->f0xd0_32 & 0x3800) != 2048) << 3) + 1616), 13) != 0) {
                v2 = 0;
            }
        }
    }
    return v2;
}
