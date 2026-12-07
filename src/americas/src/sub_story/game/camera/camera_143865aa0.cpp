#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143865aa0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/script/script_140b497d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14153c960.h"
#include "americas/src/sub_story/game/renderer/renderer_144f95310.h"

uint64_t class_146515830::vf13(struct s_14153c960_0 *a2)
{
    struct s_143865aa0_32 *v1;
    uint64_t v2, v6, v7, v8, v9, v11, v14;
    uint32_t v3, v19;
    uint16_t v4;
    struct s_143865aa0_33 *v5, *v10;
    void *v12, *v15;
    int32_t v13, v16;
    struct s_143865aa0_34 *v17;
    uint128_t v18;

    v1 = (struct s_143865aa0_32 *)this->f0x10_64;
    v2 = this->vt->vf18__purecall(this);
    if ((uint32_t)v2 == 0) {
        return v2;
    }
    v3 = 0;
    do {
        v4 = v1->f0x40_16;
        if (v1->f0x30_8 == 0) {
            if (v4 == 0) goto continue_b12;
            v5 = (struct s_143865aa0_33 *)v1->f0x38_64;
            v6 = (uint32_t)v4 << 4;
            v7 = 0;
            while (*(uint32_u *)(((char *)((void *)v5)) + v7) != v3) {
                v7 = v7 + 16;
                if (v6 == v7) goto continue_b12;
            }
            v8 = v4;
        } else {
            if (v4 == 0) goto continue_b12;
            v5 = (struct s_143865aa0_33 *)v1->f0x38_64;
            v9 = v4;
            v10 = v5;
            do {
                v11 = v9 >> 1;
                v12 = ((char *)((void *)v10)) + (v11 << 4);
                v13 = *(uint32_u *)v12;
                v9 = v13 >= (int32_t)v3 ? v11 : ~v11 + v9;
                v10 = (struct s_143865aa0_33 *)(v13 < (int32_t)v3 ? (uint64_t)v12 + 16 : (uint64_t)v10);
            } while ((int64_t)v9 > 0);
            if ((uint64_t)v10 == ((uint32_t)v4 << 4) + (uint64_t)v5 || v10->f0x0_32 != v3) goto continue_b12;
            v8 = v4;
        }
        do {
            v14 = v8 >> 1;
            v15 = ((char *)((void *)v5)) + (v14 << 4);
            v16 = *(uint32_u *)v15;
            v8 = v16 >= (int32_t)v3 ? v14 : ~v14 + v8;
            v5 = (struct s_143865aa0_33 *)(v16 < (int32_t)v3 ? (uint64_t)v15 + 16 : (uint64_t)v5);
        } while ((int64_t)v8 > 0);
        v17 = (struct s_143865aa0_34 *)v5->f0x8_64;
        if (v17 == NULL) goto continue_b12;
        if (v17->f0x8_32 != 0) {
            v18 = this->vt->vf1__purecall(this, v3);
            sub_144f95310(a2, v17->f0x8_32, v18);
        }
    continue_b12:
        v19 = v3 + 1;
        v2 = this->vt->vf18__purecall(this);
        v3 = v19;
    } while (v3 < (uint32_t)v2);
    return v2;
}
