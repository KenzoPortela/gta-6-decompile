#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca3780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/task/ai_1401337d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ef70.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/peds/peds_141c89ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141feea40.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/script/script_142af8260.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/script/script_1453d4640.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145ca3780(struct s_1453d4640_0 *a1, void *a2, struct class_1463b72e0 *a3, uint8_t a4)
{
    uint32_t v1, v4, v8, v13, v16;
    uint64_t v2, v5, v6, v14, v17;
    int32_t v3;
    struct s_145ca3780_32 *v7;
    struct s_145ca3780_33 *v9;
    struct s_140447980_0 *v10;
    struct s_145ca3780_34 *v11;
    struct s_145ca3780_35 *v12;
    struct s_145ca3780_36 *v15;
    struct s_145ca3780_38 *v18;
    void *v19, *v20;
    struct s_145ca3780_39 *v21;
    v256_t v22;
    uint8_t local_2078[40];
    uint32_t local_2050;
    uint32_t local_204c;
    uint8_t local_2048[8196];

    __chkstk();
    v1 = a3->f0x100_32;
    sub_141c89ea0(&local_204c, a3->f0xb8_32, v1);
    v2 = sub_144f3a220(v1);
    *(uint32_u *)&local_2048[8192] = 0;
    sub_1453d4640(a1, local_2048, 0xffffffff, 0);
    v3 = *(uint32_u *)&local_2048[8192];
    if (v3 == 0) {
        return;
    }
    v4 = local_204c;
    v5 = (int64_t)v3 << 3;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(local_2078 + v6 + 48);
        if (v7 == a2) goto continue_b8;
        v8 = v7->f0x9c_32;
        v9 = (struct s_145ca3780_33 *)sub_144ef6380(v8);
        if (v9 == NULL) goto continue_b8;
        if (a4 == 0) {
            v10 = (struct s_140447980_0 *)sub_144fe0500(v8);
            if (v10 != NULL) {
                if ((uint8_t)sub_140447980(v10) != 0) goto continue_b8;
            }
        }
        v11 = (struct s_145ca3780_34 *)v9->f0x40_64;
        if (v11 == NULL || (v9->f0x18_8 & 0x20) == 0) goto continue_b8;
        v12 = (struct s_145ca3780_35 *)sub_1418b15e0(v11->f0x7d0_32, v11->f0x7d8_64, v2);
        if (v12 == NULL) goto continue_b8;
        v13 = v12->f0x100_32;
        *(ptr_u *)&local_2078[32] = v12;
        v14 = sub_144f3a220(v13);
        v15 = *(ptr_u *)&local_2078[32];
        if (((v2 != v14) | (v14 == 0)) != 0) goto continue_b8;
        sub_141c89ea0(&local_2050, v15->f0xb8_32, v13);
        v16 = local_2050;
        if ((uint8_t)sub_142af8260(v4, v16) == 0) goto continue_b8;
        if ((uint8_t)sub_1401337d0(v4, v16) == 0) goto continue_b8;
        v17 = a3->f0xe0_64;
        if (((uint8_t)v17 & 0x40) == 0 && (*(uint8_t *)(*(uint64_u *)&local_2078[32] + 224) & 0x40) != 0) {
            a3->f0xe0_64 = v17 | 0x40;
        }
        v18 = *(ptr_u *)&local_2078[32];
        if ((uint8_t)sub_14164e310(v18->f0x68_32, (__clobbered_rdx & 0xffffffffffffff00) | v18->f0x6e_8, a3->f0x68_32, a3->f0x6e_8) != 0) {
            sub_141feea40((void *)a3 + 16, *(uint64_u *)&local_2078[32] + 16);
        }
        v19 = (void *)a3 + 112;
        v20 = (void *)(*(uint64_u *)&local_2078[32] + 112);
        *(ptr_u *)&local_2078[32] = v20;
        if ((uint8_t)sub_14113ef70(v20, v19) != 0) {
            v21 = *(ptr_u *)&local_2078[32];
            a3->f0xb0_64 = v21->f0x40_64;
            v22 = *(v256_u *)v21;
            *(v256_u *)((void *)a3 + 144) = *(v256_u *)((void *)v21 + 32);
            *(v256_u *)v19 = v22;
        }
    continue_b8:
        v6 = v6 + 8;
    } while (v5 != v6);
    return;
}
