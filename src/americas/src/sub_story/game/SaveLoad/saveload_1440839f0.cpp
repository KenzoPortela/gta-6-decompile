#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440839f0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"

void class_1465a1480::vf1(uint64_t a2, struct class_14659e650 *a3)
{
    uint32_t v1, v8, v18;
    uint16_t v2, v12;
    struct s_1440839f0_32 *v3, *v5, *v13, *v15;
    uint64_t v4, v6, v9, v14, v16;
    void *v7, *v10, *v17, *v19;
    struct s_1440839f0_33 *v11, *v20;

    if ((this->f0x18_16 & a3->f0x7a_16) == 0) {
        return;
    }
    sub_140118360(((struct class_146307100 *)(this)), ((void *)(a2)), a3);
    v1 = this->f0x28_32;
    if (a2 == 0) {
        for (;;) {
            v2 = a3->f0x60_16;
            if (v2 == 0) goto continue_b18;
            v3 = (struct s_1440839f0_32 *)a3->f0x58_64;
            v4 = v2;
            v5 = v3;
            do {
                v6 = v4 >> 1;
                v7 = ((char *)((void *)v5)) + (v6 << 4);
                v8 = *(uint32_u *)v7;
                v4 = v8 >= v1 ? v6 : ~v6 + v4;
                v5 = (struct s_1440839f0_32 *)(v8 < v1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
            } while ((int64_t)v4 > 0);
            v9 = (uint32_t)v2 << 4;
            v10 = ((char *)((void *)v3)) + v9;
            if (v5 == v10 || v5->f0x0_32 != v1) goto continue_b18;
            v11 = (struct s_1440839f0_33 *)v5->f0x8_64;
            if (v11 != NULL) {
                ((fn_t)v11->f0x8_64)(v9, v10, v4, v6);
            }
        continue_b18:
            a3 = (struct s_1440839f0_2 *)a3->f0x8_64;
            if (a3 == NULL) {
                return;
            }
        }
    }
    do {
        v12 = a3->f0x60_16;
        if (v12 == 0) goto continue_b9;
        v13 = (struct s_1440839f0_32 *)a3->f0x58_64;
        v14 = v12;
        v15 = v13;
        do {
            v16 = v14 >> 1;
            v17 = ((char *)((void *)v15)) + (v16 << 4);
            v18 = *(uint32_u *)v17;
            v14 = v18 >= v1 ? v16 : ~v16 + v14;
            v15 = (struct s_1440839f0_32 *)(v18 < v1 ? (uint64_t)v17 + 16 : (uint64_t)v15);
        } while ((int64_t)v14 > 0);
        v19 = ((char *)((void *)v13)) + ((uint32_t)v12 << 4);
        if (v15 == v19 || v15->f0x0_32 != v1) goto continue_b9;
        v20 = (struct s_1440839f0_33 *)v15->f0x8_64;
        if (v20 != NULL) {
            ((fn_t)v20->f0x8_64)(a2, v19, v14, v16);
        }
    continue_b9:
        a3 = (struct s_1440839f0_2 *)a3->f0x8_64;
    } while (a3 != NULL);
    return;
}
