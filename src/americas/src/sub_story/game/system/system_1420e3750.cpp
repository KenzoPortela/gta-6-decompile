#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420e3750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146613d30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e3750_32 *v1;
    uint64_t v2, v6, v7, v10, v15, v17, v20, v24;
    struct s_1420e3750_33 *v3;
    int32_t v4, v8, v18;
    void *v5;
    uint32_t v9, v12, v13, v14, v19, v22, v23;
    struct s_1420e3750_34 *v11;
    uint8_t v16;
    struct s_1420e3750_35 *v21;

    v1 = (struct s_1420e3750_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v1 == NULL || v2 == 0) {
        return 0;
    }
    v3 = (struct s_1420e3750_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x1a4_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = ((char *)((void *)v3)) + 424;
    v6 = (uint64_t)v5;
    v7 = v4;
    for (;;) {
        v8 = *(uint32_u *)(v6 + 4);
        if (((uint32_t)v8 & 0x7fffffff) != 0x6f175677) goto continue_1420e37db;
        if (v8 >= 0) {
            v9 = *(uint32_u *)(v6 + 8);
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 == 0x1ffff) {
                v6 = v9;
            } else {
                v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v11 != NULL) {
                    v12 = v11->f0x30_32;
                    v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                    v14 = ((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12);
                    v6 = v14;
                    v15 = v14 == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0;
                    break;
                }
                v6 = v9;
            }
        }
        v15 = 0;
        break;
    continue_1420e37db:
        v6 = v6 + 16;
        if (v7 == 1) {
            v15 = 0;
            break;
        }
        v7 = v7 - 1;
    }
    v16 = 1;
    if (v2 == v15) {
        return v16;
    }
    if (this->f0x18_8 != 0) {
        return 0;
    }
    v17 = v4;
    for (;;) {
        v18 = *(uint32_u *)(((char *)(v5)) + 4);
        if (((uint32_t)v18 & 0x7fffffff) != 0x4210d548) goto continue_1420e388f;
        if (v18 >= 0) {
            v19 = *(uint32_u *)(((char *)(v5)) + 8);
            v20 = (uint64_t)v19 & 0x1ffff;
            if (v20 != 0x1ffff) {
                v21 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                if (v21 != NULL) {
                    v22 = v21->f0x30_32;
                    v23 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                    v24 = (((v19 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v21->f0x8_32 * (uint32_t)v20 + v21->f0x0_64 : 0;
                    break;
                }
            }
        }
        v24 = 0;
        if (v2 == v24) {
            return v16;
        }
        return 0;
    continue_1420e388f:
        if (v17 == 1) {
            v24 = 0;
            break;
        }
        v5 = ((char *)(v5)) + 16;
        v17 = v17 - 1;
    }
    if (v2 == v24) {
        return v16;
    }
    return 0;
}
