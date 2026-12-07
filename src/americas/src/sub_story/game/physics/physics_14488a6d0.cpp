#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488a6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/physics/physics_14488a4c0.h"

void class_146688520::vf26(struct s_14488a6d0_1 *a2)
{
    struct s_14488a6d0_32 *v1, *v6, *v11;
    uint8_t v2, v3, v19, v20;
    struct s_14488a6d0_33 *v4, *v12;
    uint32_t v5, v13, v17;
    void *v7, *v14;
    uint64_t v8, v9, v15, v16;
    struct s_14488a6d0_34 *v10;
    struct s_14488a6d0_35 *v18;
    uint64_t local_48;

    if (this->f0x119_8 != 1) {
        return;
    }
    if (this->f0x11a_8 != 0) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)   != 2) {
        return;
    }
    if (a2->f0x45c_32 != this->f0x84_32 || (a2->f0x561_8 & 2) != 0) {
        return;
    }
    if (this->f0x118_8 == 1 && this->f0x108_8 == 0) {
        if (a2->f0x464_32 - 1 >= *(uint32_u *)&g_14abbef40) {
            v1 = (struct s_14488a6d0_32 *)this->f0x48_64;
            v2 = v1->f0x80_64;
            if ((v2 & 0x10) == 0 || ((v2 & 4) == 0 && (int8_t)v1->f0x494_8 >= 0 && (int32_t)v1->f0x43c_32 <= 5)) {
                v1->f0x495_8 = v1->f0x495_8 | 1;
            } else {
                v3 = v1->f0x495_8;
                if ((v3 & 8) == 0) {
                    v1->f0x495_8 = (v3 & 0x47) | 0x10;
                }
            }
            v4 = (struct s_14488a6d0_33 *)this->f0x8_64;
            v5 = v4->f0x3c_32;
            if (v5 != 0) {
                v6 = (struct s_14488a6d0_32 *)this->f0x48_64;
                v7 = (void *)v4->f0x40_64;
                v8 = (uint64_t)v5 << 4;
                v9 = 0;
                do {
                    sub_1402499a0(((struct class_1463cd830 *)(v6)), &local_48, *(uint32_u *)(((char *)(v7)) + v9 + 8), 1, 0);
                    v10 = (struct s_14488a6d0_34 *)local_48;
                    if (v10 == NULL) goto continue_b18;
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10)   == 2) {
                        sub_140ce9b50(((struct class_1466854c0 *)(v10)), 2);
                    }
                continue_b18:
                    v9 = v9 + 16;
                } while (v8 != v9);
            }
            this->f0x11a_8 = 1;
        }
    }
    if (this->f0x108_8 != 1 || this->f0x11a_8 != 0) {
        return;
    }
    v11 = (struct s_14488a6d0_32 *)this->f0x48_64;
    if (this->f0x109_8 == 0) {
        v12 = (struct s_14488a6d0_33 *)this->f0x8_64;
        v13 = v12->f0x3c_32;
        if (v13 != 0) {
            v14 = (void *)v12->f0x40_64;
            v15 = (uint64_t)v13 << 4;
            v16 = 0;
            do {
                v17 = *(uint32_u *)(((char *)(v14)) + v16 + 8);
                if (v17 == a2->f0x84_32) goto continue_b31;
                sub_140240750(((struct class_1463cd830 *)(v11)), &local_48, v17, 1, 0);
                v18 = (struct s_14488a6d0_35 *)local_48;
                if (v18 != NULL) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v18, 6))(v18)   == 2) {
                        if ((uint32_t)sub_140ce9b60(((struct class_1466854c0 *)(v18))) != 0) goto continue_b31;
                        return;
                    }
                }
            continue_b31:
                v16 = v16 + 16;
            } while (v15 != v16);
            v11 = (struct s_14488a6d0_32 *)this->f0x48_64;
        }
    }
    v19 = v11->f0x80_64;
    if ((v19 & 0x10) == 0 || ((v19 & 4) == 0 && (int8_t)v11->f0x494_8 >= 0 && (int32_t)v11->f0x43c_32 <= 5)) {
        v11->f0x495_8 = v11->f0x495_8 | 1;
    } else {
        v20 = v11->f0x495_8;
        if ((v20 & 8) == 0) {
            v11->f0x495_8 = (v20 & 0x47) | 0x10;
        }
    }
    this->f0x11a_8 = 1;
    return;
}
