#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e7b60.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/control/control_14102a910.h"

void class_1466d2670::sub_1454e7b60()
{
    uint16_t v1, v8;
    void *v2, *v5, *v9, *v12;
    uint64_t v3, v4, v10, v11, v13;
    uint128_t v6;
    int32_t v7;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    if (this->f0xa5_8 != 1) {
        return;
    }
    v1 = this->f0x58_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x50_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint8_t *)v5 = *(uint8_t *)v5 & 0xe7;
            v4 = v4 + 24;
        } while (v3 != v4);
    }
    v6 = *(uint128_t *)(((char *)((void *)this)) + 48);
    local_48 = *(uint128_t *)(((char *)((void *)this)) + 64);
    local_38 = v6;
    sub_14102ac80(&local_38, &local_48, local_28);
    v7 = (uint32_t)this->sub_14102aca0(local_28);
    this->f0x8c_32 = v7;
    if (v7 < 41) {
        return;
    }
    v8 = this->f0x58_16;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)this->f0x50_64;
    v10 = (uint64_t)((uint32_t)v8 << 3) * 3;
    v11 = 0;
    do {
        v12 = ((char *)(v9)) + v11;
        v13 = *(uint64_u *)v12;
        if (((uint8_t)v13 & 8) == 0) {
            *(uint64_u *)v12 = v13 | 0x10;
        }
        v11 = v11 + 24;
    } while (v10 != v11);
    return;
}
