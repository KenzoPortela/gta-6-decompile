#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140e8e790.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1466ccae0::vf4()
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = this->f0x10c_32;
    if (v1 > -1) {
        v2 = (int64_t)v1 * 320;
        *(uint32_u *)(g_14a030b94 + v2) = *(uint32_u *)(g_14a030bb0 + v2);
        ((uint64_t (*)(FD_ANYARGS))sub_140cf2580)(((char *)((void *)&g_14a030ba8)) + v2, 80);
        *(uint32_u *)(g_14a030b98 + v2) = 0;
        this->f0x10c_32 = 0xffffffff;
    }
    this->f0x11c_32 = 0;
    v3 = this->f0x120_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x120_64 = 0;
    this->f0x118_32 = 0;
    return;
}
