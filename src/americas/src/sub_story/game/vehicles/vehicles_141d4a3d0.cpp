#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a3d0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_140218f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b7bb80.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2150.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b11850.h"

uint64_t class_1465e3ad0::vf12(void *a2)
{
    struct s_141d4a3d0_32 *v1;
    struct s_141d4a3d0_33 *v2;
    struct s_141d4a3d0_34 *v3;
    void *v4, *v8, *v9, *v10;
    int64_t v5;
    int32_t v6;
    struct s_141d4a3d0_35 *v7;
    uint32_t v11;
    uint64_t v12, v13;
    uint8_t local_68[40];

    v1 = ((struct s_140218410_32 *)(*(ptr_u *)a2));
    v2 = (struct s_141d4a3d0_33 *)sub_144f62370(((struct class_146696f80 *)(v1->f0x28_64)));
    v3 = (struct s_141d4a3d0_34 *)v2->f0x90_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v3->f0x540_32 = 0;
    v3->f0x911_8 = 255;
    if ((int32_t)this->f0x280_32 <= 0) {
        return (uint64_t)v2;
    }
    v4 = ((char *)((void *)this)) + 192;
    v5 = 0;
    for (;;) {
        *(ptr_u *)local_68 = (void *)&g_14669f1f0;
        *(ptr_u *)&local_68[8] = v4;
        *(uint8_t *)&local_68[16] = 1;
        sub_140b7bb80(((struct s_1404b09f0_33 *)(v1)), ((uint64_t)(local_68)), 0);
        if (*(uint8_t *)&local_68[16] == 1) {
            v6 = v3->f0x540_32;
            v7 = ((struct s_141d4a3d0_35 *)(*(ptr_u *)&local_68[8]));
            v3->f0x540_32 = v6 + 1;
            v8 = ((char *)((void *)v3)) + (int64_t)v6 * 112;
            v9 = ((char *)(v8)) + 896;
            if (v7 != v9) {
                v10 = ((char *)(v8)) + 900;
                *(uint32_u *)v10 = 0;
                v11 = v7->f0x4_32;
                if (v11 != 0) {
                    v12 = v7->f0x8_64;
                    *(ptr_u *)&local_68[32] = v7;
                    v13 = (uint64_t)v11 << 2;
                    *(uint64_u *)&local_68[24] = v12;
                    sub_145b11850(((struct s_1400262f0_0 *)(v9)), v11);
                    memcpy(((void *)(*(uint64_u *)(((char *)(v8)) + 904))), ((void *)(*(uint64_u *)&local_68[24])), v13);
                    v7 = ((struct s_141d4a3d0_35 *)(*(ptr_u *)&local_68[32]));
                    *(uint32_u *)v10 = v11;
                }
            }
            *(uint64_u *)(((char *)(v8)) + 992) = v7->f0x60_64;
            *(v256_u *)(((char *)(v8)) + 960) = *(v256_u *)(((char *)((void *)v7)) + 64);
        }
        v2 = (struct s_141d4a3d0_33 *)(uint64_t)(int32_t)this->f0x280_32;
        v5 = v5 + 1;
        v4 = ((char *)(v4)) + 112;
        if (v5 >= (int64_t)v2) break;
    }
    return (uint64_t)v2;
}
