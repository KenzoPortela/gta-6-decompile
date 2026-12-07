#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420234f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/physics/physics_14082eeb0.h"
#include "americas/src/sub_story/game/control/control_1409edf70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t class_146404bd0::vf87()
{
    struct s_1420234f0_33 *v1;
    uint32_t v2, v4, v6, v7, v9, v11;
    uint64_t v3, v13;
    struct s_1420234f0_34 *v5;
    void *v8, *v15, *v17;
    int32_t v10, v14;
    struct s_1420234f0_35 *v12;
    struct s_1450cb0e0_0 *v16;

    v1 = (struct s_1420234f0_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = this->f0x328_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0x1ffff;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7)) {
                v4 = 0x1ffff;
            } else {
                v8 = (void *)v5->f0x0_64;
                if (v8 == NULL) {
                    v4 = 0x1ffff;
                } else {
                    v4 = *(uint32_u *)(((char *)(v8)) + (uint32_t)v3 * v5->f0x8_32 + 156);
                }
            }
        }
    }
    if ((this->f0xc1_8 & 0x40) == 0) {
        return (uint64_t)v1;
    }
    v9 = this->f0xd0_32;
    v10 = v1->f0x3d4_32;
    v11 = ((uint32_t)((int32_t)(v9 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v9 << 18) >> 17) & 0xfffff000) | ((int32_t)(v9 << 21) >> 5));
    if (v10 >= 1) {
        v12 = ((struct s_14082eeb0_36 *)(((char *)((void *)v1)) + 984));
        v13 = (uint32_t)v10;
        do {
            if ((v12->f0x0_32 ^ v11) >= 256) goto continue_1420235e0;
            v14 = v12->f0x4_32;
            if (((uint32_t)v14 & 0x7fffffff) != 0xeaef7f9) goto continue_1420235e0;
            if (v14 >= 0) {
                if (v12->f0x8_32 != v4) {
                    v15 = ((char *)((void *)v12)) + 8;
                    *(uint32_u *)v15 = v4;
                }
                return (uint64_t)v1;
            }
            v16 = (struct s_1450cb0e0_0 *)v12->f0x8_64;
            if (v16 == NULL) {
                v1 = (struct s_1420234f0_33 *)0xeaef7f9;
            } else {
                sub_1450cb0e0(v16, ((char *)((void *)v12)) + 8);
                v1 = (struct s_1420234f0_33 *)(uint64_t)(v12->f0x4_32 & 0x7fffffff);
            }
            v12->f0x8_64 = 0;
            v12->f0x4_32 = (uint32_t)(uint64_t)v1;
            v15 = ((char *)((void *)v12)) + 8;
            *(uint32_u *)v15 = v4;
            return (uint64_t)v1;
        continue_1420235e0:
            v12 = ((struct s_14082eeb0_36 *)(((char *)((void *)v12)) + 16));
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    if ((uint32_t)v10 != v1->f0x3d0_32) {
        v1->f0x3d4_32 = v10 + 1;
        v17 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v10 << 4);
        *(uint32_u *)(((char *)(v17)) + 984) = v11 | 0xff;
        *(uint32_u *)(((char *)(v17)) + 988) = 0xeaef7f9;
        v15 = ((char *)(v17)) + 992;
        if (*(uint32_u *)v15 != v4) {
            *(uint32_u *)v15 = v4;
        }
    }
    return (uint64_t)v1;
}
