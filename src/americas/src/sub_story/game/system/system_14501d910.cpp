#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14501d910.h"
#include "americas/src/sub_story/game/network/network_141666420.h"

int32_t class_1465351b0::sub_14501d910(uint16_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;

    v1 = this->f0x814_32;
    if (v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = ((char *)((void *)this)) + 2072;
    v3 = v2;
    v4 = (uint64_t)v1 << 1;
    while (*(uint16_u *)v3 != a2) {
        if (v4 == 2) {
            return (uint64_t)v1;
        }
        v3 = ((char *)(v3)) + 2;
        v4 = v4 - 2;
    }
    v5 = v1 - 1;
    v6 = ((char *)(v2)) + (v5 << 1);
    if (v6 != v3) {
        *(uint16_u *)v3 = *(uint16_u *)v6;
        v5 = this->f0x814_32 - 1;
    }
    this->f0x814_32 = v5;
    return v5;
}
