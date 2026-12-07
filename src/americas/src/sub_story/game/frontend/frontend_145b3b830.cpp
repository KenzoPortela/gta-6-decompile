#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b830.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a360.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a6b0.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/network/network_141d64cf0.h"
#include "americas/src/sub_story/game/network/network_141d64d30.h"
#include "americas/src/sub_story/game/network/network_141d64d80.h"
#include "americas/src/sub_story/game/network/network_141d64e80.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/system/system_144decea0.h"
#include "americas/src/sub_story/game/system/system_1454ef040.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3ba70.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3bb30.h"

void sub_145b3b830(struct s_145b3ba70_0 *a1, uint32_t a2, struct s_145b3b830_2 *a3)
{
    struct s_141d64d80_0 *v1;
    v256_t v2, v3;
    uint32_t v4, v5;
    uint8_t v6;
    uint128_t local_538;
    uint8_t local_51c[12];
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint8_t local_4d8[88];
    uint8_t local_480[16];
    uint8_t local_470[456];
    uint8_t local_2a8[28];
    uint8_t local_288[88];
    uint8_t local_230[16];
    uint8_t local_220[456];
    uint8_t local_58[28];

    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_4d8))->ctor_2(a2, 5, 0);
    VCALL(a3, 4)(a3, &local_538);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_538)) & 7) != 0) {
        local_4e8 = local_538;
        if ((uint8_t)sub_145b3ba30(((struct class_1466e56c0 *)(local_4d8)), &local_4e8) == 0) {
            local_508 = local_538;
            sub_1454ef040(((struct s_140242ce0_33 *)(local_51c)), &local_508);
            v1 = ((struct s_140026830_32 *)(*(ptr_u *)sub_141d64cf0(1)));
            if ((uint8_t)sub_141d64d80(v1, 0xb27dfda3, *(uint32_u *)&local_51c[8]) == 0) {
                if ((uint8_t)sub_141d64d80(v1, 0x811dbf7, *(uint32_u *)&local_51c[4]) == 0) goto L_b4;
            }
            ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_288))->ctor_2(a2, 402, 0);
            v2 = *(v256_u *)&local_288[28];
            v3 = *(v256_u *)&local_288[56];
            v4 = *(uint32_u *)&local_288[24];
            *(uint128_u *)&local_4d8[8] = *(uint128_u *)&local_288[8];
            *(uint32_u *)&local_4d8[24] = v4;
            *(v256_u *)&local_4d8[28] = v2;
            *(v256_u *)&local_4d8[56] = v3;
            sub_14106a4a0(((struct s_140003fc0_0 *)(local_480)), ((struct s_1400095e0_32 *)(local_230)));
            sub_14106a360(((struct s_14106a360_0 *)(local_470)), ((struct s_14106a360_0 *)(local_220)));
            sub_14106a6b0(((struct s_140003fc0_0 *)(local_2a8)), ((struct s_1400095e0_32 *)(local_58)));
            v5 = *(uint32_u *)&local_58[24];
            *(uint64_u *)&local_2a8[16] = *(uint64_u *)&local_58[16];
            *(uint32_u *)&local_2a8[24] = v5;
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_288))->dtor();
            sub_1424666b0(((struct class_1466e56c0 *)(local_4d8)), ((struct s_140612660_35 *)(local_51c)));
            v6 = a3->f0x15d_8;
            if (v6 == 5 || v6 == 2) {
                *(uint8_t *)&local_4d8[24] = *(uint8_t *)&local_4d8[24] | 8;
            }
        }
    }
L_b4:
    local_4f8 = local_538;
    sub_145b3bb30(((struct class_1466e56c0 *)(local_4d8)), &local_4f8);
    sub_141d64e80(((struct class_1466e56c0 *)(local_4d8)), a3);
    sub_145b3ba70(a1, a2, ((struct class_1466e56c0 *)(local_4d8)));
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4d8))->dtor();
    return;
}

int8_t sub_145b3ba30(struct class_1466e56c0 *a1, void *a2)
{
    uint8_t local_2c[4];
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_144decea0(((struct s_1401decb0_0 *)(local_2c)), &local_28, 1);
    return sub_141d64d30(a1, ((struct s_14025a090_1 *)(local_2c)));
}
