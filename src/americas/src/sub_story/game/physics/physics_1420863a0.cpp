#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420863a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14082eeb0.h"
#include "americas/src/sub_story/game/physics/physics_14082f0d0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t class_14653b5d0::vf87()
{
    struct s_1420863a0_33 *v1;
    uint32_t v2, v4, v6, v7, v10, v16;
    uint64_t v3, v12;
    struct s_1420863a0_34 *v5;
    void *v8, *v14, *v17;
    int32_t v9, v13;
    struct s_1420863a0_35 *v11;
    struct s_1450cb0e0_0 *v15;

    v1 = (struct s_1420863a0_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = this->f0x158_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0x1ffff;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v4 = 0x1ffff;
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    v4 = 0x1ffff;
                } else {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 == NULL) {
                        v4 = 0x1ffff;
                    } else {
                        v4 = *(uint32_u *)(((char *)(v8)) + (uint32_t)v3 * v5->f0x8_32 + 156);
                        v3 = sub_14082f0d0(v1->f0x8_64);
                    }
                }
            }
        }
    }
    if ((this->f0xc1_8 & 0x40) == 0) {
        return v3;
    }
    v9 = v1->f0x3d4_32;
    v10 = (int32_t)(this->f0xd0_32 << 21) >> 5;
    if (v9 >= 1) {
        v11 = ((struct s_14082eeb0_36 *)(((char *)((void *)v1)) + 984));
        v12 = (uint32_t)v9;
        do {
            if ((v11->f0x0_32 ^ v10) >= 256) goto continue_14208646c;
            v13 = v11->f0x4_32;
            if (((uint32_t)v13 & 0x7fffffff) != 0x6f175677) goto continue_14208646c;
            if (v13 >= 0) {
                if (v11->f0x8_32 != v4) {
                    v14 = ((char *)((void *)v11)) + 8;
                    v3 = v10;
                    *(uint32_u *)v14 = v4;
                } else {
                    v3 = v10;
                }
                return v3;
            }
            v15 = (struct s_1450cb0e0_0 *)v11->f0x8_64;
            if (v15 == NULL) {
                v3 = 0x6f175677;
            } else {
                sub_1450cb0e0(v15, ((char *)((void *)v11)) + 8);
                v3 = v11->f0x4_32 & 0x7fffffff;
            }
            v11->f0x8_64 = 0;
            v11->f0x4_32 = v3;
            v14 = ((char *)((void *)v11)) + 8;
            *(uint32_u *)v14 = v4;
            return v3;
        continue_14208646c:
            v11 = ((struct s_14082eeb0_36 *)(((char *)((void *)v11)) + 16));
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    if ((uint32_t)v9 == v1->f0x3d0_32) {
        v3 = v10;
    } else {
        v16 = v10 | 0xff;
        v1->f0x3d4_32 = v9 + 1;
        v17 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v9 << 4);
        *(uint32_u *)(((char *)(v17)) + 984) = v16;
        *(uint32_u *)(((char *)(v17)) + 988) = 0x6f175677;
        v14 = ((char *)(v17)) + 992;
        if (*(uint32_u *)v14 == v4) {
            v3 = v16;
        } else {
            v3 = v16;
            *(uint32_u *)v14 = v4;
        }
    }
    return v3;
}
