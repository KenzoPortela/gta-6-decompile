#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456f5420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_140b6f7e0.h"
#include "americas/src/sub_story/game/control/control_140bbe0c0.h"
#include "americas/src/sub_story/game/control/control_140bbe0e0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d4570.h"
#include "americas/src/sub_story/game/renderer/renderer_141181d70.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfa3d0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_145108360.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

struct s_1456f5420_16 *sub_1456f5420(struct s_1456f5420_0 *a1)
{
    struct s_1456f5420_32 *v1;
    uint8_t v2;
    uint32_t v3, v9, v14, v18, v19;
    struct s_1456f5420_16 *v4;
    struct s_140872830_3 *v5;
    struct s_1456f5420_33 *v6;
    void *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1456f5420_34 *v10;
    uint128_t v11, v12;
    uint64_t v13, v16;
    struct s_1410d4570_0 *v15;
    struct s_1456f5420_35 *v17;
    uint32_t local_354;
    uint8_t local_350[56];
    uint8_t local_318[16];
    uint64_t local_218;
    uint8_t local_1d8[387];

    sub_141181e20(((struct s_141181e20_0 *)(local_1d8)));
    *(uint64_u *)&local_1d8[64] = a1->f0x40_64;
    *(uint128_t *)local_1d8 = *(uint128_t *)a1;
    *(uint128_t *)&local_1d8[48] = *(uint128_t *)(((char *)((void *)a1)) + 16);
    *(uint128_t *)&local_1d8[160] = *(uint128_t *)(((char *)((void *)a1)) + 32);
    *(uint128_t *)&local_1d8[16] = *(uint128_t *)(((char *)((void *)a1)) + 48);
    *(uint32_u *)&local_1d8[92] = 2;
    *(uint32_u *)&local_1d8[216] = a1->f0x70_32;
    *(uint32_u *)&local_1d8[112] = a1->f0x74_32;
    *(uint32_u *)&local_1d8[148] = 25;
    *(uint64_u *)&local_1d8[224] = a1->f0x48_64;
    v1 = (struct s_1456f5420_32 *)a1->f0x58_64;
    *(ptr_u *)&local_1d8[288] = v1;
    *(uint32_u *)&local_1d8[128] = a1->f0x78_32;
    *(uint32_u *)&local_1d8[120] = a1->f0x7c_32;
    *(uint32_u *)&local_1d8[88] = a1->f0x84_32;
    *(uint64_u *)&local_1d8[80] = a1->f0x68_64;
    *(uint8_t *)&local_1d8[386] = (*(uint8_t *)&local_1d8[386] & 0xfe) | a1->f0x88_8;
    *(uint64_u *)&local_1d8[104] = a1->f0x60_64;
    *(uint64_u *)&local_1d8[296] = a1->f0x50_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x124_32;
        if (((uint8_t)v3 & 4) != 0) {
            v2 = 16;
        } else {
            v2 = (uint8_t)(v3 >> 5) & 0x10;
        }
    }
    *(uint8_t *)&local_1d8[384] = (*(uint8_t *)&local_1d8[384] & 0xef) | v2;
    *(uint8_t *)&local_1d8[385] = *(uint8_t *)&local_1d8[385] & 0xef;
    v4 = (struct s_1456f5420_16 *)((void * (*)(FD_ANYARGS))sub_141bfa3d0)(local_1d8, __noarg);
    if (v4 == NULL) {
        sub_141181db0(*(uint32_u *)&local_1d8[28]);
        return v4;
    }
    v5 = (struct s_140872830_3 *)a1->f0x48_64;
    if (v5 != NULL) {
        v6 = (struct s_1456f5420_33 *)a1->f0x40_64;
        v7 = (void *)sub_144eb3780(v6->f0x9c_32);
        if (v7 != NULL) {
            if ((uint8_t)sub_140bbe0c0(v7, v5) != 0) goto L_b9;
        }
        ((struct class_146263340 *)((struct class_146263340 *)local_318))->ctor(v6, v5);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_350)));
        sub_140dbe000(((struct class_14625c0a0 *)(local_318)), ((struct s_140057960_0 *)(local_350)));
        *(ptr_u *)local_318 = (void *)&g_1467149b0;
        v8 = (struct s_1450cb0e0_0 *)local_218;
        if (v8 != NULL) {
            sub_1450cb0e0(v8, &local_218);
        }
        local_218 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)local_318))->dtor();
    }
L_b9:
    if ((v4->f0x240_8 & 1) != 0) {
        sub_141181db0(*(uint32_u *)&local_1d8[28]);
        return v4;
    }
    v9 = v4->f0x90_32;
    v10 = (struct s_1456f5420_34 *)sub_144de7c70(v9);
    if (v10 == NULL) {
        sub_141181db0(*(uint32_u *)&local_1d8[28]);
        return v4;
    }
    if (v10->f0x30_8 != 2) {
        sub_141181db0(*(uint32_u *)&local_1d8[28]);
        return v4;
    }
    v11 = v4->f0xd0_32;
    v12 = *(uint128_t *)(((char *)((void *)v4)) + 32);
    v13 = v4->f0x238_64;
    sub_145108360(v9, &local_354);
    v14 = local_354;
    if ((v14 & 0x3e0000) != 0x40000) {
        v15 = NULL;
    } else {
        v16 = (uint64_t)v14 & 0x1ffff;
        if (v16 == 0x1ffff) {
            v15 = NULL;
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe7d0));
            if (v17 == NULL) {
                v15 = NULL;
            } else {
                v18 = v17->f0x30_32;
                v19 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                v15 = (struct s_1410d4570_0 *)((((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64 : 0);
            }
        }
    }
    *(uint128_t *)local_318 = v12;
    sub_1410d4570(v15, v13, local_318, v11, 3);
    sub_141181db0(*(uint32_u *)&local_1d8[28]);
    return v4;
}
