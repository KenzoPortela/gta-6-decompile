#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455ea9a0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"

int32_t std__basic_stringbuf_Tb77902bc::vf6()
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = (void *)this->f0x38_64;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        return 0xffffffff;
    }
    if (__builtin_expect(!!(v2 < *(int32_u *)this->f0x50_64 + v2), 1)) {
        return *(uint8_t *)v2;
    }
    v3 = *(uint64_u *)this->f0x40_64;
    if (v3 != 0 && (this->f0x70_8 & 4) == 0) {
        v4 = this->f0x68_64;
        v5 = v4 < v3 ? v3 : v4;
        if (v5 > v2) {
            this->f0x68_64 = v5;
            v6 = *(uint64_u *)v1;
            *(uint64_u *)v1 = v6;
            *(uint32_u *)this->f0x50_64 = (uint32_t)v5 - (uint32_t)v6;
            return *(uint8_t *)*(uint64_u *)this->f0x38_64;
        }
    }
    return 0xffffffff;
}
