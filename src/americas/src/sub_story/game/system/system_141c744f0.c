#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c744f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/system/system_141b4d920.h"
#include "americas/src/sub_story/game/system/system_141f75d10.h"
#include "americas/src/sub_story/game/system/system_144e9b660.h"

int32_t sub_141c744f0(struct s_141c744f0_0 *a1)
{
    uint64_t v1, v3, v5, v7, v8, v9, v10, v12, v13;
    void *v2, *v4, *v6, *v11;
    uint128_t local_38;

    a1->f0x0_8 = 0;
    v1 = sub_141c74600((void *)a1 + 32, 0);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_148759d00;
    local_38 = u128(0x100000000, 0xc3800000000);
    v3 = VCALL(v2, 14)(v2, &local_38, &g_1461e0628, (void *)a1 + 0x1f9d8);
    sub_144e9b660((uint32_t)v3);
    if ((int32_t)v3 < 0) {
        __trap("bp");
    }
    v4 = (void *)a1->f0x1f9d8_64;
    v5 = VCALL(v4, 9)(v4);
    v6 = *(ptr_u *)&g_148759d00;
    v7 = VCALL(v6, 15)(v6, 0);
    v8 = *(uint64_u *)&g_1475df108;
    v9 = (uint32_t)v7;
    v10 = 0xffffffffffff4ccc;
    do {
        v11 = (void *)a1 + v10;
        *(uint16_u *)v11 = (*(uint32_u *)v11 & 0xfffff000) | 0x10;
        *(uint64_u *)(v11 + 20) = v8;
        *(uint64_u *)(v11 + 44) = v5;
        v5 = v5 + v9;
        v10 = v10 + 64;
    } while (v10 != -19764);
    v12 = 0;
    do {
        *(uint64_u *)((void *)a1 + v12 + 0x1fa38) = v5;
        v5 = v5 + v9;
        v12 = v12 + 32;
    } while (v12 != 0xe600);
    v13 = 0;
    do {
        *(uint64_u *)((void *)a1 + v13 + 0x2e038) = v5;
        v5 = v5 + v9;
        v13 = v13 + 32;
    } while (v13 != 0x6e00);
    return v1;
}

int8_t sub_141c74600(struct s_141c74600_0 *a1, uint32_t a2)
{
    int64_t v1, v2, v3;
    bool v4;
    uint64_t local_30;

    v1 = sub_141f75d10(a2);
    if (v1 == 0) {
        return v1 != 0;
    }
    a1->f0x8_64 = v1;
    a1->f0x10_32 = 4;
    v2 = a1->f0x18_64;
    local_30 = v2;
    for (;;) {
        if (v2 < 0) {
            if ((uint8_t)sub_1400062d0((void *)a1 + 24, 4, &local_30) != 0) break;
            v2 = local_30;
        } else {
            v3 = atomic_cas64((uint64_t)&a1->f0x18_64, (uint64_t)v2, (uint64_t)(v2 + 17179869184));
            v4 = v2 == v3;
            v2 = v4 ? v2 : v3;
            if (local_30 == (uint64_t)v2) break;
            local_30 = v2;
        }
    }
    a1->f0x20_32 = 0;
    return v1 != 0;
}
