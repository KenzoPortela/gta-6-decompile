#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbd780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/task/ai_142cbd6f0.h"
#include "americas/src/sub_story/game/task/ai_144a32540.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

uint64_t class_146369300::vf20(struct s_142cbd780_1 *a2)
{
    struct s_142cbd780_32 *v1;
    uint32_t v2, v6, v7, v8, v10, v17;
    uint64_t v3, v12, v13, v14, v15, v18;
    struct s_144a32540_1 *v4;
    struct s_142cbd780_33 *v5;
    struct s_142cbd780_34 *v9;
    struct s_142cbd780_35 *v11;
    bool v16;
    void *v19, *v20;
    float v21, v22;

    v1 = (struct s_142cbd780_32 *)a2->f0x108_64;
    v2 = v1->f0x68_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_144a32540_1 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = v1->f0x0_32;
    if (v8 == 0x1ffff) {
        return 0;
    }
    v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
    if ((~v10 & v9->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        return 0;
    }
    if (v4 == NULL || v9->f0x0_64 == 0) {
        return 0;
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0x1fffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
        v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
        v16 = v12 == v15;
        if (v12 == v15) {
            v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
            v18 = v11->f0x28_64 + v13;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
            v19 = (void *)v11->f0x0_64;
            if (v19 == NULL) break;
            v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v20);
            }
            ((struct class_1466c97f0 *)((struct class_1466c97f0 *)v20))->ctor(v4);
            *(uint8_t *)(((char *)(v20)) + 341) = this->f0x28_8;
            v21 = this->f0x20_f32;
            v22 = this->f0x24_f32;
            if (!(v22 > v21)) {
                return (uint64_t)v20;
            }
            *(uint32_u *)(((char *)(v20)) + 352) = (uint32_t)sub_14503ff50(v21, v22);
            return (uint64_t)v20;
        }
        v12 = v16 ? v12 : v15;
    }
    __trap("bp");
}
