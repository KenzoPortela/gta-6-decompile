#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1420fffd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"

void sub_1420fffd0(struct s_1420fffd0_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v8, *v13, *v16, *v21;
    uint32_t v2, v15;
    uint64_t v3, v5, v6, v7, v9, v10, v11, v17, v18, v22, v24;
    struct class_14639cab0 *v4;
    struct s_1407d50f0_0 *v12;
    struct s_140d07710_0 *v14;
    struct s_140d07710_0 *v19;
    struct class_14663bde0 *v20;
    struct s_1407d50f0_0 *v23;
    struct s_140d07710_0 *v25;
    uint64_t local_48;

    v1 = (void *)a1 + 24;
    sub_14515adb0(v1);
    v2 = (a2 & 0xfffffff0) + 16;
    if (__builtin_expect(!!(v2 > a1->f0x8_32), 0)) {
        local_48 = (uint64_t)a3;
        v3 = a1->f0x10_64;
        v4 = (struct class_14639cab0 *)a1->f0x0_64;
        v5 = (uint64_t)v2 << 4;
        v6 = v4->vt->vf10(v4, v5, 0);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v7 = 0;
            do {
                v8 = (void *)(v6 + v7);
                if (v8 != NULL) {
                    *(uint128_u *)v8 = 0;
                }
                v7 = v7 + 16;
            } while (v5 != v7);
            if (a1->f0x8_32 != 0) {
                v9 = 0;
                v10 = 0;
                do {
                    v11 = a1->f0x10_64 + v9;
                    v12 = *(ptr_u *)v11;
                    if (v12 != NULL) {
                        sub_1407d50f0(v12);
                    }
                    v13 = (void *)(v6 + v9);
                    v14 = *(ptr_u *)v13;
                    if (v14 != NULL) {
                        sub_140d07710(v14);
                    }
                    v10 = v10 + 1;
                    *(uint128_u *)v13 = *(uint128_u *)v11;
                    v9 = v9 + 16;
                } while (v10 < a1->f0x8_32);
            }
            v15 = a1->f0x8_32;
            v16 = (void *)a1->f0x10_64;
            if (v15 != 0) {
                v17 = (uint64_t)v15 << 4;
                v18 = 0;
                do {
                    v19 = *(ptr_u *)(v16 + v18);
                    if (v19 != NULL) {
                        sub_140d07710(v19);
                    }
                    v18 = v18 + 16;
                } while (v17 != v18);
            }
            v20 = *(ptr_u *)&g_14abcc310;
            v20->vt->vf12__purecall(v20, a1->f0x10_64);
            a1->f0x10_64 = v6;
        } else {
            a1->f0x10_64 = v6;
            v21 = (void *)a1->f0x10_64;
            v22 = v2;
            do {
                if (v21 != NULL) {
                    *(uint128_u *)v21 = 0;
                }
                v21 = v21 + 16;
                v22 = v22 - 1;
            } while (v22 != 0);
        }
        a1->f0x8_32 = v2;
    }
    v23 = *(ptr_u *)a3;
    v24 = ((uint64_t)a2 << 4) + a1->f0x10_64;
    if (v23 != NULL) {
        sub_1407d50f0(v23);
    }
    v25 = *(ptr_u *)v24;
    if (v25 != NULL) {
        sub_140d07710(v25);
    }
    *(uint128_u *)v24 = *(uint128_u *)a3;
    sub_14515ada0(v1); return;
}
