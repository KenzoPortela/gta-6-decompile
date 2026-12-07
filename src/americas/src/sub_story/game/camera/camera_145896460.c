#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145896460.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140394fa0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/stats/stats_141ba52d0.h"
#include "americas/src/sub_story/game/stats/stats_141ba5310.h"
#include "americas/src/sub_story/game/stats/stats_141ba5350.h"
#include "americas/src/sub_story/game/peds/peds_143989e10.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t sub_145896460(struct s_145896460_0 *a1, struct s_145896460_1 *a2, void *a3)
{
    uint32_t v1, v2, v5, v6, v9, v10;
    void *v3;
    bool v4, v8;
    uint64_t v7, v11;
    uint32_t local_a40;
    uint32_t local_a3c;
    uint32_t local_a38;
    uint8_t local_a34[36];
    uint8_t local_a10[258];
    uint8_t local_908[2264];

    sub_141ba52d0(a2, &local_a38);
    sub_141ba5310(a2, &local_a3c);
    sub_141ba5350(a2, &local_a40);
    v1 = local_a38;
    if (v1 == 0x45835226 || v1 == 0 || v1 == 0xb886f000) {
        v2 = local_a3c;
        v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v2 != 0x45835226 && v2 != 0) {
            if ((uint8_t)sub_144da28f0(*(uint32_u *)(v3 + 156)) == 0) {
                v4 = (uint8_t)sub_140394fa0(v3) == 0;
                v5 = 0xe4df46d5;
                v6 = 0x2e74c622;
            } else {
                v7 = sub_1406becf0();
                v8 = (uint8_t)sub_140394fa0(v3) != 0;
                v4 = v7 == 0;
                v5 = v8 ? (uint32_t)0x2e74c622 : 0xe4df46d5;
                v6 = v8 ? (uint32_t)0xba65dc78 : 0xee38e8e0;
            }
            if (v2 != (v4 ? v5 : v6)) {
                return 0;
            }
        }
        v9 = local_a40;
        if (v9 != 0) {
            v10 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            *(uint32_u *)&local_a34[32] = 0;
            *(uint8_t *)local_a34 = 1;
            v11 = a2->f0x48_64;
            *(uint16_u *)local_a10 = 0;
            *(uint8_t *)&local_a10[2] = 1;
            *(uint16_u *)&local_a10[72] = 0;
            *(uint64_u *)&local_a34[4] = v11;
            *(uint32_u *)&local_a34[20] = 0x3f800000;
            *(v256_u *)&local_a10[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a10[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a10[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_a10[112] = 0;
            *(v256_u *)&local_a10[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a10[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a10[192] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a10[224] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_a10[256] = 0;
            sub_144ed0120(local_a10, 0, v3);
            sub_144ed0150(local_908);
            *(ptr_u *)&local_a10[120] = local_908;
            sub_143989e10(v9, local_a10, local_a34);
            *(uint32_u *)a3 = *(uint32_u *)&local_a34[20];
            return v10;
        }
        *(uint32_u *)a3 = 0x3f800000;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
