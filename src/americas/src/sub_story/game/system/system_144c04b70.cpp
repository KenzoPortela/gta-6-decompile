#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c04b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/system/system_144c04f20.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int32_t sub_144c04b70(struct s_144c04b70_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v9, v16, v17;
    uint64_t v3, v6, v11, v12, v13, v14, v15;
    struct s_144c04b70_32 *v4;
    uint8_t v5, v10;
    v256_t v7, v8;
    uint8_t local_538[88];
    uint8_t local_4e0[17];
    uint8_t local_4b9[429];
    uint8_t local_308[28];
    uint8_t local_2e8[88];
    uint8_t local_290[17];
    uint8_t local_269[461];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1 == NULL) {
        return 0;
    }
    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_538))->ctor_2(0, 0, 0);
    v1 = a4 - 1;
    if (v1 > 5) {
        v2 = 0;
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_538))->dtor();
        return v2;
    }
    switch ((uint64_t)v1) {
    case 0:
        local_48 = *(uint128_t *)a2;
        sub_142468e30(((struct class_1466e56c0 *)(local_2e8)), 0, &local_48, a1, 1);
        v3 = (uint64_t)local_2e8;
        break;
    case 1:
        local_58 = *(uint128_t *)a2;
        sub_142468e90(((struct class_1466e56c0 *)(local_2e8)), 0, &local_58, a3, ((uint64_t)(a1)), 1);
        v3 = (uint64_t)local_2e8;
        break;
    case 2:
        local_68 = *(uint128_t *)a2;
        sub_142468f00(((struct class_1466e56c0 *)(local_2e8)), 0, &local_68, a3, ((uint64_t)(a1)), 1);
        v3 = (uint64_t)local_2e8;
        break;
    case 3:
        local_78 = *(uint128_t *)a2;
        sub_142468f70(((struct class_1466e56c0 *)(local_2e8)), 0, &local_78, a3, ((uint64_t)(a1)), 1);
        v3 = (uint64_t)local_2e8;
        break;
    case 4:
        local_88 = *(uint128_t *)a2;
        sub_142468fe0(((struct class_1466e56c0 *)(local_2e8)), 0, &local_88, a3, ((uint64_t)(a1)), 1);
        v3 = (uint64_t)local_2e8;
        break;
    case 5:
        v4 = (struct s_144c04b70_32 *)sub_145226dc0(a1->f0x9c_32);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = sub_1439a6a70(v4->f0x680_32);
            v5 = (uint32_t)v6 != 0;
        }
        local_98 = *(uint128_t *)a2;
        sub_142469050(((struct class_1466e56c0 *)(local_2e8)), 0, &local_98, a3, ((uint64_t)(a1)), v5, 1);
        v3 = (uint64_t)local_2e8;
        break;
    default:
        __unreachable();
    }
    v7 = *(v256_u *)(v3 + 28);
    v8 = *(v256_u *)(v3 + 56);
    v9 = *(uint32_u *)(v3 + 24);
    *(uint128_u *)&local_538[8] = *(uint128_u *)(v3 + 8);
    *(uint32_u *)&local_538[24] = v9;
    *(v256_u *)&local_538[28] = v7;
    *(v256_u *)&local_538[56] = v8;
    sub_14106a4a0(((struct s_140003fc0_0 *)(local_4e0)), ((struct s_1400095e0_32 *)(local_290)));
    v10 = *(uint8_t *)&local_290[16];
    if (*(uint8_t *)&local_4e0[16] == 1) {
        if (v10 == 0) {
            v11 = *(uint64_u *)&local_4b9[417];
            if (v11 == 0) goto L_b14;
            ((fn_t)v11)((uint64_t)local_4b9 & 0xfffffffffffffff0);
            goto L_b14;
        }
        v12 = *(uint64_u *)&local_4b9[417];
        if (v12 != 0) {
            ((fn_t)v12)((uint64_t)local_4b9 & 0xfffffffffffffff0);
        }
        v13 = *(uint64_u *)&local_269[409];
        if (v13 != 0) {
            ((fn_t)v13)((uint64_t)local_4b9 & 0xfffffffffffffff0, (uint64_t)local_269 & 0xfffffffffffffff0);
        }
        v14 = *(uint64_u *)&local_269[417];
        *(uint64_u *)&local_4b9[401] = *(uint64_u *)&local_269[401];
        *(uint64_u *)&local_4b9[409] = v13;
    } else {
        if (v10 == 0) goto L_b14;
        v15 = *(uint64_u *)&local_269[409];
        if (v15 != 0) {
            ((fn_t)v15)((uint64_t)local_4b9 & 0xfffffffffffffff0, (uint64_t)local_269 & 0xfffffffffffffff0);
        }
        v14 = *(uint64_u *)&local_269[417];
        *(uint64_u *)&local_4b9[401] = *(uint64_u *)&local_269[401];
        *(uint64_u *)&local_4b9[409] = v15;
    }
    v16 = *(uint32_u *)&local_269[425];
    *(uint64_u *)&local_4b9[417] = v14;
    *(uint32_u *)&local_4b9[425] = v16;
L_b14:
    *(uint8_t *)&local_4e0[16] = *(uint8_t *)&local_290[16];
    sub_14106a6b0(((struct s_140003fc0_0 *)(local_308)), ((struct s_1400095e0_32 *)(v3 + 560)));
    v17 = *(uint32_u *)&local_269[457];
    *(uint64_u *)&local_308[16] = *(uint64_u *)&local_269[449];
    *(uint32_u *)&local_308[24] = v17;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v3))->dtor();
    if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_538))) == 0) {
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_538))->dtor();
        return 0;
    }
    sub_144c04f20(((struct s_1400feec0_32 *)(&local_538[68])), 0);
    v2 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_140365c60)(local_538, 0);
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_538))->dtor();
    return v2;
}
