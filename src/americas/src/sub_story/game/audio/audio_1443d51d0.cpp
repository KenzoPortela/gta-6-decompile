#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d51d0.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_1443cb690.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

uint64_t class_1465f9ee0::vf26(struct s_1402232b0_2 *a2)
{
    int32_t v1, v4;
    void *v2, *v5, *v9;
    int64_t v3;
    uint32_t v6, v7, v8;
    uint64_t v10;

    v1 = this->f0x1d0_32;
    if (v1 < 1) {
        return ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf26(a2);
    }
    v2 = ((char *)((void *)a2)) + 72;
    v3 = 0;
    v4 = v1;
    do {
        if ((*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v3 >> 5) << 2) + 468) >> ((uint32_t)v3 & 0x1f)) & 1) goto continue_b9;
        v5 = ((char *)((void *)this)) + (v3 << 3);
        v6 = *(uint32_u *)(((char *)(v5)) + 420);
        v7 = *(uint32_u *)(((char *)(v5)) + 416);
        v8 = a2->f0x44_32;
        if (v8 != 0) {
            v9 = v2;
            v10 = (uint64_t)v8 << 3;
            do {
                if (*(uint32_u *)v9 == v7) {
                    *(uint32_u *)(((char *)(v9)) + 4) = v6;
                    goto continue_b9;
                }
                v9 = ((char *)(v9)) + 8;
                v10 = v10 - 8;
            } while (v10 != 0);
        }
        sub_14544b920(a2, v7, v6, 1);
        v4 = this->f0x1d0_32;
    continue_b9:
        v3 = v3 + 1;
    } while (v3 < v4);
    return ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf26(a2);
}
