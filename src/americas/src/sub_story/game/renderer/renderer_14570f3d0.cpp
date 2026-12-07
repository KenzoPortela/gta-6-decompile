#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570f3d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

uint64_t class_146635100::vf21()
{
    uint64_t v1, v7, v8, v11;
    uint128_t v2, v3, v4;
    bool v5;
    uint32_t v6, v10;
    struct s_14570f3d0_32 *v9;
    uint8_t local_38[16];

    v1 = sub_140d081c0(((struct class_14663d2d0 *)(this)), local_38);
    v2 = *(uint64_u *)&local_38[8];
    v3 = v_fcmp_ugt32x4(v2, (uint128_t)*(uint64_u *)local_38);
    v4 = ~v_shuffle32x4(v3, v3, 0, 0, 5, 5) & v_eq32x4(v2, v2) & u128(0x8000000000000000, 0x8000000000000000);
    v5 = v4 == 0;
    if (v4 == 0) {
        v6 = (uint32_t)this->f0x6a_16 & 1;
        if (v6 == 0) {
            return v6;
        }
        v1 = v6;
    }
    v7 = this->f0xe0_64;
    if (v7 == 0) {
        return v1;
    }
    v8 = 0;
    for (;;) {
        v9 = ((struct s_1402be610_32 *)(*(ptr_u *)(this->f0xd8_64 + v8)));
        v10 = (uint32_t)v9->f0x6a_16 & 0xfffffffe;
        v9->f0x6a_16 = ((uint32_t)(this->f0x6a_8 | v5) & 1) | v10;
        v1 = VCALL(v9, 21)(v9, v10);
        v8 = v8 + 16;
        v11 = v7 - 1;
        if (v7 == 1) {
            return v1;
        }
        v7 = v11;
    }
}
