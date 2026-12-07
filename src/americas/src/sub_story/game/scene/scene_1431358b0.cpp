#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1431358b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400052b0.h"

uint64_t class_1463cda90::sub_1431358b0()
{
    int32_t v1;
    uint64_t v2, v4, v5;
    int64_t v3;
    void *v6, *v7;

    v1 = this->f0x2c_32 - 1;
    if (v1 < 0) {
        v2 = (uint32_t)v1;
    } else {
        v3 = (uint64_t)(uint32_t)v1 + 1;
        v4 = ~(uint64_t)(uint32_t)v1 << 3;
        for (;;) {
            v5 = v3 << 3;
            v6 = *(ptr_u *)(this->f0x30_64 + v5 - 8);
            sub_140004380();
            VCALL(v6, 14)(v6, this->f0x18_64);
            v7 = (void *)(this->f0x30_64 + v5);
            memmove(((char *)(v7)) - 8, v7, v4 + ((uint64_t)this->f0x2c_32 << 3));
            this->f0x2c_32 = this->f0x2c_32 - 1;
            v2 = VCALL(v6, 0)(v6, (this->f0x10_8 & 2) == 0);
            if (v3 > 1) {
                v3 = v3 - 1;
                v4 = v4 + 8;
            } else {
                break;
            }
        }
    }
    return v2;
}
