#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df13e0.h"
#include "americas/src/sub_story/game/text/text_14042a0a0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145bf66b0.h"

int32_t class_146527878::sub_141df13e0()
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    bool v3;

    v1 = this->f0x48_32 + this->f0x44_32;
    if (v1 != this->f0x100_16) {
        v2 = this->f0xf8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        this->f0xf8_64 = 0;
        this->f0x100_32 = 0;
        if (v1 != 0) {
            sub_145bf66b0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 248)), v1, 0);
            if (v1 > this->f0x102_16) {
                sub_145bf66b0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 248)), v1, this->f0x100_16);
            }
        }
        this->f0x100_16 = v1;
    }
    v3 = (int32_t)v1 < 1;
    if (!v3) {
        v4 = 0;
        do {
            *(uint64_u *)(this->f0xf8_64 + (v4 << 3)) = 0;
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    if (v1 != this->f0x120_16) {
        v5 = this->f0x118_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        this->f0x118_64 = 0;
        this->f0x120_32 = 0;
        if (v1 != 0) {
            sub_14042a0a0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 280)), v1, 0);
            if (v1 > this->f0x122_16) {
                sub_14042a0a0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 280)), v1, this->f0x120_16);
            }
        }
        this->f0x120_16 = v1;
    }
    if (!v3) {
        memset(((void *)(this->f0x118_64)), 0, v1);
    }
    this->f0x328_32 = 0;
    this->f0x52c_32 = 0;
    this->f0x540_8 = 1;
    return 0;
}
