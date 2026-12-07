#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453d5bf0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/peds/peds_1407ca390.h"

void sub_1453d5bf0(struct s_1407ca390_0 *a1, struct s_1453d5bf0_1 *a2, uint8_t a3)
{
    struct s_1453d5bf0_32 *v1;
    struct s_1453d5bf0_33 *v2, *v10;
    uint32_t v3, v4, v9, v16, v17, v18;
    void *v5, *v6, *v12, *v13;
    uint64_t v7, v8, v14, v15;
    int32_t v11;

    v1 = *(ptr_u *)&g_14ab83eb8;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = a2->f0x0_32;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v4 = v1->f0x14_32;
                if (v4 == 0) {
                    v2 = NULL;
                    goto L_b20;
                }
                v5 = (void *)v1->f0x18_64;
                v6 = *(ptr_u *)&g_14ab83ec0;
                v7 = (uint64_t)v4 << 2;
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(v5 + v8);
                    v10 = v6 + v9;
                    if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v3) break;
                    v8 = v8 + 4;
                    if (v7 == v8) {
                        v2 = NULL;
                        goto L_b20;
                    }
                }
            } else {
                v11 = v1->f0x14_32 - 1;
                if (v11 < 0) {
                    v2 = NULL;
                    goto L_b20;
                }
                v12 = (void *)v1->f0x18_64;
                v13 = *(ptr_u *)&g_14ab83ec0;
                v14 = 0;
                v15 = (uint32_t)v11;
                for (;;) {
                    v16 = (uint32_t)(v14 + v15) >> 1;
                    v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
                    v10 = v13 + v17;
                    v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                    if (v18 == v3) break;
                    if (v18 > v3) {
                        v15 = v16 - 1;
                    } else {
                        v14 = v16 + 1;
                    }
                    if ((int32_t)v14 > (int32_t)v15) {
                        v2 = NULL;
                        goto L_b20;
                    }
                }
            }
            if (v10 == NULL) {
                v2 = NULL;
            } else {
                v2 = v10->f0x19_8 != 0 ? v10 : NULL;
            }
        }
    }
L_b20:
    sub_1407ca390(a1, a2, v2, a3, 0);
    return;
}
