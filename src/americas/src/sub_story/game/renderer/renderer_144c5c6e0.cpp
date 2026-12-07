#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c5c6e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14068e810.h"
#include "americas/src/sub_story/game/task/ai_14068e8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143135120.h"
#include "americas/src/sub_story/game/peds/peds_144c5ac90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void class_1467071a0::sub_144c5c6e0()
{
    struct s_144c5c6e0_32 *v1;
    uint32_t v2, v3, v10, v13, v14, v16, v21, v24, v25;
    uint64_t v4, v5, v6, v7, v8, v9, v11, v17, v18, v20, v22, v26;
    void *v12, *v15, *v19, *v23;

    v1 = (struct s_144c5c6e0_32 *)this->f0x8_64;
    v2 = v1->f0x9c_32;
    if (this->f0x990_32 >= v2) {
        v3 = v2;
    } else {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 2448)), v2);
        v1 = (struct s_144c5c6e0_32 *)this->f0x8_64;
        v3 = v1->f0x9c_32;
    }
    if (v3 != 0) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(uint64_u *)&g_14abbcaa0;
            v7 = v1->f0xa0_64 + v4;
            if (v6 == 0) {
                v8 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df5930 + 104));
                *(uint64_u *)&g_14abbcaa0 = v8;
                if (v8 != 0) {
                    v9 = ((fn_t)v8)(v7);
                } else {
                    v9 = 0;
                }
            } else {
                v9 = ((fn_t)v6)(v7);
            }
            v10 = this->f0x994_32;
            if (v10 != this->f0x990_32) {
                v11 = v10;
            } else {
                sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 2448)), (v10 < 2 ? 1 : v10 >> 1) + v10);
                v11 = this->f0x994_32;
            }
            v12 = (void *)this->f0x998_64;
            v5 = v5 + 1;
            this->f0x994_32 = v11 + 1;
            *(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v9;
            v1 = (struct s_144c5c6e0_32 *)this->f0x8_64;
            v4 = v4 + 32;
        } while (v5 < v1->f0x9c_32);
    }
    v13 = v1->f0xac_32;
    if (this->f0x9a0_32 >= v13) {
        v14 = v13;
    } else {
        v15 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
        v16 = this->f0x9a4_32;
        if (v16 != 0) {
            memcpy(v15, ((void *)(this->f0x9a8_64)), (uint64_t)v16 << 3);
        }
        v17 = this->f0x9a8_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        this->f0x9a8_64 = (uint64_t)v15;
        this->f0x9a0_32 = v13;
        v1 = (struct s_144c5c6e0_32 *)this->f0x8_64;
        v14 = v1->f0xac_32;
    }
    if (v14 == 0) {
        return;
    }
    v18 = 0;
    do {
        v19 = *(ptr_u *)(v1->f0xb0_64 + (v18 << 3));
        if (v19 == NULL) goto continue_b29;
        v20 = VCALL(v19, 1)(v19);
        v21 = this->f0x9a4_32;
        if (v21 != this->f0x9a0_32) {
            v22 = v21;
            v23 = (void *)this->f0x9a8_64;
        } else {
            v24 = (v21 < 2 ? 1 : v21 >> 1) + v21;
            v23 = (void *)sub_144d9c140(8, (uint64_t)v24 << 3);
            v25 = this->f0x9a4_32;
            if (v25 != 0) {
                memcpy(v23, ((void *)(this->f0x9a8_64)), (uint64_t)v25 << 3);
            }
            v26 = this->f0x9a8_64;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            this->f0x9a8_64 = (uint64_t)v23;
            this->f0x9a0_32 = v24;
            v22 = this->f0x9a4_32;
        }
        this->f0x9a4_32 = v22 + 1;
        *(uint64_u *)(((char *)(v23)) + ((uint64_t)(uint32_t)v22 << 3)) = v20;
        v1 = (struct s_144c5c6e0_32 *)this->f0x8_64;
    continue_b29:
        v18 = v18 + 1;
    } while (v18 < v1->f0xac_32);
    return;
}
