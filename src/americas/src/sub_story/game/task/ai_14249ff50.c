#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14249ff50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/system/system_1400f85a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a00d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"

void sub_14249ff50(struct s_14249ff50_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1450cb0e0_0 *v4;

    sub_14249ffd0(a1);
    v1 = (struct s_1450cb0e0_0 *)a1->f0x50_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, (void *)a1 + 80);
    }
    a1->f0x50_64 = 0;
    v2 = (struct s_1452e2b10_0 *)a1->f0x30_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, a1->f0x28_16);
    }
    a1->f0x30_64 = 0;
    v3 = (struct s_1452e2b10_0 *)a1->f0x18_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, a1->f0x10_16);
    }
    a1->f0x18_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, (void *)a1 + 8);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_14249ffd0(struct s_14249ffd0_0 *a1)
{
    struct s_14249ffd0_32 *v1, *v9;
    struct s_14249ffd0_33 *v2;
    struct s_14249ffd0_34 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v7;
    struct s_1453b7c50_0 *v8;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = (struct s_14249ffd0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        a1->f0x4c_8 = 0;
        return;
    }
    if (a1->f0x4c_8 == 1) {
        v2 = (struct s_14249ffd0_33 *)sub_1400f85a0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14249ffd0_34 *)v2->f0x58_64;
            if (v3 != NULL) {
                v4 = v3->f0x14_32;
                if (v4 != 0) {
                    v5 = (void *)v3->f0x18_64;
                    v6 = (uint64_t)v4 << 3;
                    v7 = 0;
                    for (;;) {
                        v8 = *(ptr_u *)(v5 + v7);
                        if (v8 != NULL) {
                            if ((uint8_t)sub_1453b7c50(v8) != 0) goto L_b11;
                        }
                        v7 = v7 + 8;
                        if (v6 == v7) {
                            v1 = (struct s_14249ffd0_32 *)a1->f0x8_64;
                            break;
                        }
                    }
                }
                *(ptr_u *)local_48 = &local_50;
                *(ptr_u *)&local_48[8] = (void *)sub_1424a00d0;
                *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
                local_50 = (uint64_t)v1;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_48);
            }
        }
    }
L_b11:
    if (a1->f0x8_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v9 = (struct s_14249ffd0_32 *)a1->f0x8_64;
        if (v9 != NULL) {
            sub_1452dfd90(v9, (void *)a1 + 8);
        }
        a1->f0x8_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x4c_8 = 0;
    return;
}
