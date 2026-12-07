#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fffce0.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e547d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"

void sub_144fffce0(struct s_144fffce0_0 *a1, uint16_t a2)
{
    struct s_144fffce0_33 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6, v7, v8, v9;
    uint8_t local_ae1[1];
    uint8_t local_ae0[16];
    uint8_t local_ad0[976];
    uint8_t local_700[136];
    uint8_t local_678[528];
    uint8_t local_468[528];
    uint8_t local_258[529];

    v1 = (struct s_144fffce0_33 *)a1->f0x150_64;
    v2 = (int16_t)a1->f0x192_16;
    v3 = (void *)v1->f0x28_64;
    v4 = *(uint64_u *)(*(uint64_u *)(a1->f0xf0_64 + 128) + 184);
    *(ptr_u *)&local_ae0[8] = local_ad0;
    *(uint64_u *)local_ae0 = 120;
    *(ptr_u *)&local_ad0[968] = local_700;
    *(uint64_u *)&local_ad0[960] = 120;
    *(ptr_u *)&local_700[128] = local_678;
    *(uint64_u *)&local_700[120] = 64;
    *(ptr_u *)&local_678[520] = local_468;
    *(uint64_u *)&local_678[512] = 64;
    *(ptr_u *)&local_468[520] = local_258;
    *(uint64_u *)&local_468[512] = 64;
    *(uint64_u *)&local_258[512] = 0;
    *(uint64_u *)&local_258[520] = v4;
    *(uint8_t *)&local_258[528] = 0;
    sub_144e7f150(v1, ((uint32_t)a2 << 3) + *(uint64_u *)(v3 + (uint64_t)v2 * 72 + 16), local_ae0, local_ae1);
    sub_144ffff70(v1, v2, local_ae0);
    if (*(uint64_u *)&local_258[512] != 0) {
        sub_1400560b0(local_ae0, 0, 7, 4);
    } else if (*(uint32_u *)&local_468[516] != 0) {
        sub_1400560b0(local_ae0, 0, 7, 4);
    } else if (*(uint32_u *)&local_700[124] != 0) {
        sub_1400560b0(local_ae0, 0, 7, 4);
    } else if (*(uint32_u *)&local_678[516] != 0) {
        sub_1400560b0(local_ae0, 0, 7, 4);
    } else if (*(uint32_u *)&local_ae0[4] != 0) {
        sub_1400560b0(local_ae0, 0, 7, 4);
    }
    *(uint32_u *)&local_468[516] = 0;
    v5 = *(uint64_u *)&local_468[520];
    if ((uint64_t)local_258 != v5 && v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&local_468[512] = 64;
    *(uint64_u *)&local_468[520] = 0;
    *(uint32_u *)&local_678[516] = 0;
    v6 = *(uint64_u *)&local_678[520];
    if ((uint64_t)local_468 != v6 && v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&local_678[512] = 64;
    *(uint64_u *)&local_678[520] = 0;
    *(uint32_u *)&local_700[124] = 0;
    v7 = *(uint64_u *)&local_700[128];
    if ((uint64_t)local_678 != v7 && v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&local_700[120] = 64;
    *(uint64_u *)&local_700[128] = 0;
    *(uint32_u *)&local_ad0[964] = 0;
    v8 = *(uint64_u *)&local_ad0[968];
    if ((uint64_t)local_700 != v8 && v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&local_ad0[960] = 120;
    *(uint64_u *)&local_ad0[968] = 0;
    *(uint32_u *)&local_ae0[4] = 0;
    v9 = *(uint64_u *)&local_ae0[8];
    if ((uint64_t)local_ad0 != v9 && v9 != 0) {
        sub_144d9c130(v9);
    }
    return;
}

void sub_144ffff70(struct s_144ffff70_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    uint16_t v2;

    v1 = a1->f0x28_64 + (uint64_t)a2 * 72 + 62;
    v2 = atomic_add16(v1, 0xffff);
    if (v2 == 1) {
        sub_144ffff90(a1, a2, a3); return;
    }
    return;
}

void sub_144ffff90(struct s_144ffff90_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    uint16_t v2;

    v1 = a1->f0x28_64 + (uint64_t)a2 * 72 + 64;
    v2 = atomic_add16(v1, 0xffff);
    if (v2 == 1) {
        sub_144ffffb0(a1, a2, a3); return;
    }
    return;
}

void sub_144ffffb0(struct s_144ffffb0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v7, v8;
    void *v2;
    int32_t v3;
    int64_t v6;
    uint16_t v9;
    uint8_t local_ac8[16];
    uint8_t local_ab8[976];
    uint8_t local_6e8[136];
    uint8_t local_660[528];
    uint8_t local_450[528];
    uint8_t local_240[529];

    v1 = a1->f0x28_64 + (uint64_t)a2 * 72;
    v2 = (void *)(v1 + 44);
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return;
    }
    v4 = a3 == 0 ? (uint64_t)local_ac8 : a3;
    v5 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v1 + 240) + 128) + 184);
    *(ptr_u *)&local_ac8[8] = local_ab8;
    *(uint64_u *)local_ac8 = 120;
    *(ptr_u *)&local_ab8[968] = local_6e8;
    *(uint64_u *)&local_ab8[960] = 120;
    *(ptr_u *)&local_6e8[128] = local_660;
    *(uint64_u *)&local_6e8[120] = 64;
    *(ptr_u *)&local_660[520] = local_450;
    *(uint64_u *)&local_660[512] = 64;
    *(ptr_u *)&local_450[520] = local_240;
    *(uint64_u *)&local_450[512] = 64;
    *(uint64_u *)&local_240[512] = 0;
    *(uint64_u *)&local_240[520] = v5;
    *(uint8_t *)&local_240[528] = 0;
    if (v3 >= 1) {
        v6 = 0;
        do {
            v7 = *(uint16_u *)(*(uint64_u *)(v1 + 48) + (v6 << 1));
            v8 = a1->f0x28_64 + v7 * 72 + 56;
            v9 = atomic_add16(v8, 0xffff);
            if (v9 == 1) {
                sub_14256fe80(a1, v7, v4);
            }
            v6 = v6 + 1;
        } while (v6 < *(int32_u *)v2);
    }
    *(uint32_u *)v2 = 0;
    if (v4 == (uint64_t)local_ac8 && (*(uint64_u *)&local_240[512] != 0 || *(uint32_u *)&local_450[516] != 0 || *(uint32_u *)&local_6e8[124] != 0 || *(uint32_u *)&local_660[516] != 0 || *(uint32_u *)&local_ac8[4] != 0)) {
        sub_1400560b0(local_ac8, 0, 7, 4);
    }
    sub_144e547d0(local_ac8);
    return;
}
