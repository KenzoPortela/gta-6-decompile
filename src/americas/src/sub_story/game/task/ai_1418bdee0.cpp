#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1418bdee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1418bd9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_1418bdee0(struct s_1418bdee0_0 *a1, uint32_t a2, struct s_1418bdee0_2 *a3)
{
    struct s_1418bdee0_32 *v1, *v11;
    struct s_1418bdee0_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v19, v21, v25, v26, v27;
    bool v7;
    uint32_t v8;
    void *v10, *v13, *v15, *v16, *v17, *v20, *v22, *v24;
    struct s_1450caf90_0 *v12;
    struct s_1450caf90_0 *v14;
    uint16_t v18, v23;
    v256_t v28;

    v1 = (struct s_1418bdee0_32 *)a1->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x48_64 = 0;
    }
    if (a1->f0x2f0_32 != a2) {
        a1->f0x2f0_32 = a2;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_14641c4c0 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v11))->ctor(((struct s_140f21460_2 *)(a3)));
            v11->f0x0_64 = (uint64_t)&g_1466e1680;
            memcpy(((char *)((void *)v11)) + 784, ((char *)((void *)a3)) + 784, 160);
            v12 = (struct s_1450caf90_0 *)a3->f0x3b0_64;
            v13 = ((char *)((void *)v11)) + 944;
            *(ptr_u *)v13 = v12;
            if (v12 != NULL) {
                sub_1450caf90(v12, v13);
            }
            v14 = (struct s_1450caf90_0 *)a3->f0x3b8_64;
            v15 = ((char *)((void *)v11)) + 952;
            *(ptr_u *)v15 = v14;
            if (v14 != NULL) {
                sub_1450caf90(v14, v15);
            }
            v16 = ((char *)((void *)v11)) + 960;
            *(uint64_u *)v16 = 0;
            v17 = ((char *)((void *)v11)) + 968;
            *(uint32_u *)v17 = 0;
            v18 = a3->f0x3c8_16;
            if (v18 != 0) {
                *(uint16_u *)v17 = v18;
                *(uint16_u *)(((char *)((void *)v11)) + 970) = v18;
                v19 = (uint32_t)v18 << 3;
                v20 = (void *)sub_144d9c140(8, v19);
                v21 = 0;
                do {
                    v22 = ((char *)(v20)) + v21;
                    if (v22 != NULL) {
                        *(uint64_u *)v22 = 0;
                    }
                    v21 = v21 + 8;
                } while (v19 != v21);
                *(ptr_u *)v16 = v20;
                v23 = *(uint16_u *)v17;
                if (v23 != 0) {
                    v24 = (void *)a3->f0x3c0_64;
                    v25 = (uint32_t)v23 << 3;
                    for (;;) {
                        if (v24 != v20) {
                            sub_145302dc0(v20, ((struct s_1400016d0_33 *)(*(uint64_u *)v24)));
                        }
                        v20 = ((char *)(v20)) + 8;
                        v24 = ((char *)(v24)) + 8;
                        v26 = v25 - 8;
                        if (v25 == 8) break;
                        v25 = v26;
                    }
                }
            }
            *(uint32_u *)(((char *)((void *)v11)) + 984) = a3->f0x3d8_32;
            *(uint64_u *)(((char *)((void *)v11)) + 976) = a3->f0x3d0_64;
            sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v11)) + 992)), ((struct s_1404e9720_34 *)(((char *)((void *)a3)) + 992)));
            *(uint128_t *)(((char *)((void *)v11)) + 1056) = *(uint128_t *)(((char *)((void *)a3)) + 1056);
            *(uint64_u *)(((char *)((void *)v11)) + 1072) = a3->f0x430_64;
            *(uint64_u *)(((char *)((void *)v11)) + 1080) = a3->f0x438_64;
            v27 = a3->f0x440_64;
            *(uint64_u *)(((char *)((void *)v11)) + 1093) = a3->f0x445_64;
            *(uint64_u *)(((char *)((void *)v11)) + 1088) = v27;
            *(uint128_t *)(((char *)((void *)v11)) + 1104) = *(uint128_t *)(((char *)((void *)a3)) + 1104);
            *(uint64_u *)(((char *)((void *)v11)) + 1119) = a3->f0x45f_64;
            *(uint64_u *)(((char *)((void *)v11)) + 1128) = a3->f0x468_64;
            *(uint128_t *)(((char *)((void *)v11)) + 1136) = *(uint128_t *)(((char *)((void *)a3)) + 1136);
            *(uint32_u *)(((char *)((void *)v11)) + 1152) = a3->f0x480_32;
            v11->f0x0_64 = (uint64_t)&g_1466e0190;
            v28 = *(v256_u *)(((char *)((void *)a3)) + 1200);
            *(v256_u *)(((char *)((void *)v11)) + 1168) = *(v256_u *)(((char *)((void *)a3)) + 1168);
            *(v256_u *)(((char *)((void *)v11)) + 1200) = v28;
            *(uint8_t *)(((char *)((void *)v11)) + 1232) = a3->f0x4d0_8;
            if (a1->f0x48_64 != (uint64_t)v11) {
                a1->f0x48_64 = (uint64_t)v11;
                a1->f0x50_8 = 0;
            }
            if (a2 == 25) {
                a1->f0x35a_8 = 1;
            }
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
