#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c7890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/animation/animation_1404a22b0.h"
#include "americas/src/sub_story/game/network/network_140d39500.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c7820.h"
#include "americas/src/sub_story/game/network/network_14377ccb0.h"

void class_1463e9980::vf3()
{
    uint32_t v1, v6;
    void *v2, *v5, *v8;
    uint64_t v3, v4;
    bool v7;

    if (this->f0x24_8 != 1) {
        this->f0x24_8 = 0;
        return;
    }
    v1 = this->f0x14_32;
    if (v1 == 0) {
        this->f0x24_8 = 0;
        return;
    }
    v2 = (void *)this->f0x18_64;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    v5 = *(ptr_u *)&g_14ab83ec0;
    do {
        v6 = *(uint32_u *)(((char *)(v2)) + v4);
        v7 = v6 == 0;
        v8 = (void *)(v7 ? (uint64_t)v6 : (uint64_t)v5 + v6);
        if (*(uint8_t *)(((char *)(v8)) + 26) == 1) {
            ((struct class_1463e47f0 *)((struct class_1463e47f0 *)v8))->vf4((uint64_t)(0));
            v5 = *(ptr_u *)&g_14ab83ec0;
            *(uint8_t *)((v7 ? (uint64_t)v6 : (uint64_t)v5 + v6) + 26) = 0;
        }
        v4 = v4 + 4;
    } while (v3 != v4);
    this->f0x24_8 = 0;
    return;
}

int8_t class_1463e47f0::vf4(uint64_t x1)
{
    struct s_1432c7910_32 *v1;
    struct s_1432c7910_33 *v2;
    struct s_1432c7910_34 *v3, *v11;
    uint64_t v4, v8, v9, v15, v16, v19;
    uint32_t v5, v10, v17, v18;
    void *v6, *v7, *v13, *v14;
    int32_t v12;
    struct s_1432c7910_35 *v20;
    uint64_t local_30;
    uint64_t local_28;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683d8));
    v2 = (struct s_1432c7910_33 *)this->f0x10_64;
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v4 = v2->f0x10_64;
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
                    v11 = ((struct s_1404a22b0_33 *)(((char *)(v7)) + v10));
                    if (*(uint64_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v4) break;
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
                    v11 = ((struct s_1404a22b0_33 *)(((char *)(v14)) + v18));
                    v19 = *(uint64_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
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
    this->f0x28_64 = (uint64_t)v3;
    sub_140198500(v2->f0x10_64, &local_28);
    if (sub_1400bf810(local_28, 0, 0) == 0 && v3 != NULL) {
        sub_140198500(v2->f0x10_64, &local_30);
        v20 = (struct s_1432c7910_35 *)sub_14377ccb0(local_30, this);
        if (v20 != NULL) {
            this->f0x30_32 = v20->f0x5c_32;
        }
    }
    return 1;
}
