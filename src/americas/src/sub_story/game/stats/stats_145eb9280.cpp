#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb9280.h"
#include "americas/src/sub_story/game/scene/scene_140b7da00.h"

void class_1462b03b0::sub_145eb9280(int32_t a2)
{
    uint64_t v1, v5, v6;
    uint16_t v2, v4;
    void *v3, *v7;

    v1 = (uint64_t)this + ((uint64_t)(uint32_t)a2 << 1) + 588;
    v2 = *(uint16_u *)v1;
    v3 = *(ptr_u *)(((char *)((void *)this)) + ((uint32_t)v2 << 4) + 16);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        VCALL(v3, 0)(v3, 1);
        v4 = *(uint16_u *)v1;
    }
    v5 = (int64_t)(int32_t)this->f0x28c_32 - 1;
    if ((int32_t)v5 > a2) {
        v6 = a2;
        do {
            v7 = ((char *)((void *)this)) + (v6 << 1);
            v6 = v6 + 1;
            *(uint16_u *)(((char *)(v7)) + 588) = *(uint16_u *)(((char *)(v7)) + 590);
        } while (v5 != v6);
    }
    this->f0x28c_32 = v5;
    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v4 << 1) + 522) = this->f0x208_16;
    this->f0x208_16 = v4;
    return;
}
