#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140650.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/frontend/frontend_140591360.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/text/text_140b5db40.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411407f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void *sub_141140650(struct s_141140650_0 *a1)
{
    void *v1, *v5;
    struct s_141140650_32 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_1411407b0_0 *v6;
    struct s_141140650_33 *v7;
    uint8_t local_100[16];
    uint8_t local_f0[4];
    uint8_t local_ec[20];
    uint8_t local_d8[196];

    if (a1->f0x10_8 != 1) {
        v1 = NULL;
    } else {
        sub_144ec8b40();
        v2 = (struct s_141140650_32 *)sub_1411407a0();
        sub_1411407f0(a1->f0x0_32, local_100);
        v3 = *(uint32_u *)local_100;
        *(v256_u *)local_d8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[160] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_d8[192] = 0;
        *(ptr_u *)&local_ec[4] = local_d8;
        *(uint64_u *)&local_ec[12] = 0;
        if (v3 == 0) {
            v4 = 0;
        } else {
            *(uint32_u *)&local_d8[192] = 1;
            *(uint32_u *)local_d8 = v3;
            *(uint64_u *)&local_ec[12] = 1;
            v4 = 1;
        }
        sub_140593210(v2->f0x8_32, v2->f0x10_64, local_100, local_d8, v4);
        if (*(uint64_u *)&local_100[8] == 0) {
            v1 = NULL;
            sub_1405932b0(*(uint64_u *)&local_100[8]);
            return v1;
        }
        v5 = *(ptr_u *)local_100;
        if (v5 == NULL) {
            v1 = NULL;
        } else {
            v6 = (struct s_1411407b0_0 *)sub_140591360(v5);
            sub_141140790(local_f0);
            v7 = (struct s_141140650_33 *)sub_1411407b0(v6, local_f0);
            if (v7 == NULL) {
                v1 = NULL;
            } else {
                sub_141140790(local_ec);
                v1 = (void *)sub_140c80c30(v7->f0x78_64, *(uint32_u *)local_ec);
            }
        }
        sub_1405932b0(*(uint64_u *)&local_100[8]);
    }
    return v1;
}

void sub_141140790(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146865e08;
    return;
}

void *sub_1411407a0(void)
{
    return *(ptr_u *)&g_1474f8af8;
}

struct s_1411407b0_0 *sub_1411407b0(struct s_1411407b0_0 *a1, void *a2)
{
    if (sub_140c80c30(a1->f0x78_64, *(uint32_u *)a2) == 0) {
        return sub_142a2d940(a1, *(uint32_u *)a2);
    }
    return a1;
}
