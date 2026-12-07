#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14370d8a0.h"
#include "americas/src/sub_story/game/network/network_140e165a0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/vfx/vfx_14370d800.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t class_1464fe030::vf11(uint64_t a2, struct s_14370d8a0_2 *a3)
{
    struct s_14370d8a0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    if (a3->f0x2b58_32 != 1) {
        return 0;
    }
    v1 = (struct s_14370d8a0_32 *)a3->f0x2ab8_64;
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint64_u *)sub_140e16600(((void *)(v1->f0x0_64)), v1->f0x104_32) != 0) {
        v2 = a3->f0xb13c_32;
        if (v2 != 0) {
            v3 = sub_144dc06c0(v2);
            if ((uint32_t)v3 >= this->f0x20_32) {
                v4 = this->f0x24_32;
                return ((uint32_t)v3 <= v4) | (v4 == 0);
            }
        }
    }
    return 0;
}
