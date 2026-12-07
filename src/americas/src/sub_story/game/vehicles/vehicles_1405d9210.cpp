#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d9210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_14054c640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d9a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1430d8e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1430d90b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f83890.h"

void class_1463cc140::vf6(uint64_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v11;
    struct s_1405d9210_32 *v3;
    void *v6, *v7, *v8;
    struct s_1405d9210_33 *v9;
    struct s_1405d9210_34 *v10;
    uint8_t local_28[16];

    v1 = this->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                        if (*(uint8_t *)(((char *)(v7)) + 48) == 3) {
                            sub_1405d9a20(((struct s_1405d9a20_0 *)(((char *)((void *)this)) + 128)), ((struct class_1462e6510 *)(v7)), ((struct class_146657060 *)(this->f0xb8_64)), 0);
                        }
                    }
                }
            }
        }
    }
    v8 = ((char *)((void *)this)) + 112;
    sub_144f83890(((struct s_140058f30_0 *)(v8)));
    if (a2 == 0) {
        return;
    }
    v9 = (struct s_1405d9210_33 *)this->f0xb8_64;
    if (v9 != NULL) {
        v10 = (struct s_1405d9210_34 *)v9->f0x50_64;
        if (v10 != NULL) {
            sub_1430d8e20(((struct s_140003fc0_0 *)(local_28)), ((struct s_14003bdc0_0 *)(((char *)((void *)v10)) + (uint64_t)v10->f0x78_32 * 48 + 128)));
            sub_1430d90b0(((struct s_140058f30_0 *)(v8)), ((struct s_140058f30_0 *)(local_28)));
            *(uint32_u *)&local_28[4] = 0;
            v11 = *(uint64_u *)&local_28[8];
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        }
    }
    return;
}
