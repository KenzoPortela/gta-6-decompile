#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c202e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bf860.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_14078bc30.h"
#include "americas/src/sub_story/game/control/control_140c20410.h"

struct class_146396b00 *class_146396b00::ctor(void *a2, uint32_t a3, void *a4)
{
    struct s_140c202e0_32 *v1;
    struct s_140c202e0_33 *v2;
    struct s_140c202e0_34 *v3, *v11;
    uint32_t v4, v5, v10, v17, v18, v19;
    void *v6, *v7, *v13, *v14;
    uint64_t v8, v9, v15, v16;
    int32_t v12;

    ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->ctor_2(a2, a3, a4);
    this->vt = ((struct class_146396b00_vtbl *)((void *)&g_146396b00));
    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
    v2 = (struct s_140c202e0_33 *)this->f0x38_64;
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v4 = *(uint32_u *)(v2 != NULL ? (uint64_t)v2 + 8 : (uint64_t)&g_14671a1d0);
        if (v4 == 0) {
            v3 = NULL;
        } else {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v5 = v1->f0x14_32;
                if (v5 == 0) {
                    v3 = NULL;
                    goto L_b20;
                }
                v6 = (void *)v1->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = (uint64_t)v5 << 2;
                v9 = 0;
                for (;;) {
                    v10 = *(uint32_u *)(((char *)(v6)) + v9);
                    v11 = ((struct s_140049890_34 *)(((char *)(v7)) + v10));
                    if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v4) break;
                    v9 = v9 + 4;
                    if (v8 == v9) {
                        v3 = NULL;
                        goto L_b20;
                    }
                }
            } else {
                v12 = v1->f0x14_32 - 1;
                if (v12 < 0) {
                    v3 = NULL;
                    goto L_b20;
                }
                v13 = (void *)v1->f0x18_64;
                v14 = *(ptr_u *)&g_14ab83ec0;
                v15 = 0;
                v16 = (uint32_t)v12;
                for (;;) {
                    v17 = (uint32_t)(v15 + v16) >> 1;
                    v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                    v11 = ((struct s_140049890_34 *)(((char *)(v14)) + v18));
                    v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                    if (v19 == v4) break;
                    if (v19 > v4) {
                        v16 = v17 - 1;
                    } else {
                        v15 = v17 + 1;
                    }
                    if ((int32_t)v15 > (int32_t)v16) {
                        v3 = NULL;
                        goto L_b20;
                    }
                }
            }
            if (v11 == NULL) {
                v3 = NULL;
            } else {
                v3 = v11->f0x19_8 != 0 ? v11 : NULL;
            }
        }
    }
L_b20:
    this->f0x48_64 = (uint64_t)v3;
    if (v2 != NULL) {
        this->f0x44_8 = (this->f0x44_8 & 0xfb) | ((v2->f0x18_8 >> 4) & 4);
    }
    return this;
}
