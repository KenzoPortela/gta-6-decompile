#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ce6e20.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/network/network_1455dffc8.h"
#include "americas/src/sub_story/game/network/network_1455e0044.h"
#include "americas/src/sub_story/game/network/network_1455e00a4.h"
#include "americas/src/sub_story/game/network/network_1455e0230.h"
#include "americas/src/sub_story/game/task/ai_1459257e0.h"

int32_t class_1463013b0::vf1(struct s_141ce6e20_1 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5;
    uint8_t local_20[8];

    v1 = a2->f0x34_32;
    if (this->f0x30_32 * 1392 / 100 < v1) {
        sub_14293b670(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), v1);
    }
    v2 = sub_14293c1b0(a2->f0x0_32, ((void *)(a2->f0x8_64)));
    if (this->f0x40_32 * 1392 / 100 < (uint32_t)v2) {
        sub_14293b4c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)), (uint32_t)v2);
    }
    this->f0x72_8 = a2->f0x50_8;
    this->f0x74_32 = a2->f0x58_32;
    v3 = sub_1455e0044();
    if ((uint8_t)v3 != 0) {
        if (this->f0x71_8 == 0) {
            v3 = ((int32_t (*)(FD_ANYARGS))sub_1455dffc8)(33, ((char *)((void *)this)) + 80);
            if ((int32_t)v3 >= 0) {
                this->f0x71_8 = 1;
            }
        }
    }
    if (this->f0x71_8 == 1) {
        v4 = a2->f0x54_32;
        v5 = sub_145925880();
        v3 = sub_1455e00a4(((char *)((void *)this)) + 80, 0, 0, v4, v5, ((uint64_t)(((char *)((void *)this)) + 128)));
        if ((int32_t)v3 >= 0) {
            this->f0x7a_8 = 1;
            v3 = sub_1455e0230(this->f0x80_64, this, ((uint64_t)(sub_14293c2c0)), ((uint64_t)(local_20)));
        }
    }
    return v3;
}
