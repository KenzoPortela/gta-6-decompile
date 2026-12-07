#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a92a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/script/script_1430fe440.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/audio/audio_145748ca0.h"

uint64_t class_1466beb80::vf140(struct s_1400016d0_33 *a2)
{
    void *v1, *v3, *v5;
    struct s_145748f00_1 *v2;
    uint64_t v4;
    uint128_t local_38;
    uint128_t local_28;

    if (this->f0x3f8_32 != 4) {
        return sub_14546c910(((struct class_1463ca1c0 *)(this)), this->f0x640_8);
    }
    this->f0x2b0_64 = (uint64_t)a2;
    this->f0x270_32 = 4;
    v1 = ((char *)((void *)this)) + 592;
    local_38 = *(uint128_t *)(((char *)((void *)this)) + 1648);
    if (this->f0x658_32 != -1) {
        v2 = (struct s_145748f00_1 *)sub_141272b70(4, a2);
        if (v2 != NULL) {
            sub_145748f00(a2, v2, this->f0x658_32);
            sub_1430fe440(((struct s_1402f2cc0_37 *)(v1)), v2);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_38)) & 7) == 0) {
                local_38 = *(uint128_t *)(((char *)((void *)v2)) + 240);
            }
        }
    }
    v3 = ((char *)((void *)this)) + 1632;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_38)) & 7) != 0) {
        *(uint128_t *)v1 = local_38;
        v4 = (uint64_t)&local_38;
    } else {
        v5 = ((char *)((void *)this)) + 528;
        *(uint128_t *)v1 = *(uint128_t *)v5;
        local_28 = *(uint128_t *)v5;
        v4 = (uint64_t)&local_28;
    }
    sub_1451b9ca0(v3, ((void *)(v4)));
    return sub_14546c910(((struct class_1463ca1c0 *)(this)), this->f0x640_8);
}
