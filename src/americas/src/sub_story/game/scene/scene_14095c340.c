#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14095c340.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/system/system_1405114b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/task/ai_144fa9f20.h"

void sub_14095c340(struct s_14095c340_0 *a1)
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;
    uint32_t v5, v7, v11;
    uint64_t v6, v9;
    struct s_14095c340_32 *v8;
    struct s_14095c340_34 *v10;
    uint16_t v12;
    uint8_t local_88[32];
    uint8_t local_68[8];

    a1->f0x100_8 = a1->f0x100_8 & 0xfd;
    v1 = a1->f0xc4_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 88);
        if (v4 == NULL) goto continue_b11;
        *(uint64_u *)local_68 = 7;
        VCALL(v4, 39)(v4, local_68);
        v5 = *(uint32_u *)&local_68[4];
        if (v5 != 0) {
            v6 = 0;
            v7 = v5;
            do {
                v8 = *(ptr_u *)(local_88 + (v6 << 3) + 40);
                if (v8 == NULL) goto continue_b9;
                if ((uint8_t)sub_144faa070((void *)v8 + 848) == 0) {
                    if ((*(uint8_t *)(VCALL(&v8->f0x350_64, 44)((void *)v8 + 848)   + 70) & 4) == 0) {
                        v7 = *(uint32_u *)&local_68[4];
                        goto continue_b9;
                    }
                }
                a1->f0x100_8 = a1->f0x100_8 | 2;
                v9 = sub_144fa9fd0((void *)v8 + 848, 1);
                v10 = *(ptr_u *)&g_1499ab368;
                v11 = v10->f0x8_32;
                v12 = ((uint64_t)a1 - v10->f0x0_64) / v11;
                sub_144e7c6d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149f13f20 + 1088) + ((uint64_t)(uint32_t)v9 << 3)), v12, v11);
                return;
            continue_b9:
                v6 = v6 + 1;
            } while (v6 < v7);
        }
        v3 = a1->f0xc4_32;
    continue_b11:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
