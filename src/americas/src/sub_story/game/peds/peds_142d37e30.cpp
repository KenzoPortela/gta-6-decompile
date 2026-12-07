#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d37e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/camera/camera_141292f10.h"
#include "americas/src/sub_story/game/task/ai_142d32280.h"
#include "americas/src/sub_story/game/peds/peds_142d35050.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145baf350.h"

uint64_t class_146373af0__vf11(uint64_t a1, struct s_142d37e30_1 *a2, struct s_142d37e30_2 *a3)
{
    struct s_142d37e30_32 *v1;
    struct s_142d37e30_33 *v2;
    struct s_142d37e30_34 *v3;
    struct s_142d37e30_35 *v4;
    uint32_t v5, v7, v16;
    uint64_t v6, v9, v11, v12, v13, v14, v17;
    struct s_141292f10_2 *v8;
    struct s_142d37e30_36 *v10;
    bool v15;
    void *v18, *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    uint8_t local_22c[4];
    uint128_t local_228;
    uint8_t local_218[281];
    uint64_t local_f8;
    uint8_t local_f0[128];

    v1 = (struct s_142d37e30_32 *)sub_142d35050(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142d37e30_33 *)sub_140de5ee0(a2->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142d37e30_34 *)sub_144eb0080(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142d37e30_35 *)v3->f0x58_64;
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0x14_32 == 0) {
        return 0;
    }
    sub_14057a230(((struct s_14057a230_0 *)(local_218)));
    *(uint16_u *)&local_f0[12] = 257;
    *(uint8_t *)&local_218[273] = 1;
    *(uint8_t *)&local_f0[56] = 1;
    *(uint8_t *)&local_f0[28] = 1;
    *(uint16_u *)&local_218[274] = 1;
    *(uint8_t *)&local_218[277] = 1;
    *(uint8_t *)&local_218[182] = 0;
    *(uint8_t *)&local_f0[85] = 1;
    *(uint16_u *)&local_218[279] = 256;
    *(uint8_t *)&local_f0[127] = 1;
    *(uint8_t *)&local_f0[16] = 0;
    v5 = v4->f0x14_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = ((struct s_140090fb0_0 *)(*(ptr_u *)(v4->f0x18_64 + (v6 << 3))));
            if (v8 == NULL) goto continue_b8;
            v9 = sub_145baf350(v8, ((struct s_1400016d0_33 *)(a2)), local_22c, ((uint64_t)(local_218)));
            if ((uint16_t)v9 != 0) {
                v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v11 = v10->f0x20_64;
                for (;;) {
                    if ((uint32_t)v11 == 0x1fffe) break;
                    v12 = (uint64_t)(uint32_t)v11 << 2;
                    v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
                    v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
                    v15 = v11 == v14;
                    if (v11 == v14) {
                        v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                        v17 = v10->f0x28_64 + v12;
                        *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
                        v18 = (void *)v10->f0x0_64;
                        if (v18 == NULL) break;
                        v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
                        if (v10->f0x18_64 != 0) {
                            sub_14004c030(v10, v19);
                        }
                        local_228 = 0;
                        ((struct class_1463fc300 *)((struct class_1463fc300 *)v19))->ctor((uint32_t)v9, 2048, v8, ((uint64_t)(&local_228)), 0, 0);
                        if ((uint64_t)v19 != 0x14a9548f4) {
                            *(uint64_u *)(((char *)(v19)) + 1388) = *(uint64_u *)&g_14a954e60;
                            *(uint64_u *)(((char *)(v19)) + 1396) = *(uint64_u *)&g_14a954e68;
                        }
                        v2->f0x1660_8 = v2->f0x1660_8 & 0xfb;
                        goto L_b15;
                    }
                    v11 = v15 ? v11 : v14;
                    v9 = (uint32_t)v9;
                }
                __trap("bp");
            }
            v7 = v4->f0x14_32;
        continue_b8:
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    v2->f0x1660_8 = v2->f0x1660_8 | 4;
    v19 = NULL;
L_b15:
    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_f0));
    if (v20 != NULL) {
        sub_1450cb0e0(v20, local_f0);
    }
    *(uint64_u *)local_f0 = 0;
    v21 = (struct s_1450cb0e0_0 *)local_f8;
    if (v21 == NULL) {
        return (uint64_t)v19;
    }
    sub_1450cb0e0(v21, &local_f8);
    return (uint64_t)v19;
}
