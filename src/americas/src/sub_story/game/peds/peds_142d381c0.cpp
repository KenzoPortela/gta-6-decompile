#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d381c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/camera/camera_141292f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141930a50.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145baf350.h"

uint64_t class_1463739b0__vf11(uint64_t a1, struct s_145baf350_1 *a2, struct s_142d381c0_2 *a3)
{
    uint128_t v1;
    struct s_142d381c0_32 *v2;
    struct s_141292f10_2 *v3;
    uint64_t v4, v6, v7, v8, v9, v12;
    struct s_142d381c0_33 *v5;
    bool v10;
    uint32_t v11;
    void *v13, *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;
    uint8_t local_22c[4];
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[281];
    uint64_t local_e8;
    uint8_t local_e0[128];

    sub_14055a940(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_218);
    v1 = local_218;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
    v3 = (struct s_141292f10_2 *)sub_141930a50(v2->f0x0_32, ((void *)(v2->f0x8_64)), (uint64_t)v1);
    if (v3 == NULL) {
        return 0;
    }
    sub_14057a230(((struct s_14057a230_0 *)(local_208)));
    *(uint16_u *)&local_e0[12] = 1;
    *(uint8_t *)&local_208[273] = 1;
    *(uint8_t *)&local_e0[56] = 1;
    *(uint8_t *)&local_e0[28] = 1;
    *(uint16_u *)&local_208[274] = 1;
    *(uint8_t *)&local_208[277] = 1;
    *(uint8_t *)&local_208[182] = 0;
    *(uint8_t *)&local_e0[85] = 1;
    *(uint16_u *)&local_208[279] = 256;
    *(uint8_t *)&local_e0[127] = 1;
    v4 = sub_145baf350(v3, a2, local_22c, ((uint64_t)(local_208)));
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            local_228 = 0;
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v14))->ctor((uint32_t)v4, 0, v3, ((uint64_t)(&local_228)), 0, 0);
            v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_e0));
            if (v15 != NULL) {
                sub_1450cb0e0(v15, local_e0);
            }
            *(uint64_u *)local_e0 = 0;
            v16 = (struct s_1450cb0e0_0 *)local_e8;
            if (v16 == NULL) {
                return (uint64_t)v14;
            }
            sub_1450cb0e0(v16, &local_e8);
            return (uint64_t)v14;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}
