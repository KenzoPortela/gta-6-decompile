#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145042740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/audio/audio_140077240.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401899d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4d10.h"

void class_14652b870::vf10(struct s_140071fe0_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v7, v9, v10, v11, v12, v13, v18, v22, v24, v25, v26, v27, v28;
    void *v4, *v5, *v6, *v16, *v19, *v20, *v21, *v31;
    struct s_145042740_34 *v8;
    bool v14, v29;
    uint8_t v15, v30;
    struct s_140189850_1 *v17;
    struct s_145042740_32 *v23;
    struct s_145042740_33 *v32;

    v1 = *(uint64_u *)(a2->f0x0_64 + 8);
    if (v1 != (uint64_t)class_14652c420__vf1) {
        if (v1 == (uint64_t)sub_140004870) {
            v2 = 1;
        } else {
            v2 = ((fn_t)v1)(a2);
        }
    } else {
        v2 = class_14652c420__vf1((struct class_14652c420 *)a2);
    }
    if ((uint8_t)v2 == 0) {
        v3 = a2->f0x44_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)a2->f0x48_64;
        v5 = ((char *)(v4)) + ((uint64_t)v3 << 2);
        do {
            v6 = ((char *)(v5)) - 4;
            v7 = *(uint32_u *)v6;
            if (v7 == 0x1ffff) goto continue_b24;
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v9 = v7 & 0xfffe0000;
            v10 = v7 & 0x1ffff;
            v11 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2));
            v12 = ~v11 & v8->f0x30_32;
            v13 = v11 & 0x7fe0000;
            v14 = v13 == v9;
            v15 = v12 == 0;
            if (v12 != 0 || v13 != v9) {
                if ((v15 & v14) != 1) goto continue_b24;
            }
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) goto continue_b24;
            v17 = (struct s_140189850_1 *)sub_144e591d0(*(uint32_u *)(((char *)(v16)) + v10 * v8->f0x8_32 + 156));
            if (v17 != NULL) {
                sub_140189850(((struct s_140189850_0 *)(this->f0x8_64)), v17);
                sub_1401899d0(a2, v5);
                v4 = (void *)a2->f0x48_64;
            }
        continue_b24:
            v5 = v6;
        } while (v5 != v4);
    } else {
        v18 = a2->f0x44_32;
        if (v18 == 0) {
            return;
        }
        v19 = (void *)a2->f0x48_64;
        v20 = ((char *)(v19)) + ((uint64_t)v18 << 2);
        do {
            v21 = ((char *)(v20)) - 4;
            v22 = *(uint32_u *)v21;
            if (v22 == 0x1ffff) goto continue_b11;
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v24 = v22 & 0xfffe0000;
            v25 = v22 & 0x1ffff;
            v26 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v25 << 2));
            v27 = ~v26 & v23->f0x30_32;
            v28 = v26 & 0x7fe0000;
            v29 = v28 == v24;
            v30 = v27 == 0;
            if (v27 != 0 || v28 != v24) {
                if ((v30 & v29) != 1) goto continue_b11;
            }
            v31 = (void *)v23->f0x0_64;
            if (v31 == NULL) goto continue_b11;
            v32 = (struct s_145042740_33 *)sub_144e591d0(*(uint32_u *)(((char *)(v31)) + v25 * v23->f0x8_32 + 156));
            if (v32 != NULL && v32->f0xb8_32 != this->f0x70_32) {
                sub_140189850(((struct s_140189850_0 *)(this->f0x8_64)), v32);
                sub_1401899d0(a2, v20);
                v19 = (void *)a2->f0x48_64;
            }
        continue_b11:
            v20 = v21;
        } while (v20 != v19);
    }
    return;
}
