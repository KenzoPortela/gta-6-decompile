#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f84860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/task/ai_140c4e860.h"

int8_t sub_141f84860(struct s_140a48530_0 *a1, struct s_141f84860_1 *a2, struct s_141f84860_2 *a3, void *a4, uint64_t a5)
{
    struct s_141f84860_35 *v1;
    struct s_141f84860_32 *v2;
    struct s_141f84860_33 *v3;
    uint32_t v4;
    uint64_t v5, v6;

    v1 = (struct s_141f84860_35 *)a5;
    if (a3 == NULL) {
        return 0;
    }
    v2 = (struct s_141f84860_32 *)a3->f0x78_64;
    if (v2 != NULL) {
        v3 = (struct s_141f84860_33 *)v2->f0x28_64;
        if (v3 != NULL && *(int32_u *)(v3->f0x10_64 + 56) < 0) {
            return 0;
        }
    }
    v4 = *(uint32_u *)a4;
    if (v4 != 0) {
        if (v4 == *(uint32_u *)(v2->f0x28_64 + 32)) {
            return 0;
        }
        if (v4 == v2->f0x20_32) {
            return 0;
        }
    }
    if ((a2->f0x4d0_8 & 0x10) == 0 || a3->f0xad_8 == 1) {
        if ((uint8_t)sub_140a48530(a1, a3, a4) == 0) {
            return 0;
        }
        v5 = v1->f0x8_64;
        if (v5 == 0) {
            return 1;
        }
        v6 = v1->f0x0_64;
        if (v6 == 0) {
            v5 = ((fn_t)v5)(a3);
        } else {
            v5 = ((fn_t)v5)(v6, a3);
        }
        if ((uint8_t)v5 == 0) {
            return 0;
        }
        return 1;
    }
    return 0;
}
