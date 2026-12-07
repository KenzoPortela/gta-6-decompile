#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14205dda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void *sub_14205dda0(struct s_14205dda0_0 *a1)
{
    uint32_t v1, v3;
    struct s_14205dda0_32 *v2;
    struct s_14205dda0_33 *v4;
    void *v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14205dda0_32 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0xb34_8 = 0;
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_14205dda0_33 *)sub_144d9f7c0(v3);
    if (v4 != NULL) {
        *(uint64_u *)((void *)v4 + 4672) = 0x3f8000003f800000;
        *(uint64_u *)((void *)v4 + 4680) = 0x3f8000003f800000;
        if ((~(uint8_t)movemask32x4(u128(0xffffffffffffffff, 0xffffffffffffffff)) & 7) == 0) {
            *(uint64_u *)((void *)v4 + 4688) = 0x3f8000003f800000;
            *(uint64_u *)((void *)v4 + 4696) = 0x3f8000003f800000;
        }
        *(uint128_t *)((void *)v4 + 4640) = 0;
        if ((~(uint8_t)movemask32x4(u128(0xffffffffffffffff, 0xffffffffffffffff)) & 7) == 0) {
            *(uint128_t *)((void *)v4 + 4656) = 0;
        }
        *(uint128_u *)((void *)v4 + 5132) = 0;
        v4->f0x141c_64 = 0;
        v3 = a1->f0x9c_32;
    }
    v5 = (void *)sub_144dd7540(v3);
    if (v5 != NULL) {
        *(v256_u *)(v5 + 2000) = v256(0, 0, 0, 0);
        *(v256_u *)(v5 + 1984) = v256(0, 0, 0, 0);
    }
    return v5;
}
