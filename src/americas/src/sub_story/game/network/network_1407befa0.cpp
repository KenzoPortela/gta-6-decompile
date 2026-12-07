#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407befa0.h"
#include "americas/src/sub_story/game/network/blendMode.h"

void *class_1461a7f60::vf61(void *a2)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint8_t local_28[16];

    v1 = this->f0x180_64;
    v2 = v_fcmp_ugt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_shuffle32x4(v2, v2, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        sub_142313000(local_28, ((void *)(this->f0x178_64)));
        v3 = *(uint64_u *)&local_28[8];
        this->f0x180_64 = v3;
        v1 = v3;
    }
    *(uint64_u *)a2 = v1;
    return a2;
}
