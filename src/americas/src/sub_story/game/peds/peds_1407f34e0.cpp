#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407f34e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1407f33b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144204540.h"

uint64_t class_1465c2c70::vf5()
{
    void *v1, *v4, *v9;
    v256_t v2, v8, v10;
    uint32_t v3;
    uint64_t v5, v6;
    struct s_1407f34e0_32 *v7;
    uint8_t local_58[48];

    v1 = (void *)this->f0x10_64;
    v2 = *(v256_u *)v1;
    *(v256_u *)&local_58[16] = *(v256_u *)(((char *)(v1)) + 16);
    *(v256_u *)local_58 = v2;
    v3 = this->f0x54_32;
    if (v3 != 0) {
        v4 = (void *)this->f0x58_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        for (;;) {
            v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            v8 = *(v256_u *)local_58;
            v9 = *(ptr_u *)(v7->f0x10_64 + ((uint64_t)(v7->f0xc_32 - 1) << 3));
            *(v256_u *)(((char *)(v9)) + 48) = *(v256_u *)&local_58[16];
            *(v256_u *)(((char *)(v9)) + 32) = v8;
            sub_144206f10(v7);
            v6 = v6 + 8;
            v1 = *(ptr_u *)(v7->f0x10_64 + ((uint64_t)(v7->f0xc_32 - 1) << 3));
            v10 = *(v256_u *)(((char *)(v1)) + 80);
            *(v256_u *)&local_58[16] = *(v256_u *)(((char *)(v1)) + 96);
            *(v256_u *)local_58 = v10;
            if (v5 == v6) break;
        }
    }
    return (uint64_t)v1;
}
