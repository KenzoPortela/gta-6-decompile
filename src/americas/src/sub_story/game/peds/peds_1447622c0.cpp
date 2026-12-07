#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1447622c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_142cd8870.h"
#include "americas/src/sub_story/game/task/ai_144762140.h"

struct class_146671fc0 *class_146671fc0::vf4()
{
    struct s_1447622c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13;
    bool v6;
    uint32_t v7, v11, v16, v17;
    void *v9;
    struct class_146671fc0 *v10;
    uint8_t v12;
    struct s_1447622c0_33 *v14;
    struct s_144762140_2 *v15;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146671fc0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x180_32;
            v12 = this->f0x1b0_8;
            v13 = (uint64_t)v11 & 0x1ffff;
            if (v13 != 0x1ffff) {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v14 == NULL) {
                    v15 = NULL;
                } else {
                    v16 = v14->f0x30_32;
                    v17 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                    v15 = (struct s_144762140_2 *)((((v11 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0);
                }
            } else {
                v15 = NULL;
            }
            ((struct class_146671fc0 *)(v10))->ctor(((struct s_14048a690_39 *)(((char *)((void *)this)) + 304)), v15, v12);
            *(uint32_u *)(((char *)((void *)v10)) + 440) = this->f0x1b8_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
