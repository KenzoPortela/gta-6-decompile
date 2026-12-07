#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ad0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389130.h"

void *sub_1422ad0b0(uint64_t a1, void *a2)
{
    void *v1;
    struct s_1422ad0b0_32 *v2;
    uint64_t v3;
    v256_t v4;

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(a2 + 8) = 0;
    *(uint64_u *)(a2 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a2 + 24) = 0;
    v1 = a2 + 32;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(v1 + 8) = 0x3f800000;
    *(uint128_t *)(a2 + 48) = 0;
    v2 = (struct s_1422ad0b0_32 *)sub_145389130();
    if (v2 != NULL) {
        v3 = sub_144dd7510(v2->f0x9c_32);
        if (v3 != 0) {
            v4 = *(v256_u *)(v3 + 64);
            *(v256_u *)v1 = *(v256_u *)(v3 + 96);
            *(v256_u *)a2 = v4;
        }
    }
    return a2;
}
