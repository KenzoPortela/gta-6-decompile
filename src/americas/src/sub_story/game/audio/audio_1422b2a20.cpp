#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b2a20.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"

int32_t class_14619c280::vf3(void *a2)
{
    int32_t v1;
    void *v2, *v4, *v6, *v10, *v12, *v14, *v17, *v18;
    struct s_1422b2a20_32 *v3;
    uint64_t v5, v7, v8, v11, v13, v15;
    int16_t v9, v16;

    v1 = this->f0x59c_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = (void *)this->f0x5a0_64;
    v3 = ((struct s_1401468a0_35 *)(*(ptr_u *)a2));
    v4 = (void *)this->f0x40_64;
    v5 = 0;
    v6 = ((char *)(v2)) + 600;
    v7 = 1;
    do {
        v8 = v5 + 1;
        if (v8 >= (uint64_t)v1) goto continue_1422b2af6;
        v9 = *(uint16_u *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)(((char *)(v2)) + v5 * 304 + 296) << 3)) + 206);
        v10 = (void *)v3->f0x1aa0_64;
        v11 = (uint64_t)(uint32_t)v9 * 544 + (uint64_t)v10;
        v12 = ((char *)(v10)) + ((uint64_t)((uint32_t)v9 >> 6) << 3);
        v13 = rol64(0xfffffffffffffffe, ~(uint8_t)v9 & 0x3f);
        v14 = v6;
        v15 = v1;
        do {
            v15 = v15 - 1;
            v16 = *(uint16_u *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)v14 << 3)) + 206);
            v17 = (void *)(v11 + ((uint64_t)((uint32_t)v16 >> 6) << 3));
            *(uint64_u *)v17 = *(uint64_u *)v17 & rol64(0xfffffffffffffffe, ~(uint8_t)v16 & 0x3f);
            v18 = ((char *)(v12)) + (uint64_t)(uint32_t)v16 * 544;
            *(uint64_u *)v18 = *(uint64_u *)v18 & v13;
            v14 = ((char *)(v14)) + 304;
        } while (v7 != v15);
    continue_1422b2af6:
        v5 = v8;
        v6 = ((char *)(v6)) + 304;
        v7 = v7 + 1;
    } while (v5 != (uint64_t)v1);
    return v1;
}
