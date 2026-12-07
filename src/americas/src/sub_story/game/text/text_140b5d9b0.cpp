#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140b5d9b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"

void class_1466399a0::vf3()
{
    uint32_t v1, v7;
    uint8_t v2, v4, v5, v10;
    uint64_t v3, v6;
    void *v8, *v9;
    uint32_t local_68;
    uint16_t local_58;
    uint8_t local_56;
    uint8_t local_55[29];
    uint8_t local_38[40];

    if (this->f0x10_8 != 0) {
        return;
    }
    v1 = this->f0x30_32;
    if (v1 != 0) {
        if (v1 != 1) {
            if (v1 != 2) {
                v2 = 32;
            } else {
                v2 = ((~this->f0x26_8 & 1) << 5) | 0x47;
            }
        } else {
            v2 = ((~this->f0x26_8 & 1) << 5) | 0x45;
        }
    } else {
        v2 = 102;
    }
    local_58 = 9509;
    if ((int8_t)this->f0x25_8 < 0) {
        local_56 = 43;
        v3 = (uint64_t)local_55;
    } else {
        v3 = (uint64_t)&local_56;
    }
    v4 = this->f0x26_8;
    v5 = v4;
    if ((v4 & 8) != 0) {
        *(uint8_t *)v3 = 35;
        v3 = v3 + 1;
    }
    if ((v4 & 2) != 0) {
        *(uint8_t *)v3 = 32;
        v5 = this->f0x26_8;
        v3 = v3 + 1;
    }
    if ((v5 & 4) != 0) {
        *(uint8_t *)v3 = 45;
        v3 = v3 + 1;
    }
    if ((this->f0x24_8 & 0x7f) == 48) {
        *(uint8_t *)v3 = 48;
        v3 = v3 + 1;
    }
    if ((this->f0x20_32 & 0x3e0) == 32) {
        *(uint16_u *)v3 = 9518;
        *(uint8_t *)(v3 + 2) = 100;
        *(uint8_t *)(v3 + 3) = v2;
        *(uint8_t *)(v3 + 4) = 0;
        v6 = this->f0x20_32 & 0x1f;
    } else {
        *(uint32_u *)v3 = 0x252e6425;
        *(uint8_t *)(v3 + 4) = 100;
        *(uint8_t *)(v3 + 5) = v2;
        *(uint8_t *)(v3 + 6) = 0;
        v7 = this->f0x20_32;
        local_68 = v7 & 0x1f;
        v6 = (v7 >> 5) & 0x1f;
    }
    sub_140b5b640(local_38, 32, &local_58, v6);
    v8 = ((char *)((void *)this)) + 72;
    this->f0x40_64 = sub_140b5b640(v8, 348, local_38, this->f0x38_64);
    v9 = v8;
    for (;;) {
        this->f0x28_64 = (uint64_t)v9;
        v10 = *(uint8_t *)v9;
        if (v10 == 0) break;
        if (v10 == 44) {
            *(uint8_t *)v9 = 46;
            break;
        }
        v9 = ((char *)(v9)) + 1;
    }
    this->f0x28_64 = (uint64_t)v8;
    this->f0x10_8 = 1;
    return;
}
