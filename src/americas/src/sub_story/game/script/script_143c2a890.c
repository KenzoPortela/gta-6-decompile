#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2a890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6aa90.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/peds/peds_14130d4b0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_143c2a890(struct s_143c2a890_0 *a1, struct s_143c2a890_1 *a2)
{
    uint64_t v1, v2, v6, v12;
    struct s_143c2a890_32 *v3;
    struct s_143c2a890_33 *v4;
    uint32_t v5, v8, v9, v11, v15, v16, v19;
    struct s_143c2a890_34 *v7;
    void *v10, *v14, *v17;
    struct s_143c2a890_36 *v13;
    struct s_143c2a890_35 *v18;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_143c2a890_32 *)sub_14526e340(local_30);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143c2a890_33 *)sub_140b6aa90(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x8_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return 0;
    }
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
    if (v7 == NULL) {
        return 0;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
        return 0;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) != v9) {
        return 0;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return 0;
    }
    sub_1402a6520(v10 + (uint32_t)v6 * v7->f0x8_32, (void *)a2 + 4, 2);
    v11 = v4->f0x8_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 != 0x1ffff) {
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
        if (v13 == NULL) {
            v14 = NULL;
        } else {
            v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            if (((v15 >> 17) & 0x3ff) != v11 >> 22) {
                v14 = NULL;
            } else {
                v16 = v13->f0x30_32;
                if ((v15 & v16) != v16) {
                    v14 = NULL;
                } else {
                    v17 = (void *)v13->f0x0_64;
                    if (v17 == NULL) {
                        v14 = NULL;
                    } else {
                        v14 = v17 + (uint32_t)v12 * v13->f0x8_32;
                        if (*(uint8_t *)(v14 + 48) != 4) {
                            v14 = NULL;
                        }
                    }
                }
            }
        }
    } else {
        v14 = NULL;
    }
    v18 = (struct s_143c2a890_35 *)sub_14130d4b0(v3->f0x9c_32, v14);
    sub_141079700((void *)a2 + 20, v18->f0x0_64, v18->f0x8_64);
    sub_140c39280(v4->f0x0_64, local_30);
    a2->f0x0_32 = *(uint32_u *)local_30;
    v19 = v4->f0x34_32;
    a2->f0x24_32 = v19;
    return 1;
}
