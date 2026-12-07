#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d471a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d2a050.h"
#include "americas/src/sub_story/game/renderer/renderer_141fea6d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14246b650.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad1ce0.h"

int8_t sub_141d471a0(struct class_146399310 *a1, struct s_141d471a0_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v6, v16, v23, v24, v29, v30, v31, v32;
    struct s_141d471a0_32 *v2;
    struct s_141d471a0_33 *v3;
    struct s_141d471a0_34 *v5;
    struct s_141d471a0_35 *v7;
    struct s_141d471a0_36 *v8;
    uint8_t v9, v17;
    uint64_t v10, v11, v13, v18, v19, v20, v21, v22, v26, v27, v33;
    struct s_141d471a0_37 *v12;
    v256_t v14, v15;
    struct s_141d471a0_38 *v25;
    void *v28;
    uint128_t local_518;
    uint8_t local_500[88];
    uint8_t local_4a8[17];
    uint8_t local_481[429];
    uint8_t local_2d0[28];
    uint8_t local_2b0[32];
    uint8_t local_290[88];
    uint8_t local_238[17];
    uint8_t local_211[429];
    uint8_t local_60[28];

    v1 = a2->f0x9c_32;
    v2 = (struct s_141d471a0_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x10_8 & 0x20) == 0 || v2->f0x898_64 == 0) {
        return 0;
    }
    v3 = (struct s_141d471a0_33 *)sub_141460980(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = a1->f0x2a78_32;
    v5 = (struct s_141d471a0_34 *)sub_1451ad2b0(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x9c_32;
    v7 = (struct s_141d471a0_35 *)sub_144f68b80(v6);
    if (v7 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141fea6d0(v4, a1->f0xb21b_8) != 0) {
        v8 = (struct s_141d471a0_36 *)sub_141d2a050(a1->f0xb238_32, v6);
        v9 = v7->f0x5f20_32;
        if ((v9 & 0x10) != 0) {
            v10 = v3->f0x14_32;
            v11 = 40;
        } else if ((v9 & 0x20) != 0) {
            v10 = v3->f0x14_32;
            v11 = 57;
        } else {
            v12 = ((struct s_1404f6530_35 *)(*(ptr_u *)&g_14ab769a0));
            if (v12 != NULL) {
                if ((uint8_t)sub_140083270(v12->f0x18c_32) != 0) {
                    v10 = v3->f0x14_32;
                    v11 = 58;
                    return sub_14195f600(v10, v11, 0);
                }
            }
            if (v8 == NULL || ((uint32_t)a1->f0xb240_64 & 0x200000) == 0 || v8->f0x5e_8 != 1) {
                v10 = v3->f0x14_32;
                v11 = 37;
            } else {
                v10 = v3->f0x14_32;
                v11 = 38;
            }
        }
        return sub_14195f600(v10, v11, 0);
    }
    if ((uint8_t)a3 == 0) {
        return 0;
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_500))->ctor();
    *(ptr_u *)local_500 = (void *)&g_1466e56c0;
    *(uint32_u *)&local_2d0[24] = 0x1ffff;
    v13 = sub_1410a9b10(v5);
    local_518 = *(uint128_t *)(((char *)((void *)a1)) + 0x2ad0);
    sub_14246b650(((struct class_1466e56c0 *)(local_290)), (uint32_t)v13, &local_518, a2, ((uint64_t)(v5)));
    v14 = *(v256_u *)&local_290[28];
    v15 = *(v256_u *)&local_290[56];
    v16 = *(uint32_u *)&local_290[24];
    *(uint128_u *)&local_500[8] = *(uint128_u *)&local_290[8];
    *(uint32_u *)&local_500[24] = v16;
    *(v256_u *)&local_500[28] = v14;
    *(v256_u *)&local_500[56] = v15;
    sub_14106a4a0(((struct s_140003fc0_0 *)(local_4a8)), ((struct s_1400095e0_32 *)(local_238)));
    v17 = *(uint8_t *)&local_238[16];
    if (*(uint8_t *)&local_4a8[16] == 1) {
        if (v17 == 0) {
            v18 = *(uint64_u *)&local_481[417];
            if (v18 == 0) goto L_b25;
            ((fn_t)v18)((uint64_t)local_481 & 0xfffffffffffffff0);
            goto L_b25;
        }
        v19 = *(uint64_u *)&local_481[417];
        if (v19 != 0) {
            ((fn_t)v19)((uint64_t)local_481 & 0xfffffffffffffff0);
        }
        v20 = *(uint64_u *)&local_211[409];
        if (v20 != 0) {
            ((fn_t)v20)((uint64_t)local_481 & 0xfffffffffffffff0, (uint64_t)local_211 & 0xfffffffffffffff0);
        }
        v21 = *(uint64_u *)&local_211[417];
        *(uint64_u *)&local_481[401] = *(uint64_u *)&local_211[401];
        *(uint64_u *)&local_481[409] = v20;
    } else {
        if (v17 == 0) goto L_b25;
        v22 = *(uint64_u *)&local_211[409];
        if (v22 != 0) {
            ((fn_t)v22)((uint64_t)local_481 & 0xfffffffffffffff0, (uint64_t)local_211 & 0xfffffffffffffff0);
        }
        v21 = *(uint64_u *)&local_211[417];
        *(uint64_u *)&local_481[401] = *(uint64_u *)&local_211[401];
        *(uint64_u *)&local_481[409] = v22;
    }
    v23 = *(uint32_u *)&local_211[425];
    *(uint64_u *)&local_481[417] = v21;
    *(uint32_u *)&local_481[425] = v23;
L_b25:
    *(uint8_t *)&local_4a8[16] = *(uint8_t *)&local_238[16];
    sub_14106a6b0(((struct s_140003fc0_0 *)(local_2d0)), ((struct s_1400095e0_32 *)(local_60)));
    v24 = *(uint32_u *)&local_60[24];
    *(uint64_u *)&local_2d0[16] = *(uint64_u *)&local_60[16];
    *(uint32_u *)&local_2d0[24] = v24;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_290))->dtor();
    v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v26 = v25->f0x0_64;
    v27 = v25->f0x8_32;
    v28 = (void *)v25->f0x28_64;
    v29 = (uint32_t)(((uint64_t)v5 - v26) / v27) & 0x1ffff;
    v30 = (*(uint32_u *)(((char *)(v28)) + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
    v31 = (uint32_t)(((uint64_t)a2 - v26) / v27) & 0x1ffff;
    v32 = (*(uint32_u *)(((char *)(v28)) + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
    v33 = ((int32_t (*)(FD_ANYARGS))sub_1410a9ae0)(local_500, __noarg);
    *(uint32_u *)local_290 = v30;
    *(uint32_u *)&local_290[4] = v32;
    *(uint32_u *)&local_290[8] = v33;
    *(ptr_u *)local_2b0 = local_290;
    *(ptr_u *)&local_2b0[8] = (void *)sub_142f4f9d0;
    *(ptr_u *)&local_2b0[16] = (void *)sub_140ac0700;
    *(ptr_u *)&local_2b0[24] = (void *)sub_140004380;
    sub_145ad1ce0(((struct s_145ad1ce0_0 *)(local_500)), ((struct s_140064f50_2 *)(local_2b0)));
    if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_500))) != 0) {
        sub_140365c60(((struct s_14019a870_32 *)(local_500)));
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_500))->dtor();
        return 1;
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_500))->dtor();
    return 0;
}
