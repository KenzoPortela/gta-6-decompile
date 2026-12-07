#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cfb20.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/physics/physics_1448a5940.h"

int8_t class_1466768c0::vf2()
{
    int32_t v1, v7;
    uint64_t v2, v3;
    uint8_t v4;
    struct s_1455cfb20_32 *v5;
    uint32_t v6;

    v1 = this->f0x18_32;
    v2 = *(uint64_u *)&g_149fe5f78;
    v3 = *(uint64_u *)&g_149fe64f0;
    v4 = this->f0x15_8;
    v5 = (struct s_1455cfb20_32 *)((v1 < 0 ? v3 : v2) + ((uint32_t)v1 & 0x7fffffff));
    if (v4 != 0) {
        v6 = v4;
        do {
            v7 = v5->f0x1c_32;
            v5 = (struct s_1455cfb20_32 *)((v7 < 0 ? v3 : v2) + ((uint32_t)v7 & 0x7fffffff));
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    this->f0x8_16 = (this->f0x8_32 & 0xffffffe7) + ((uint64_t)(((uint8_t)v5->f0x8_16 & 8) == 0) << 3) + 8;
    return 1;
}
