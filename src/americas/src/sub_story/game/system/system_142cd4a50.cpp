#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142cd4a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/peds/peds_140de96b0.h"
#include "americas/src/sub_story/game/audio/audio_1426a3520.h"
#include "americas/src/sub_story/game/scene/scene_1426a91a0.h"
#include "americas/src/sub_story/game/system/system_142cd49c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

void class_1463602c0::vf19(struct s_142cd4a50_1 *a2)
{
    struct s_142cd4a50_32 *v1;
    uint32_t v2, v5, v6, v11, v17;
    struct s_142cd4a50_34 *v3;
    struct s_142cd4a50_33 *v4;
    struct s_1426a91a0_1 *v7;
    struct s_142cd4a50_35 *v8;
    uint16_t v9, v16;
    struct s_142cd4a50_36 *v10, *v13;
    uint64_t v12, v18, v20;
    int64_t v14;
    void *v15, *v19, *v22;
    struct s_1426a3520_3 *v21;
    uint32_t local_24;

    v1 = (struct s_142cd4a50_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_142cd4a50_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (struct s_1426a91a0_1 *)sub_144f200a0(v1->f0x68_32);
    if (v3 == NULL || v7 == NULL) {
        return;
    }
    v8 = ((struct s_142cd4a50_35 *)(*(ptr_u *)&g_14abb6910));
    sub_1403acf50(&local_24, v3->f0x9c_32);
    v9 = v8->f0xc8_16;
    if (v9 == 0) {
        return;
    }
    v10 = (struct s_142cd4a50_36 *)v8->f0xc0_64;
    v11 = local_24;
    v12 = v9;
    v13 = v10;
    v14 = v9;
    do {
        v12 = v12 >> 1;
        v15 = ((char *)((void *)v13)) + v12 * 88;
        if (*(uint32_u *)v15 < v11) {
            v12 = ~v12 + v14;
            v13 = ((struct s_142cd4a50_36 *)(((char *)(v15)) + 88));
        }
        v14 = v12;
    } while (v14 > 0);
    if ((uint64_t)v13 == (uint64_t)v10 + (uint64_t)v9 * 88 || v13->f0x0_32 != v11) {
        return;
    }
    v16 = v13->f0x28_16;
    if (v16 == 0) {
        return;
    }
    v17 = this->f0x8_32;
    v18 = (uint32_t)v16 << 4;
    v19 = (void *)v13->f0x30_64;
    v20 = 0;
    do {
        v21 = ((struct s_140de9b50_0 *)(*(ptr_u *)v19));
        if (v21 == NULL) goto continue_142cd4b5d;
        v22 = (void *)(v13->f0x20_64 + v20);
        if (*(uint32_u *)(((char *)(v22)) + 8) == v17) {
            sub_1426a91a0(v3, v7, ((struct s_1400f9050_37 *)(v22)), v21);
            return;
        }
    continue_142cd4b5d:
        v20 = v20 + 16;
        v19 = ((char *)(v19)) + 8;
    } while (v18 != v20);
    return;
}
