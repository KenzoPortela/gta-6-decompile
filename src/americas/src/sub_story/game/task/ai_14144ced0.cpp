#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14144ced0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1425239b0.h"
#include "americas/src/sub_story/game/system/system_144991e10.h"
#include "americas/src/sub_story/game/system/system_144992060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145519b10.h"

void sub_14144ced0(struct s_14144cfa0_0 *a1, struct s_14144ced0_1 *a2)
{
    void *v1, *v4;
    uint32_t v2, v5, v8, v9;
    uint64_t v3, v6, v7;
    uint32_t local_34;
    uint8_t local_30[16];

    if (*(uint8_t *)&g_1476472d8 != 1 || a2->f0x0_32 != 2) {
        return;
    }
    v1 = (void *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint32_u *)(((char *)(v1)) + 4) != 9) {
        return;
    }
    v2 = *(uint32_u *)&g_149fefaf8;
    local_34 = 0x115632a4;
    if (v2 == 0) {
        v3 = 0;
        sub_14144cfa0(a1, v3); return;
    }
    v4 = *(ptr_u *)&g_149fefb00;
    v5 = v2 - 1;
    v6 = v5 & 0x115632a4;
    for (;;) {
        v7 = v6 << 3;
        v8 = *(uint32_u *)(((char *)(v4)) + v7);
        if (v8 == 0) break;
        if (v8 != 0x115632a4) goto continue_14144cf3a;
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
        v9 = *(uint32_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4);
        if ((int32_t)v9 < 0) {
            v3 = 0;
            sub_14144cfa0(a1, v3); return;
        }
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(v1)) + ((uint64_t)(v9 >> 5) << 2) + 24) >> (v9 & 0x1f)) & 1);
        sub_14144cfa0(a1, v3); return;
    continue_14144cf3a:
        v6 = (uint32_t)((v7 + 8) >> 3) & v5;
    }
    v3 = 0;
    sub_14144cfa0(a1, v3); return;
}

uint64_t sub_14144cfa0(struct s_14144cfa0_0 *a1, uint8_t a2)
{
    void *v1;
    int32_t v2, v10;
    uint64_t v3, v4, v5, v8, v13, v14, v18, v19;
    struct class_1461faef0 *v6, *v21, *v22;
    struct s_14144cfa0_33 *v7, *v12, *v17;
    struct s_14144d1c0_0 *v9;
    uint32_t v11, v16;
    struct s_14144d1c0_0 *v15;
    struct s_14144d1c0_0 *v20;

    v1 = (void *)sub_14144d210(((struct s_1400b3550_1 *)(a1->f0x0_64)), a2);
    if ((uint64_t)v1 == a1->f0x8_64) {
        return (uint64_t)v1;
    }
    a1->f0x8_64 = (uint64_t)v1;
    v2 = a1->f0x28_32;
    if (v2 != 0) {
        v3 = (int64_t)v2 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(uint64_u *)(((char *)((void *)a1)) + v4 + 16);
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 80);
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    a1->f0x28_32 = 0;
    v6 = (struct class_1461faef0 *)a1->f0x30_64;
    if (v6 != NULL) {
        v6->vt->vf2(v6);
        a1->f0x30_64 = 0;
    }
    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v7 = ((struct s_140080e00_33 *)(*(ptr_u *)(((char *)(v1)) + 16)));
    v8 = sub_14144d1e0(((void *)(v7->f0x20_64)), v7->f0x28_16, 0);
    if (v8 == 0) {
        v9 = NULL;
    } else {
        v9 = (struct s_14144d1c0_0 *)sub_144f97130(80);
        if (v9 != NULL) {
            sub_14144d1c0(v9, v8, a1);
        }
    }
    v10 = a1->f0x28_32;
    v11 = v10 + 1;
    a1->f0x28_32 = v11;
    *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v10 << 3) + 16) = v9;
    v12 = ((struct s_140080e00_33 *)(*(ptr_u *)(a1->f0x8_64 + 16)));
    v13 = sub_14144d1e0(((void *)(v12->f0x20_64)), v12->f0x28_16, 1);
    if (v13 == 0) {
        v14 = v11;
        v15 = NULL;
    } else {
        v15 = (struct s_14144d1c0_0 *)sub_144f97130(80);
        if (v15 == NULL) {
            v14 = v11;
            v15 = NULL;
        } else {
            sub_14144d1c0(v15, v13, a1);
            v14 = a1->f0x28_32;
        }
    }
    v16 = v14 + 1;
    a1->f0x28_32 = v16;
    *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v14 << 3) + 16) = v15;
    v17 = ((struct s_140080e00_33 *)(*(ptr_u *)(a1->f0x8_64 + 16)));
    v18 = sub_14144d1e0(((void *)(v17->f0x20_64)), v17->f0x28_16, 2);
    if (v18 == 0) {
        v19 = v16;
        v20 = NULL;
    } else {
        v20 = (struct s_14144d1c0_0 *)sub_144f97130(80);
        if (v20 == NULL) {
            v19 = v16;
            v20 = NULL;
        } else {
            sub_14144d1c0(v20, v18, a1);
            v19 = a1->f0x28_32;
        }
    }
    a1->f0x28_32 = v19 + 1;
    *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v19 << 3) + 16) = v20;
    v21 = (struct class_1461faef0 *)sub_144f97130(592);
    if (v21 == NULL) {
        v22 = (struct class_1461faef0 *)a1->f0x30_64;
        if (v22 == NULL) {
            return (uint64_t)v21;
        }
    } else {
        v1 = (void *)((struct class_1461faef0 *)(v21))->ctor(*(uint64_u *)(a1->f0x8_64 + 16) + 16, ((struct s_1400b3550_1 *)(a1->f0x0_64)));
        if (a1->f0x30_64 == (uint64_t)v21) {
            return (uint64_t)v1;
        }
        v1 = (void *)v21->vt->vf1(v21);
        v22 = (struct class_1461faef0 *)a1->f0x30_64;
        if (v22 == NULL) {
            a1->f0x30_64 = (uint64_t)v21;
            return (uint64_t)v1;
        }
    }
    v1 = (void *)v22->vt->vf2(v22);
    a1->f0x30_64 = (uint64_t)v21;
    return (uint64_t)v1;
}

struct s_14144d1c0_0 *sub_14144d1c0(struct s_14144d1c0_0 *a1, uint64_t a2, void *a3)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = (uint64_t)a3;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 39) = v256(0, 0, 0, 0);
    return a1;
}

uint64_t sub_14144d1e0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 != 0) {
        v1 = (uint32_t)a2 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(((char *)(a1)) + v2);
            if (*(uint32_u *)v3 == a3) {
                return (uint64_t)v3;
            }
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return 0;
}

uint64_t sub_14144d210(struct s_14144d210_0 *a1, uint8_t a2)
{
    struct s_14144d210_32 *v1;
    uint64_t v2, v6;
    struct s_14144d210_33 *v3;
    struct s_144991e10_1 *v4;
    void *v5;
    uint64_t local_40;

    v1 = (struct s_14144d210_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14144d210_33 *)v1->f0x28_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x78_64;
        }
    }
    local_40 = 6;
    if ((uint8_t)sub_142523e70(a1) != 0) {
        v4 = NULL;
    } else {
        v5 = (void *)a1->f0x348_64;
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_144991e10_1 *)VCALL(v5, 11)(v5);
        }
    }
    sub_144991e10(((struct s_144991e10_0 *)(&local_40)), v4, a1, a2);
    v6 = sub_144992060(((struct s_140001550_33 *)(&local_40)));
    return v6 == 0 ? v2 : v6;
}
