#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143e81360.h"
#include "americas/src/sub_story/game/scene/scene_1404ab570.h"

void *class_14655cec0::vf3(void *a2)
{
    struct s_143e81360_32 *v1;
    void *v2, *v5, *v12, *v17, *v24, *v30, *v31, *v33, *v35, *v37, *v38, *v39;
    int16_t v3, v4, v14, v23, v29, v32;
    uint64_t v6, v7, v8, v9, v10, v11, v13, v15, v16, v18, v19, v25, v26, v34, v36;
    int32_t v20, v21;
    uint32_t v22, v27, v28;

    v1 = (struct s_143e81360_32 *)this->f0x440_64;
    v2 = (void *)this->f0x40_64;
    v3 = *(uint16_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)this->f0x7e8_32 << 3)) + 206);
    v4 = *(uint16_u *)(*(uint64_u *)(v1->f0xd0_64 + 240) + 206);
    v5 = *(ptr_u *)(*(uint64_u *)a2 + 6816);
    v6 = (uint64_t)1 << (~(uint8_t)v3 & 0x3f);
    v7 = (uint64_t)(uint32_t)v3 * 544 + (uint64_t)v5;
    v8 = (uint32_t)v4 >> 6 << 3;
    v9 = (uint64_t)1 << (~(uint8_t)v4 & 0x3f);
    v10 = (uint64_t)(uint32_t)v4 * 544 + (uint64_t)v5;
    v11 = (uint64_t)((uint32_t)v3 >> 6) << 3;
    v12 = (void *)(v10 + v11);
    *(uint64_u *)v12 = *(uint64_u *)v12 | v6;
    v13 = v8 + v7;
    *(uint64_u *)v13 = *(uint64_u *)v13 | v9;
    v14 = *(uint16_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)this->f0x7ec_32 << 3)) + 206);
    v15 = (uint64_t)1 << (~(uint8_t)v14 & 0x3f);
    v16 = (uint64_t)((uint32_t)v14 >> 6) << 3;
    v17 = (void *)(v10 + v16);
    *(uint64_u *)v17 = *(uint64_u *)v17 | v15;
    v18 = (uint64_t)(uint32_t)v14 * 544 + (uint64_t)v5;
    v19 = v8 + v18;
    *(uint64_u *)v19 = *(uint64_u *)v19 | v9;
    v20 = this->f0x7f4_32;
    v21 = this->f0x7f8_32;
    if (v20 <= v21) {
        v22 = v21 + 1;
        v23 = *(uint16_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)this->f0x7fc_32 << 3)) + 206);
        v24 = ((char *)(v5)) + ((uint64_t)((uint32_t)v23 >> 6) << 3);
        v25 = rol64(0xfffffffffffffffe, ~(uint8_t)v23 & 0x3f);
        v26 = (uint64_t)(uint32_t)v23 * 544 + (uint64_t)v5;
        v27 = v20;
        do {
            v28 = v27 + 1;
            v29 = *(uint16_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)v27 << 3)) + 206);
            v30 = ((char *)(v24)) + (uint64_t)(uint32_t)v29 * 544;
            *(uint64_u *)v30 = *(uint64_u *)v30 & v25;
            v31 = (void *)(v26 + ((uint64_t)((uint32_t)v29 >> 6) << 3));
            *(uint64_u *)v31 = *(uint64_u *)v31 & rol64(0xfffffffffffffffe, ~(uint8_t)v29 & 0x3f);
            v27 = v28;
        } while (v22 != v27);
    }
    v32 = *(uint16_u *)(*(uint64_u *)(v1->f0x10_64 + 240) + 206);
    v33 = ((char *)(v5)) + (uint64_t)(uint32_t)v32 * 544;
    v34 = (uint32_t)v32 >> 6 << 3;
    v35 = ((char *)(v33)) + v16;
    *(uint64_u *)v35 = *(uint64_u *)v35 | v15;
    v36 = (uint64_t)1 << (~(uint8_t)v32 & 0x3f);
    v37 = (void *)(v18 + v34);
    *(uint64_u *)v37 = *(uint64_u *)v37 | v36;
    v38 = ((char *)(v33)) + v11;
    *(uint64_u *)v38 = *(uint64_u *)v38 | v6;
    v39 = (void *)(v7 + v34);
    *(uint64_u *)v39 = *(uint64_u *)v39 | v36;
    return v33;
}
