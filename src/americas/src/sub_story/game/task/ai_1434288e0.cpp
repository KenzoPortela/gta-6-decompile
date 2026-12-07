#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434288e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_1410eb570.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void class_1465f6400::sub_1434288e0()
{
    struct s_1434288e0_32 *v1;
    uint8_t local_38[48];

    if ((uint8_t)this->sub_1410eba20() != 0) {
        return;
    }
    if ((uint8_t)this->sub_1410eb9d0(((void *)(&g_146402a80)), 1) != 0) {
        return;
    }
    if (!(this->f0x10_f32 > 0.5f)) {
        this->sub_1410ebc30(); return;
    }
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    *(v256_u *)&local_38[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_38 = 5;
    *(uint64_u *)&local_38[8] = 0x400004f3;
    *(uint32_u *)&local_38[16] = 4;
    *(uint64_u *)&local_38[24] = 0x3e418b04;
    *(uint32_u *)&local_38[32] = 1;
    *(uint64_u *)&local_38[40] = 0x80304000;
    if (sub_144dd7510(*(uint32_u *)(v1->f0x0_64 + (this->f0xf4_32 & 0x1ffff) * v1->f0x8_32 + 156)) != 0) {
        *(uint64_u *)&local_38[8] = 0x800f2;
        *(uint64_u *)&local_38[24] = 0x3e418a04;
    }
    if ((this->f0x18a_8 & 2) != 0) {
        this->f0x1bc_8 = this->f0x1bc_8 | 0x20;
    } else if ((uint8_t)this->sub_1410eb9d0(local_38, 3) != 0) {
        return;
    }
    this->sub_1410ebc30(); return;
}
