#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142be4e50.h"
#include "americas/src/sub_story/game/camera/camera_142be4df0.h"
#include "americas/src/sub_story/game/system/system_144e32130.h"

void *class_1465ebe80::vf17(void *a2)
{
    uint64_t v1;
    v256_t v2;

    v1 = ((uint64_t)(sub_144e32130(((struct s_140328060_0 *)(*(uint64_u *)(this->f0x10_64 + 128))))));
    if (v1 == 0) {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0;
        *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a2)) + 24) = 0;
        *(uint64_u *)(((char *)(a2)) + 32) = 0;
        *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
        *(uint128_t *)(((char *)(a2)) + 48) = 0;
    } else {
        v2 = *(v256_u *)v1;
        *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(v1 + 32);
        *(v256_u *)a2 = v2;
    }
    return a2;
}
