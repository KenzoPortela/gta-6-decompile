#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455ea940.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"

int32_t std__basic_stringbuf_Tb77902bc::vf4(uint32_t a2)
{
    uint64_t v1;
    bool v2;
    void *v3, *v4;

    v1 = *(uint64_u *)this->f0x38_64;
    if (v1 == 0 || v1 <= *(uint64_u *)this->f0x18_64) {
        return 0xffffffff;
    }
    v2 = a2 == -1;
    if (v2 || (uint8_t)a2 == *(uint8_t *)(v1 - 1) || (this->f0x70_8 & 2) == 0) {
        v3 = (void *)this->f0x50_64;
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        v4 = (void *)this->f0x38_64;
        *(uint64_u *)v4 = *(uint64_u *)v4 - 1;
        if (!v2) {
            *(uint8_t *)*(uint64_u *)this->f0x38_64 = a2;
        }
        return v2 ? 0 : a2;
    }
    return 0xffffffff;
}
