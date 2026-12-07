#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a993e0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

uint64_t class_14658fc90__vf2(uint64_t a1, void *a2)
{
    uint64_t v1, v6;
    void *v2, *v3;
    uint32_t v4;
    struct class_14663bde0 *v5;
    uint64_t local_30;
    uint64_t local_28;

    sub_140d074e0(&local_30, a2);
    v1 = sub_141a99440(&local_28, &local_30);
    v2 = (void *)(local_30 & 0xfffffffffffffffc);
    v3 = v2 + 8;
    v4 = atomic_add32((uint64_t)v3, 0xffffffff);
    if (v4 == 1) {
        v5 = *(ptr_u *)&g_14abcc310;
        v5->vt->vf12__purecall(v5, v2);
    }
    if ((uint8_t)v1 == 0) {
        v6 = 0xffffffffffffffff;
    } else {
        v6 = local_28;
    }
    return v6;
}

int8_t sub_141a99440(struct s_141a99440_0 *a1, void *a2)
{
    uint64_t v1, v5;
    struct class_14663bde0 *v2;
    int64_t v3;
    void *v4;
    struct class_14663bde0 *v6;
    bool v7;
    uint128_t v8;
    uint8_t local_58[48];

    v1 = sub_140d427b0((*(uint64_u *)a2 & 0xfffffffffffffffc) + 12, 0xffffffffffffffff);
    v2 = *(ptr_u *)&g_14abcc310;
    v3 = v1 + 1;
    v4 = (void *)v2->vt->vf10__purecall(v2, (v1 << 1) + 2, 0);
    sub_140eb5b50(v4, v3, (*(uint64_u *)a2 & 0xfffffffffffffffc) + 12, 0xffffffffffffffff);
    v5 = _wstat64(v4, local_58);
    v6 = *(ptr_u *)&g_14abcc310;
    v6->vt->vf12__purecall(v6, v4);
    v7 = (uint32_t)v5 == 0;
    if (v7) {
        v8 = *(uint128_u *)&local_58[32];
        *(uint128_u *)a1 = v_shuffle32x4(v8, v8, 2, 3, 0, 1);
        a1->f0x10_64 = *(uint64_u *)&local_58[24];
    }
    return v7;
}
