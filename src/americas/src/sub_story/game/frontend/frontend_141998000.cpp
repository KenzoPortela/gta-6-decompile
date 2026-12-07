#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141998000.h"
#include "americas/src/sub_story/game/stats/stats_1405e6810.h"

int32_t class_1463a2410::vf13()
{
    void *v1, *v2;
    uint32_t v3, v4, v5, v6;

    v1 = (void *)this->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 13)(v1);
    }
    v2 = (void *)this->f0x30_64;
    if (v2 != NULL) {
        VCALL(v2, 13)(v2);
    }
    this->f0x1c_32 = 0;
    this->vt->vf14(this);
    v3 = this->f0x14_32;
    v4 = (-(int32_t)(v3 == 0) | v3) & this->f0x1c_32;
    v5 = v4 << 1;
    v6 = ((v5 ^ v4) & 0x10) ^ ((v4 & 0xfffffffd) | (v5 & 2));
    this->f0x1c_32 = v6;
    return v6;
}
