#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143428ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_1410eb570.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void class_1465f6400::sub_143428ad0()
{
    struct s_143428ad0_32 *v1;
    uint8_t local_28[32];

    if ((uint8_t)this->sub_1410eba20() != 0) {
        return;
    }
    if ((uint8_t)this->sub_1410eb9d0(((void *)(&g_146402a80)), 1) != 0) {
        return;
    }
    if (this->f0x10_f32 > 0.5f) {
        v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        *(v256_u *)local_28 = *(v256_u *)&g_146402a40;
        if (sub_144dd7510(*(uint32_u *)(v1->f0x0_64 + (this->f0xf4_32 & 0x1ffff) * v1->f0x8_32 + 156)) != 0) {
            *(uint32_u *)local_28 = 5;
            *(uint64_u *)&local_28[8] = 0x3e0980e6;
        }
        if ((uint8_t)this->sub_1410eb9d0(local_28, 2) != 0) {
            return;
        }
    }
    this->sub_1410ebc30(); return;
}
