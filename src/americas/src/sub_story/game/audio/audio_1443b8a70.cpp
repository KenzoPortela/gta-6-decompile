#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b8a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/animation/animation_140e766b0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_1443b8a70(struct class_146414080 *a1, struct class_1466e0250 *a2)
{
    void *v1, *v11, *v12, *v14, *v16, *v17, *v18, *v21, *v23, *v25;
    struct class_14641c4c0 *v2;
    struct s_1443b8a70_33 *v3;
    uint64_t v4, v5, v6, v7, v10, v20, v22, v26, v27, v28;
    bool v8;
    uint32_t v9;
    struct s_1450caf90_0 *v13;
    struct s_1450caf90_0 *v15;
    uint16_t v19, v24;
    v256_t v29;
    uint8_t local_398[756];

    v1 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_3();
    v2 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_398[72]));
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
        *(uint64_u *)&local_398[72] = 0;
    }
    if (*(uint32_u *)&local_398[752] != 8) {
        *(uint32_u *)&local_398[752] = 8;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v12))->ctor(((struct s_140f21460_2 *)(a2)));
            *(ptr_u *)v12 = (void *)&g_1466e1680;
            memcpy(((char *)(v12)) + 784, ((char *)((void *)a2)) + 784, 160);
            v13 = (struct s_1450caf90_0 *)a2->f0x3b0_64;
            v14 = ((char *)(v12)) + 944;
            *(ptr_u *)v14 = v13;
            if (v13 != NULL) {
                sub_1450caf90(v13, v14);
            }
            v15 = (struct s_1450caf90_0 *)a2->f0x3b8_64;
            v16 = ((char *)(v12)) + 952;
            *(ptr_u *)v16 = v15;
            if (v15 != NULL) {
                sub_1450caf90(v15, v16);
            }
            v17 = ((char *)(v12)) + 960;
            *(uint64_u *)v17 = 0;
            v18 = ((char *)(v12)) + 968;
            *(uint32_u *)v18 = 0;
            v19 = a2->f0x3c8_16;
            if (v19 != 0) {
                *(uint16_u *)v18 = v19;
                *(uint16_u *)(((char *)(v12)) + 970) = v19;
                v20 = (uint32_t)v19 << 3;
                v21 = (void *)sub_144d9c140(8, v20);
                v22 = 0;
                do {
                    v23 = ((char *)(v21)) + v22;
                    if (v23 != NULL) {
                        *(uint64_u *)v23 = 0;
                    }
                    v22 = v22 + 8;
                } while (v20 != v22);
                *(ptr_u *)v17 = v21;
                v24 = *(uint16_u *)v18;
                if (v24 != 0) {
                    v25 = (void *)a2->f0x3c0_64;
                    v26 = (uint32_t)v24 << 3;
                    for (;;) {
                        if (v25 != v21) {
                            sub_145302dc0(v21, ((struct s_1400016d0_33 *)(*(uint64_u *)v25)));
                        }
                        v21 = ((char *)(v21)) + 8;
                        v25 = ((char *)(v25)) + 8;
                        v27 = v26 - 8;
                        if (v26 == 8) break;
                        v26 = v27;
                    }
                }
            }
            *(uint32_u *)(((char *)(v12)) + 984) = a2->f0x3d8_32;
            *(uint64_u *)(((char *)(v12)) + 976) = a2->f0x3d0_64;
            sub_145072400(((struct s_1400ff690_0 *)(((char *)(v12)) + 992)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 992)));
            *(uint128_t *)(((char *)(v12)) + 1056) = *(uint128_t *)(((char *)((void *)a2)) + 1056);
            *(uint64_u *)(((char *)(v12)) + 1072) = a2->f0x430_64;
            *(uint64_u *)(((char *)(v12)) + 1080) = a2->f0x438_64;
            v28 = a2->f0x440_64;
            *(uint64_u *)(((char *)(v12)) + 1093) = a2->f0x445_64;
            *(uint64_u *)(((char *)(v12)) + 1088) = v28;
            *(uint128_t *)(((char *)(v12)) + 1104) = *(uint128_t *)(((char *)((void *)a2)) + 1104);
            *(uint64_u *)(((char *)(v12)) + 1119) = a2->f0x45f_64;
            *(uint64_u *)(((char *)(v12)) + 1128) = a2->f0x468_64;
            *(uint128_t *)(((char *)(v12)) + 1136) = *(uint128_t *)(((char *)((void *)a2)) + 1136);
            *(uint32_u *)(((char *)(v12)) + 1152) = a2->f0x480_32;
            *(ptr_u *)v12 = (void *)&g_1466e0250;
            v29 = *(v256_u *)(((char *)((void *)a2)) + 1200);
            *(v256_u *)(((char *)(v12)) + 1168) = *(v256_u *)(((char *)((void *)a2)) + 1168);
            *(v256_u *)(((char *)(v12)) + 1200) = v29;
            *(uint32_u *)(((char *)(v12)) + 1232) = a2->f0x4d0_32;
            if (*(uint64_u *)&local_398[72] != (uint64_t)v12) {
                *(ptr_u *)&local_398[72] = v12;
                *(uint8_t *)&local_398[80] = 0;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1411e4b80(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_398)), 0))), 0);
            ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
