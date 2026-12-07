#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14398e1f0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/peds/peds_1406128a0.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f47390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_14524d420.h"
#include "americas/src/sub_story/game/script/script_1454a6650.h"

struct s_14398e1f0_16 *sub_14398e1f0(void *a1, void *a2)
{
    struct s_14398e1f0_33 *v1;
    struct class_14651e490 *v2;
    uint8_t v3, v6, v7, v8, v9, v10, v11, v12, v19;
    uint64_t v4, v17;
    void *v5, *v16;
    struct s_14398e1f0_35 *v13;
    struct class_146546050 *v14;
    struct class_146546050 *v15;
    int32_t v18;
    struct s_14398e1f0_16 *v20;
    uint64_t local_20;

    v1 = ((struct class_14651e490 *)(*(ptr_u *)a1));
    v2 = (struct class_14651e490 *)sub_144f12500(*(uint32_u *)(*(uint64_u *)a2 + 156));
    ((struct class_14651e490 *)(v2))->vf15();
    v3 = *(uint8_t *)(((char *)(a2)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 27);
    if (v3 != 30 && *(uint64_u *)(((char *)(a2)) + ((uint64_t)v3 << 3) + 160) != 0) {
        sub_1406128a0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 88))), v2);
    }
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v5 = ((char *)(a2)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) goto L_14398e2fa;
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = ((struct s_14065fc30_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)v7 << 3) + 160)));
    if (v13 != NULL && v13->f0xe0_64 == 0) {
        v14 = (struct class_146546050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
        if (v14 != NULL) {
            v14->f0x8_64 = (uint64_t)v13;
            v14->vt = ((struct class_146546050_vtbl *)((void *)&g_146546050));
        }
        local_20 = (uint64_t)v14;
        sub_140f47390(v13, &local_20);
        v15 = (struct class_146546050 *)local_20;
        if (v15 != NULL) {
            v15->vt->vf0(v15, 1);
        }
    }
L_14398e2fa:
    sub_14524d420(v1);
    v16 = (void *)v1->f0x30_64;
    v17 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
    v18 = 0xff000000;
    do {
        v19 = *(uint8_t *)(((char *)(v16)) + ((v18 >> 24) + v17) + 24);
        v18 = v18 + 16777216;
    } while (v19 == 30);
    v20 = ((struct s_140140f80_34 *)(*(ptr_u *)(((char *)(v16)) + ((uint64_t)v19 << 3) + 160)));
    v20->f0x119_8 = (v20->f0x119_8 & 0xe7) | 8;
    return v20;
}
