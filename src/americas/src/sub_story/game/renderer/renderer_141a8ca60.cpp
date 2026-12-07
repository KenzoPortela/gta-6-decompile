#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8ca60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040c010.h"
#include "americas/src/sub_story/game/task/ai_14040c410.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/task/ai_140c4cfe0.h"
#include "americas/src/sub_story/game/audio/audio_141562b60.h"
#include "americas/src/sub_story/game/network/network_141a8d1b0.h"
#include "americas/src/sub_story/game/task/ai_142b67370.h"
#include "americas/src/sub_story/game/peds/peds_143aa1870.h"
#include "americas/src/sub_story/game/task/ai_143bd9d80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144daa200.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/audio/audio_1451d82e0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"
#include "americas/src/sub_story/game/audio/audio_14581ec10.h"
#include "americas/src/sub_story/game/audio/audio_14581ec50.h"
#include "americas/src/sub_story/game/audio/audio_14581ec70.h"

void sub_141a8ca60(void *a1, void *a2, uint32_t a3)
{
    struct s_1450cb0e0_0 *v1;
    uint8_t local_e8[52];
    uint8_t local_b0[136];

    *(v256_u *)&local_e8[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_e8[40] = 0;
    *(ptr_u *)local_e8 = (void *)&g_1465631b0;
    *(uint32_u *)&local_e8[48] = 0;
    *(uint64_u *)local_b0 = 0;
    *(uint32_u *)&local_b0[8] = 0;
    *(uint128_u *)&local_b0[16] = 0;
    *(uint128_u *)&local_b0[29] = 0;
    *(uint128_t *)&local_b0[56] = 0;
    *(uint64_u *)&local_b0[72] = 0x7f8000007f800000;
    *(uint64_u *)&local_b0[80] = 0x7f8000007f800000;
    *(uint8_t *)&local_b0[88] = 0;
    *(uint128_t *)&local_b0[104] = 0;
    *(uint64_u *)&local_b0[120] = 0x7f8000007f800000;
    *(uint64_u *)&local_b0[128] = 0x7f8000007f800000;
    sub_141a8cb20(((struct class_1465631b0 *)(local_e8)), ((uint64_t)(a2)));
    sub_141a8ce70(((struct s_141a8ce70_0 *)(a1)), ((struct class_1465631b0 *)(local_e8)), a3);
    *(ptr_u *)local_e8 = (void *)&g_1465631b0;
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b0));
    if (v1 != NULL) {
        sub_1450cb0e0(v1, local_b0);
    }
    return;
}

void sub_141a8cb20(struct s_141a8cb20_0 *a1, uint64_t a2)
{
    struct s_141a8cb20_32 *v1;
    uint16_t v2;
    uint32_t v3;
    struct s_1452dfd90_0 *v4;
    uint64_t local_18;

    local_18 = a2;
    sub_141a8cd00(&local_18);
    v1 = (struct s_141a8cb20_32 *)local_18;
    if (v1 == NULL) {
        a1->f0x30_32 = 0;
    } else if (v1->f0x130_16 == 0xffff) {
        a1->f0x30_32 = 0;
    } else if (sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v1)) + 32))) == 0) {
        a1->f0x30_32 = 0;
    } else {
        v2 = v1->f0x130_16;
        if (v2 == 0xffff) {
            a1->f0x30_32 = 0;
        } else {
            v3 = (uint32_t)sub_1400854d0(v2) & 0xfff;
            a1->f0x30_32 = (a1->f0x30_32 & 0xfffff000) | v3;
            a1->f0x30_32 = (v1->f0x124_32 << 12) | v3;
            a1->f0x34_8 = v1->f0x130_16 != 0xffff;
        }
    }
    if (a1->f0x38_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v4 = (struct s_1452dfd90_0 *)a1->f0x38_64;
        if (v4 != NULL) {
            sub_1452dfd90(v4, ((char *)((void *)a1)) + 56);
        }
        a1->f0x38_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    sub_141a8cc00(a1, 0.0); return;
}

void sub_141a8cc00(struct s_141a8cc00_0 *a1, uint128_t a2)
{
    float v1, v4, v6;
    uint16_t v2;
    void *v3;
    uint128_t v5, v7;

    if ((uint8_t)sub_1405788c0(a1->f0x30_32, a1->f0x34_8) == 0) {
        v1 = as_f32((uint32_t)a2);
        a1->f0x40_f32 = v1;
        sub_140be57d0(a1); return;
    }
    v2 = *(uint16_u *)(((char *)(sub_144eae6c0(a1->f0x30_32, a1->f0x34_8))) + 304);
    v3 = (void *)sub_14523d920(v2);
    if (v3 == NULL) {
        v1 = as_f32((uint32_t)a2);
    } else if ((uint8_t)sub_1405788f0(v3, 10) == 0) {
        v1 = as_f32((uint32_t)a2);
    } else if ((uint8_t)sub_143bd9d80(v3) != 0) {
        v1 = as_f32((uint32_t)a2);
    } else {
        v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v5 = fmodf(v4 + as_f32((uint32_t)a2), 6.2831855f);
        v6 = as_f32((uint32_t)v5) - v4;
        v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32));
        v1 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)a2)), a2, v7), v7));
    }
    a1->f0x40_f32 = v1;
    sub_140be57d0(a1); return;
}

void sub_141a8cd00(void *a1)
{
    struct s_141a8cd00_32 *v1, *v15;
    uint64_t v2, v4, v14, v18;
    uint32_t v3, v6, v7, v8, v9, v12;
    struct s_141a8cd00_33 *v5;
    void *v10, *v13;
    struct s_1451d82e0_2 *v11;
    struct s_1451d82e0_3 *v16;
    struct s_14045dcd0_0 *v17;
    struct class_146636ac0 *v19;
    uint8_t local_38[24];

    v1 = ((struct s_141a8cd00_32 *)(*(ptr_u *)a1));
    if (v1 == NULL || v1->f0x130_16 != 0xffff) {
        return;
    }
    v2 = ((uint64_t)(sub_144eae960(((void *)(*(uint64_u *)*(uint64_u *)&g_149975a58)))));
    sub_144ff6c20(((struct s_1400854e0_0 *)(local_38)));
    v3 = v1->f0x0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v7 = (v6 >> 17) & 0x3ff;
            if (v7 == v3 >> 22) {
                v8 = v5->f0x30_32;
                v9 = v6 & v8;
                if (v9 == v8) {
                    v10 = (void *)v5->f0x0_64;
                    if (v10 != NULL) {
                        v11 = ((struct s_1400016d0_33 *)(((char *)(v10)) + (uint32_t)v4 * v5->f0x8_32));
                        v12 = *(uint32_u *)(((char *)((void *)v11)) + 156);
                        v13 = (void *)sub_1451041c0(*(uint8_t *)(((char *)((void *)v11)) + 48), v12);
                        if (v13 == NULL) {
                            return;
                        }
                        if (VCALL(v13, 6)(v13, v12, v9, v7)   == 0) {
                            return;
                        }
                        if (*(uint16_u *)(VCALL(v13, 6)(v13)   + 8) == 0) {
                            return;
                        }
                        v14 = VCALL(v13, 6)(v13);
                        v15 = ((struct s_141a8cd00_32 *)(*(ptr_u *)a1));
                        v16 = NULL;
                        goto L_b5;
                    }
                }
            }
        }
    }
    v17 = ((struct class_146527878 *)(*(ptr_u *)&g_1492e3560));
    v18 = ((struct class_146527878 *)(v17))->sub_14045dcd0(v1->f0x50_32);
    v19 = (struct class_146636ac0 *)((struct class_146527878 *)(v17))->sub_143aa38c0((uint32_t)v18);
    v16 = ((struct s_140481920_32 *)(((char *)((void *)v19)) + 80));
    v14 = ((uint64_t)(((struct class_146636ac0 *)(v19))->vf24()));
    v15 = ((struct s_141a8cd00_32 *)(*(ptr_u *)a1));
    v11 = NULL;
L_b5:
    sub_1451d82e0(((struct s_1400854e0_0 *)(local_38)), ((struct s_1400854e0_32 *)((uint64_t)v15->f0x54_32 * 160 + *(uint64_u *)v14)), v11, v16);
    *(uint64_u *)a1 = sub_140c4d540(((void *)(v2)), ((struct s_1400854e0_0 *)(local_38)));
    return;
}

void sub_141a8ce70(struct s_141a8ce70_0 *a1, struct class_1465631b0 *a2, uint8_t a3)
{
    struct s_141a8ce70_32 *v1;
    bool v2;
    struct s_14581ec70_0 *v3;
    uint64_t v4, v12;
    void *v5, *v6, *v7, *v8, *v9;
    struct s_141a8ce70_33 *v10;
    struct s_14040c410_0 *v11;

    v1 = (struct s_141a8ce70_32 *)sub_145491cc0(a2->f0x30_32, a2->f0x34_8);
    v2 = v1 != NULL;
    if (v2) {
        v3 = (struct s_14581ec70_0 *)sub_14523d920(v1->f0x130_16);
        if (v3 != NULL) {
            if (a3 != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd78)));
                v4 = sub_14581ec70(v3, a1->f0x3d0_64);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd78)));
                if ((uint8_t)v4 != 0) {
                    return;
                }
            } else if ((uint8_t)sub_14581ec70(v3, a1->f0x3d0_64) != 0) {
                return;
            }
        }
    }
    if ((int32_t)(a2->f0x40_32 & 0x7fffffff) > 2139095039) {
        sub_141a8cc00(a2, 0.0);
    }
    if (sub_145491cc0(a1->f0x150_32, a1->f0x154_8) == (uint64_t)v1) {
        if (v2) {
            sub_142b67370(a1, a2->f0x40_32); return;
        }
        return;
    }
    v5 = ((char *)((void *)a1)) + 288;
    sub_141a8d100(((struct class_1465631b0 *)(v5)), a1->f0x3d0_64, a1->f0x90_32, a1->f0x94_8, a3);
    a1->f0x150_64 = a2->f0x30_64;
    if (v5 != a2) {
        sub_145302dc0(((char *)((void *)a1)) + 344, ((struct s_1400016d0_33 *)(a2->f0x38_64)));
    }
    a1->f0x160_32 = a2->f0x40_32;
    a1->f0x17c_32 = a2->f0x5c_32;
    v6 = ((char *)((void *)a1)) + 416;
    v7 = ((char *)((void *)a2)) + 128;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v6, *(uint128_u *)v7)) & 7) != 0) {
        *(uint128_t *)v6 = *(uint128_t *)v7;
    }
    a1->f0x1b0_8 = a2->f0x90_8;
    v8 = ((char *)((void *)a1)) + 464;
    v9 = ((char *)((void *)a2)) + 176;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v8, *(uint128_u *)v9)) & 7) != 0) {
        *(uint128_t *)v8 = *(uint128_t *)v9;
    }
    v10 = (struct s_141a8ce70_33 *)sub_145491cc0(a1->f0x150_32, a1->f0x154_8);
    if (v10 == NULL) {
        return;
    }
    if (a3 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd78)));
    }
    v11 = (struct s_14040c410_0 *)sub_14523d920(v10->f0x130_16);
    if (v11 != NULL) {
        sub_14040c410(v11, ((struct s_1400016d0_33 *)(a1->f0x3d0_64)), 0);
        v12 = ((uint64_t)(sub_1450bd950(*(uint32_u *)(a1->f0x3d0_64 + 156))));
        if (v12 != 0) {
            sub_14581ec10(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 776))), v12);
            sub_14581ec30(v12);
        }
    }
    if (a3 == 0) {
        return;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd78))); return;
}

void sub_141a8d100(struct s_141a8d100_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_141a8d100_32 *v2;
    bool v3;
    struct s_1405c0200_0 *v4;

    v1 = a5;
    v2 = (struct s_141a8d100_32 *)sub_141a8d1b0(a1->f0x30_32, a1->f0x34_8);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14581ec50(a3, a4, v2) != 0) {
        return;
    }
    v3 = v1 == 0;
    if (!v3) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd78)));
    }
    v4 = (struct s_1405c0200_0 *)sub_14523d920(v2->f0x130_16);
    if (v4 != NULL) {
        sub_1405c0200(v4, ((void *)(a2)), 0);
    }
    a1->f0x30_32 = 0;
    if (!v3) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd78))); return;
    }
    return;
}
