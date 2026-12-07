#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a54d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1436b6ca0.h"
#include "americas/src/sub_story/game/camera/camera_144a542c0.h"

struct class_1466cc0d0 *class_1466cc0d0::vf4()
{
    struct s_144a54d50_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v14, v15;
    bool v6;
    uint32_t v7, v11, v17, v18;
    void *v9;
    struct class_1466cc0d0 *v10;
    uint8_t v12, v13;
    struct s_144a54d50_33 *v16;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466cc0d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x3c8_32;
            v12 = this->f0x3e0_8;
            v13 = this->f0x3f8_8;
            v14 = (uint64_t)v11 & 0x1ffff;
            if (v14 == 0x1ffff) {
                v15 = 0;
            } else {
                v16 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v16 == NULL) {
                    v15 = 0;
                } else {
                    v17 = v16->f0x30_32;
                    v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
                    v15 = (((v11 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64 : 0;
                }
            }
            ((struct class_1466cc0d0 *)(v10))->ctor(this->f0x548_32, this->f0x530_32, this->f0x470_32, v15, v13, v12);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
