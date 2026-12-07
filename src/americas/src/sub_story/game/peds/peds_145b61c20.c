#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b61c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"

int32_t sub_145b61c20(uint32_t a1)
{
    struct s_145b61c20_32 *v1;
    struct s_145b61c20_33 *v2, *v4;
    uint8_t v3;
    uint64_t v5, v6, v7, v8, v9, v10;
    uint8_t local_228[48];
    uint8_t local_1f8[424];

    v1 = (struct s_145b61c20_32 *)sub_1450e1520(a1);
    if (v1 == NULL) {
        v2 = (struct s_145b61c20_33 *)__clobbered_rcx;
        v3 = (uint8_t)(uint64_t)v1;
    } else {
        v4 = (struct s_145b61c20_33 *)v1->f0x90_64;
        v5 = sub_145315c50(v4);
        *(uint64_u *)local_228 = 0x300000002;
        *(uint32_u *)&local_228[8] = 0;
        *(uint8_t *)&local_228[12] = 0;
        *(uint16_u *)&local_228[13] = 257;
        *(uint32_u *)&local_228[15] = 0;
        *(uint16_u *)&local_228[19] = 0;
        *(uint128_u *)&local_228[24] = 0;
        *(uint64_u *)&local_228[40] = 0;
        if (v4 != NULL) {
            v6 = ((uint64_t (*)(FD_ANYARGS))sub_14553bf20)(v4->f0x18_32, 0);
        } else {
            v6 = 0;
        }
        sub_1450e13f0(local_1f8, v6, 0);
        v7 = sub_141138050(local_1f8);
        *(uint32_u *)&local_1f8[412] = 0;
        v8 = *(uint64_u *)&local_1f8[416];
        *(uint8_t *)&local_228[8] = (uint8_t)v7 ^ 1;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)&local_1f8[408] = 0;
        *(uint64_u *)&local_1f8[416] = 0;
        *(uint32_u *)&local_1f8[380] = 0;
        v9 = *(uint64_u *)&local_1f8[384];
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        sub_141137480(v1, local_228);
        if ((uint8_t)v5 != 0) {
            v2 = (struct s_145b61c20_33 *)v1->f0x90_64;
            v10 = sub_145315c50(v2);
            v3 = (uint8_t)v10 ^ 1;
        } else {
            v2 = (struct s_145b61c20_33 *)__clobbered_rcx;
            v3 = 0;
        }
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v1 != NULL) & v3);
}
