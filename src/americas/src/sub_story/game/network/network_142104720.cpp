#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142104720.h"
#include "americas/src/sub_story/game/stats/stats_140350420.h"

int8_t class_14664b1f0::vf4()
{
    void *v1;
    uint32_t v2;
    uint8_t v3;
    uint32_t local_14;

    v1 = *(ptr_u *)(sub_140350420() + 32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 13)(v1, &local_14);
        v2 = local_14;
        v3 = v2 == this->f0x10_32;
    } else {
        v3 = 0;
    }
    return v3;
}
