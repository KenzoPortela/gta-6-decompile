#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14246a7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/audio/audio_1413a7c20.h"
#include "americas/src/sub_story/game/task/ai_141551970.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5dee0.h"
#include "americas/src/sub_story/game/task/ai_141b5e010.h"
#include "americas/src/sub_story/game/stats/stats_141cc4c10.h"
#include "americas/src/sub_story/game/network/network_141d64f50.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/camera/camera_14243cef0.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/script/script_142b06d20.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_14513b330.h"
#include "americas/src/sub_story/game/audio/audio_145866e70.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3bb30.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3bc20.h"

void sub_14246a7a0(struct class_1466e56c0 *a1, uint32_t a2, struct s_141b5e010_1 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 19, 0);
    sub_145866e70(a1, a3); return;
}

void sub_14246a7d0(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, uint8_t a4)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 60, a3);
    sub_142463340(a1, a3, a4); return;
}

void sub_14246a810(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, uint8_t a4)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 61, a3);
    sub_142463340(a1, a3, a4); return;
}

void sub_14246a850(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t local_2c;

    v1 = a5;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 62, a3);
    sub_14246a8b0(&local_2c, a4);
    sub_141b5dee0(a1, 0x8d00a38f, local_2c);
    sub_142463340(a1, a3, v1); return;
}

int32_t sub_14246a8b0(void *a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 > 4) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1461e01f4 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return v1;
}

void sub_14246a8d0(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, uint8_t a4)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 63, a3);
    sub_142463340(a1, a3, a4); return;
}

void sub_14246a910(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, uint8_t a4)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 64, a3);
    sub_142463340(a1, a3, a4); return;
}

void sub_14246a950(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, uint8_t a4)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 65, a3);
    sub_142463340(a1, a3, a4); return;
}

void sub_14246a990(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, uint8_t a4)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 66, a3);
    sub_142463340(a1, a3, a4); return;
}

void sub_14246a9d0(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, uint8_t a4)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 68, a3);
    sub_142463340(a1, a3, a4); return;
}

void sub_14246aa10(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, uint8_t a4)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 69, a3);
    sub_142463340(a1, a3, a4); return;
}

void sub_14246aa50(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, uint8_t a4)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 70, a3);
    sub_142463340(a1, a3, a4); return;
}

void sub_14246aa90(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 71, a3);
    sub_142463340(a1, a3, 0); return;
}

void sub_14246aac0(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, uint8_t a4)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 84, a3);
    sub_142463340(a1, a3, a4); return;
}

void sub_14246ab00(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, uint8_t a4)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 85, a3);
    sub_142463340(a1, a3, a4); return;
}

void sub_14246ab40(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 93, a3);
    sub_142463040(a1, a3); return;
}

void sub_14246ab70(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 102, a3);
    sub_142463040(a1, a3); return;
}

void sub_14246aba0(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 103, a3);
    sub_142463040(a1, a3); return;
}

void sub_14246abd0(struct class_1466e56c0 *a1, uint32_t a2, struct s_141b5e010_1 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 108, 0);
    sub_145866e70(a1, a3); return;
}

void sub_14246ac00(struct class_1466e56c0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 109, 0);
    local_28 = *(uint128_t *)a4;
    sub_141cc4c10(a1, &local_28, 0);
    sub_141d64f50(a1, a3);
    local_38 = *(uint128_t *)a4;
    sub_142466760(a1, &local_38);
    return;
}

void sub_14246ac60(struct class_1466e56c0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 110, 0);
    local_28 = *(uint128_t *)a4;
    sub_141cc4c10(a1, &local_28, 0);
    sub_141d64f50(a1, a3); return;
}

void sub_14246acb0(struct class_1466e56c0 *a1, uint32_t a2, struct s_14246acb0_2 *a3)
{
    struct s_14246acb0_32 *v1;
    struct s_14246acb0_33 *v2;
    uint32_t v3, v7, v12;
    uint64_t v4, v11, v13, v15;
    struct s_14246acb0_34 *v5;
    uint16_t v6;
    bool v8;
    uint8_t v9;
    void *v10;
    uint128_t v14;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_270[588];

    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_270))->ctor();
    *(ptr_u *)local_270 = (void *)&g_1466e56c0;
    *(uint32_u *)&local_270[584] = 0x1ffff;
    v1 = (struct s_14246acb0_32 *)sub_144ef6310(a3->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14246acb0_33 *)sub_14513b810(v1->f0x2c_32);
        if (v2 != NULL) {
            v3 = v2->f0x880_32;
            v4 = (uint64_t)v3 & 0xffff;
            if (v4 != 0xffff && (uint32_t)v4 <= 4799) {
                v5 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v4 << 3) + 3120)));
                if (v5 != NULL) {
                    v6 = v5->f0x8_16;
                    v7 = v3 >> 16;
                    v8 = v6 != 0;
                    v9 = v5->f0x48_16 != 0;
                    if (v7 < v6) {
                        if ((v8 | v9) != 0) {
                            v10 = (void *)v5->f0x0_64;
                            if (v10 != NULL) {
                                v11 = ((uint64_t)(sub_142b06d20(*(uint32_u *)(((char *)(v10)) + (uint64_t)v7 * 52 + 32))));
                                if (v11 != 0) {
                                    v12 = *(uint32_u *)v11;
                                    v13 = *(uint64_u *)&g_146df5b88;
                                    v14 = *(uint128_t *)(((char *)((void *)v2)) + 2032);
                                    v15 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                                    *(uint64_u *)&g_146df5b88 = v15;
                                    if (((uint32_t)v15 & 0x7fff) > 0x3ffe) {
                                        local_298 = v14;
                                        sub_14246ac00(a1, a2, v12, &local_298);
                                        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_270))->dtor();
                                        return;
                                    }
                                    local_288 = v14;
                                    sub_14246ac60(a1, a2, v12, &local_288);
                                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_270))->dtor();
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    ((struct class_1466e56c0 *)(a1))->ctor_7(((struct class_1466e56c0 *)(local_270)));
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_270))->dtor();
    return;
}

void sub_14246ae20(struct class_1466e56c0 *a1, uint32_t a2, struct s_141b5e010_1 *a3, void *a4)
{
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 111, 0);
    local_28 = *(uint128_t *)a4;
    sub_141cc4c10(a1, &local_28, 0);
    sub_145866e70(a1, a3); return;
}

void sub_14246ae70(struct class_1466e56c0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 130, 0);
    local_28 = *(uint128_t *)a4;
    sub_141cc4c10(a1, &local_28, 0);
    sub_142465850(a1, a3);
    sub_142463260(a1, 0); return;
}

void sub_14246aed0(struct class_1466e56c0 *a1, uint32_t a2, void *a3)
{
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 131, 0);
    local_28 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_28, 0);
    local_38 = *(uint128_t *)a3;
    sub_145b3bb30(a1, &local_38);
    local_48 = *(uint128_t *)a3;
    sub_142466760(a1, &local_48);
    return;
}

void sub_14246af40(struct class_1466e56c0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint32_t local_2c;
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 132, 0);
    local_28 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_28, 0);
    sub_1413a7c20(&local_2c, 0xbc066b98, a4);
    sub_141b5dee0(a1, 0xbc066b98, local_2c); return;
}

void sub_14246afb0(struct class_1466e56c0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 133, 0);
    local_28 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_28, 0);
    local_38 = *(uint128_t *)a3;
    sub_142465600(&local_3c, &local_38);
    sub_1424667a0(a1, local_3c);
    sub_1413a7c20(&local_40, 0xbc066b98, a4);
    sub_141b5dee0(a1, 0xbc066b98, local_40); return;
}

void sub_14246b040(struct class_1466e56c0 *a1, uint32_t a2, void *a3, struct s_1410a9e60_3 *a4)
{
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 136, a4);
    local_28 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_28, 0);
    sub_142463170(a1, a4); return;
}

void sub_14246b090(struct class_1466e56c0 *a1, struct s_14246b090_1 *a2, uint32_t a3, struct s_1410a9e60_3 *a4)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(0, 147, a4);
    sub_142463340(a1, a4, 0);
    sub_142464740(a1, a2);
    sub_141d64f50(a1, a3);
    sub_142463170(a1, a4);
    a2->f0x30_64 = 3;
    return;
}

void sub_14246b100(struct class_1466e56c0 *a1, uint32_t a2, struct s_14246b100_2 *a3)
{
    uint8_t local_b8[168];

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 149, a3);
    sub_1424688a0(((struct s_1400b6b50_32 *)(local_b8)), a3->f0x9c_32);
    sub_1424630e0(a1, ((struct s_14067a9e0_0 *)(local_b8)));
    return;
}

void sub_14246b150(struct class_1466e56c0 *a1, uint32_t a2, uint32_t a3, struct s_14246b150_3 *a4)
{
    uint8_t local_c0[168];

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 150, a4);
    sub_1424668b0(a1, a3);
    sub_1424688a0(((struct s_1400b6b50_32 *)(local_c0)), a4->f0x9c_32);
    sub_1424630e0(a1, ((struct s_14067a9e0_0 *)(local_c0)));
    return;
}

void sub_14246b1b0(struct class_1466e56c0 *a1, uint32_t a2, void *a3, struct s_1410a9e60_3 *a4)
{
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 154, a4);
    local_28 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_28, 0);
    sub_142463170(a1, a4); return;
}

void sub_14246b200(struct class_1466e56c0 *a1, uint32_t a2, void *a3, struct s_141b5e010_1 *a4, uint64_t a5)
{
    struct s_14246b200_32 *v1;
    uint32_t v2, v10, v11;
    struct s_14246b200_33 *v3;
    uint64_t v4, v6, v7, v8, v13;
    uint8_t v5, v9, v14;
    int32_t v12;
    uint128_t local_738;
    uint8_t local_728[560];
    uint8_t local_4f8[32];
    uint8_t local_4d8[592];
    uint8_t local_288[25];

    v1 = (struct s_14246b200_32 *)a5;
    local_738 = *(uint128_t *)a3;
    sub_14246b370(((struct class_1466e56c0 *)(local_4d8)), a2, &local_738, a4);
    sub_14243cef0(((struct class_1466e56c0 *)(local_728)), a2, 427);
    sub_14246a7a0(((struct class_1466e56c0 *)(local_288)), a2, a4);
    *(uint8_t *)&local_288[24] = *(uint8_t *)&local_288[24] | 0xc;
    sub_14236c160(((struct s_140003fc0_0 *)(local_4f8)), ((struct s_14236c160_1 *)(local_288)));
    v2 = v1->f0x9c_32;
    v3 = (struct s_14246b200_33 *)sub_144f68b80(v2);
    if (v3 == NULL) {
        v4 = (uint64_t)local_4d8;
        ((struct class_1466e56c0 *)(a1))->ctor_7(((struct class_1466e56c0 *)(v4)));
    } else {
        v5 = v3->f0xccbc_8;
        if (v5 <= 1) {
            v6 = ((uint64_t)(sub_144da6540(v2)));
            if (v6 == 0) {
                v7 = (uint64_t)local_4d8;
                goto L_b9;
            }
            v8 = *(uint32_u *)(v6 + 3632);
            v9 = 0;
            do {
                if ((int32_t)v8 < 1) {
                    ((struct class_1466e56c0 *)(a1))->ctor_7(((struct class_1466e56c0 *)((uint8_t)(v9 + v5) > 1 ? (uint64_t)local_728 : (uint64_t)local_4d8)));
                    goto L_b10;
                }
                v10 = *(uint32_u *)(v6 + 3628);
                v11 = v8 - 1;
                v12 = (uint32_t)v8 + v10;
                v13 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)(*(uint32_u *)(v6 + ((int64_t)(int32_t)(v12 - ((v12 > -1 ? (uint32_t)v12 : (uint32_t)(v8 + v10 + 15)) & 0xfffffff0)) << 2) + 3560), __noarg);
                v14 = v9 + ((uint32_t)v13 < 0x15f90);
                v8 = v11;
                v9 = v14;
            } while (v9 < 2);
        }
        v7 = (uint64_t)local_728;
    L_b9:
        ((struct class_1466e56c0 *)(a1))->ctor_7(((struct class_1466e56c0 *)(v7)));
    }
L_b10:
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_288))->dtor();
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_728))->dtor();
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4d8))->dtor();
    return;
}

void sub_14246b370(struct class_1466e56c0 *a1, uint32_t a2, void *a3, struct s_141b5e010_1 *a4)
{
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 156, 0);
    local_28 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_28, 0);
    sub_145866e70(a1, a4); return;
}
