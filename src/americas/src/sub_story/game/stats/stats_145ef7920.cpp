#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ef7920.h"
#include "americas/src/sub_story/game/text/text_14042a0a0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145bf66b0.h"

void class_146527878::sub_145ef7920()
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    bool v3;

    v1 = this->f0x60_16;
    v2 = this->f0x108_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x108_64 = 0;
    this->f0x110_32 = 0;
    v3 = v1 != 0;
    if (v3) {
        sub_145bf66b0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 264)), v1, 0);
        if (this->f0x112_16 < v1) {
            sub_145bf66b0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 264)), v1, this->f0x110_16);
        }
        this->f0x110_16 = v1;
        v4 = 0;
        for (;;) {
            *(uint64_u *)(this->f0x108_64 + (v4 << 3)) = 0;
            v4 = v4 + 1;
            if (v1 == v4) break;
        }
    }
    v5 = this->f0x530_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x530_64 = 0;
    this->f0x538_32 = 0;
    if (!v3) {
        return;
    }
    sub_14042a0a0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 1328)), v1, 0);
    if (this->f0x53a_16 < v1) {
        sub_14042a0a0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 1328)), v1, this->f0x538_16);
    }
    this->f0x538_16 = v1;
    memset(((void *)(this->f0x530_64)), 0, v1); return;
}
