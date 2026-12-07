#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432d58a0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c7b620.h"
#include "americas/src/sub_story/game/scene/scene_140ed14d0.h"
#include "americas/src/sub_story/game/peds/peds_1432d56f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463e2ce0::vf6()
{
    struct s_1432d58a0_32 *v1;
    uint32_t v2, v3, v5, v10, v12, v18, v19, v20, v27;
    struct s_1432d58a0_33 *v4, *v11;
    void *v6, *v7, *v14, *v15, *v21, *v22, *v26;
    uint64_t v8, v9, v16, v17, v23, v24, v25, v28;
    uint32_t v13;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_148fe1198));
    if (v1 != NULL) {
        v2 = this->f0x8_32;
        if (v2 == 0) {
            v3 = v1->f0x14_32;
            v4 = NULL;
        } else {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v5 = v1->f0x14_32;
                if (v5 == 0) goto L_b31;
                v6 = (void *)v1->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = (uint64_t)v5 << 2;
                v9 = 0;
                for (;;) {
                    v10 = *(uint32_u *)(((char *)(v6)) + v9);
                    v11 = ((struct s_140ed14d0_33 *)(((char *)(v7)) + v10));
                    if (__builtin_expect(!!(*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v2), 1)) {
                        v3 = v5;
                        break;
                    }
                    v9 = v9 + 4;
                    if (v8 == v9) {
                        v3 = v5;
                        v4 = NULL;
                        goto L_b21;
                    }
                }
            } else {
                v12 = v1->f0x14_32;
                v13 = v12 - 1;
                if (v13 < 0) {
                    v3 = v12;
                    v4 = NULL;
                    goto L_b21;
                }
                v14 = (void *)v1->f0x18_64;
                v15 = *(ptr_u *)&g_14ab83ec0;
                v16 = 0;
                v17 = (uint32_t)v13;
                for (;;) {
                    v18 = (uint32_t)(v16 + v17) >> 1;
                    v19 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 2));
                    v11 = ((struct s_140ed14d0_33 *)(((char *)(v15)) + v19));
                    v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v11 : (uint64_t)v19) + 32);
                    if (v20 == v2) {
                        v3 = v12;
                        break;
                    }
                    if (v20 > v2) {
                        v17 = v18 - 1;
                    } else {
                        v16 = v18 + 1;
                    }
                    if ((int32_t)v16 > (int32_t)v17) {
                        v3 = v12;
                        v4 = NULL;
                        goto L_b21;
                    }
                }
            }
            if (v11 == NULL) {
                v4 = NULL;
            } else {
                v4 = v11->f0x19_8 != 0 ? v11 : NULL;
            }
        }
    L_b21:
        if (v3 != 0) {
            v21 = (void *)v1->f0x18_64;
            v22 = *(ptr_u *)&g_14ab83ec0;
            v23 = (uint64_t)v3 << 2;
            v24 = v23 - 4;
            v25 = 0;
            for (;;) {
                v26 = ((char *)(v21)) + v25;
                v27 = *(uint32_u *)v26;
                if ((v27 == 0 ? (uint64_t)v27 : (uint64_t)v22 + v27) == (uint64_t)v4) break;
                v25 = v25 + 4;
                if (v23 == v25) goto L_b29;
            }
            if (v24 != v25) {
                memmove(v26, ((char *)(v26)) + 4, v23 - v25 - 4);
                v3 = v1->f0x14_32;
            }
            v1->f0x14_32 = v3 - 1;
            v1->f0x22_8 = 1;
            v1->f0x21_8 = v1->f0x20_8;
        }
    L_b29:
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
    }
L_b31:
    this->f0x34_32 = 0;
    v28 = this->f0x38_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    this->f0x38_64 = 0;
    this->f0x30_32 = 0;
    return;
}
