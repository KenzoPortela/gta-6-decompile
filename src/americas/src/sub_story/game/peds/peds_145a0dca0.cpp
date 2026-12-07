#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a0dca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/audio/audio_145726a50.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/scene/scene_145a0dda0.h"
#include "americas/src/sub_story/game/scene/scene_145a0ddc0.h"

void class_146333980::sub_145a0dca0(struct s_1402f1740_32 *a2, uint64_t a3, void *a4)
{
    void *v1, *v3, *v11;
    uint32_t v2, v5, v6, v9, v10, v12;
    uint64_t v4, v7;
    struct s_145a0dca0_32 *v8;

    sub_145726a50(this);
    sub_1419bac20(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 152)), a2);
    v1 = ((char *)(a4)) + 4;
    v2 = *(uint32_u *)v1;
    if (v2 != 0) {
        v3 = ((char *)((void *)this)) + 176;
        v4 = 0;
        v5 = v2;
        do {
            v6 = *(uint32_u *)(((char *)(a4)) + (v4 << 2) + 8);
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) goto continue_b8;
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) goto continue_b8;
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b8;
            v10 = v8->f0x30_32;
            if ((v9 & v10) != v10) goto continue_b8;
            v11 = (void *)v8->f0x0_64;
            if (v11 != NULL) {
                sub_14598fe20(((struct s_140001550_33 *)(v3)), ((struct class_1462e6510 *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32)));
                v5 = *(uint32_u *)v1;
            }
        continue_b8:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    this->f0x4b0_64 = a3;
    this->sub_145a0ddc0(a2->f0x9c_32);
    v12 = (uint32_t)sub_145a0dda0(a2->f0xf8_16);
    if (this->f0x48_32 != v12) {
        this->f0x48_32 = v12;
    }
    return;
}
