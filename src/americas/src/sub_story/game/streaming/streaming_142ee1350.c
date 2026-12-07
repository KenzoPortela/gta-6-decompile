#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee1350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/audio/audio_1411a5670.h"
#include "americas/src/sub_story/game/task/ai_14152d220.h"
#include "americas/src/sub_story/game/scene/scene_1418432d0.h"
#include "americas/src/sub_story/game/network/network_141a42cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c122d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1b50.h"
#include "americas/src/sub_story/game/renderer/renderer_141fe6c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/system/system_1454e3820.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145963db0.h"

struct s_142ee1350_0 *sub_142ee1350(struct s_142ee1350_0 *a1, uint32_t a2)
{
    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x28_32 = a2;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    return a1;
}

void sub_142ee1380(struct s_142ee1380_0 *a1, uint32_t a2, void *a3)
{
    uint64_t rbx;
    uint32_t v1, v2, v5, v6, v9, v10, v11, v13, v14, v15, v18, v20, v21, v23, v26;
    void *v3, *v7, *v12, *v19;
    uint128_t v4, v8;
    uint64_t v16, v25;
    uint8_t v17;
    struct s_142ee1380_32 *v22;
    bool v24;
    uint32_t local_44;

    v1 = a1->f0x80_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = (void *)a1->f0x88_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v2;
        v7 = v3 + (uint64_t)v6 * 80;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + ((uint64_t)v11 << 2) + 16) != a2) goto continue_142ee13f2;
                if ((v11 | (v6 << 4)) == -1) {
                    return;
                }
                if ((*(uint8_t *)a3 & 2) == 0) {
                    return;
                }
                v13 = a1->f0x30_32 << 4;
                v12 = (void *)a1->f0x38_64;
                if (v13 == 0) {
                    v14 = 0;
                } else {
                    v14 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v14 >> 4) * 80 + (v14 & 0xf)))) break;
                        v15 = v14 + 1;
                        if (v13 == v15) {
                            v14 = v13;
                            break;
                        }
                        v14 = v15;
                    }
                }
                v16 = (uint64_t)(v14 >> 4) * 80 + ((uint64_t)(v14 & 0xf) << 2);
                if (v16 == (uint64_t)v13 * 5) {
                    return;
                }
                v17 = *(uint8_t *)(a3 + 1);
                local_44 = 0;
                v18 = (rbx & 0xffffffffffffff00) | ((v17 & 2) >> 1);
                v19 = v12 + (v16 + 16);
                v20 = 0;
                do {
                    v21 = *(uint32_u *)v19;
                    v22 = (struct s_142ee1380_32 *)sub_140081790(v21);
                    if (v22 != NULL && *(uint32_u *)(*(uint64_u *)(v22->f0x28_64 + 16) + 516) == a2) {
                        v20 = (sub_142ee1590(a1, v21, v18) & 0xffffffffffffff00) | 1;
                        local_44 = v20;
                    }
                    if (v14 == v13) {
                        v23 = v13;
                        goto continue_b29;
                    }
                    v23 = v14 + 1;
                    for (;;) {
                        v24 = v23 == v13;
                        if (v23 >= v13) {
                            if (v24) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v23 >> 4) * 80 + (v23 & 0xf)))) goto continue_b29;
                        v23 = v23 + 1;
                    }
                    v23 = v13;
                continue_b29:
                    v25 = (uint64_t)(v23 >> 4) * 80 + (uint64_t)v12 + ((uint64_t)(v23 & 0xf) << 2);
                    v19 = (void *)(v25 + 16);
                    v14 = v23;
                } while (v25 != (uint64_t)(a1->f0x30_32 & 0xfffffff) * 80 + a1->f0x38_64);
                if (((uint8_t)v20 & 1) == 0) {
                    return;
                }
                sub_141c122d0(a1); return;
            continue_142ee13f2:
                v26 = (v10 - 1) & v10;
                v10 = v26;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

uint64_t sub_142ee1590(struct s_142ee1590_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v23, v33, v34, v36, v38, v39, v41;
    void *v6, *v10, *v16, *v17, *v18, *v20, *v21, *v22, *v24, *v27, *v29, *v30, *v32;
    uint128_t v7, v11;
    uint64_t v19, v25, v26, v28, v31, v35, v37, v40;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x38_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 80;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 2) + 16) != a2) goto continue_142ee1614;
                if ((v14 | (v9 << 4)) == -1) {
                    return v2;
                }
                v15 = a1->f0x44_32;
                if (v15 == 0) {
                    v16 = (void *)0xffffffff;
                } else {
                    v17 = (void *)a1->f0x48_64;
                    v18 = v17;
                    v19 = (uint64_t)v15 << 2;
                    while (*(uint32_u *)v18 != a2) {
                        if (v19 == 4) {
                            v16 = (void *)0xffffffff;
                            goto L_b15;
                        }
                        v18 = v18 + 4;
                        v19 = v19 - 4;
                    }
                    v16 = (void *)(uint64_t)(uint32_t)(((uint64_t)v18 - (uint64_t)v17) >> 2);
                }
            L_b15:
                if (((a3 ^ 1) | ((uint32_t)(uint64_t)v16 != -1)) != 0) {
                    if ((((int32_t)(uint64_t)v16 < 0) | a3) != 0) {
                        return (uint64_t)v16;
                    }
                    v20 = (void *)a1->f0x48_64;
                    v21 = v20 + ((uint64_t)(uint32_t)(uint64_t)v16 << 2);
                    v22 = v21 + 4;
                    memmove(v21, v22, v20 + ((uint64_t)v15 << 2) - (uint64_t)v22);
                    a1->f0x44_32 = a1->f0x44_32 - 1;
                    v23 = a1->f0x54_32;
                    v24 = (void *)a1->f0x58_64;
                    if (v23 == 0) {
                        v25 = 0xffffffff;
                        v26 = 0;
                    } else {
                        v27 = v24;
                        v28 = (uint64_t)v23 << 2;
                        while (*(uint32_u *)v27 != a2) {
                            if (v28 == 4) {
                                v25 = 0xffffffff;
                                v26 = v23;
                                goto L_b35;
                            }
                            v27 = v27 + 4;
                            v28 = v28 - 4;
                        }
                        v25 = (((uint64_t)v27 - (uint64_t)v24) >> 2) & 0xffffffff;
                        v26 = v23;
                    }
                L_b35:
                    v29 = v24 + (v25 << 2);
                    v30 = v29 + 4;
                    v16 = (void *)memmove(v29, v30, v24 + (v26 << 2) - (uint64_t)v30);
                    a1->f0x54_32 = a1->f0x54_32 - 1;
                    return (uint64_t)v16;
                }
                if (__builtin_expect(!!(v15 != a1->f0x40_32), 1)) {
                    v31 = v15;
                    v32 = (void *)a1->f0x48_64;
                } else {
                    v33 = (v15 > 1 ? v15 >> 1 : 1) + v15;
                    v32 = (void *)sub_144d9c140(4, (uint64_t)v33 << 2);
                    v34 = a1->f0x44_32;
                    if (v34 != 0) {
                        memcpy(v32, a1->f0x48_64, (uint64_t)v34 << 2);
                    }
                    v35 = a1->f0x48_64;
                    if (v35 != 0) {
                        sub_144d9c130(v35);
                    }
                    a1->f0x48_64 = (uint64_t)v32;
                    a1->f0x40_32 = v33;
                    v31 = a1->f0x44_32;
                }
                a1->f0x44_32 = v31 + 1;
                *(uint32_u *)(v32 + ((uint64_t)(uint32_t)v31 << 2)) = a2;
                v36 = a1->f0x54_32;
                if (v36 != a1->f0x50_32) {
                    v37 = v36;
                    v16 = (void *)a1->f0x58_64;
                } else {
                    v38 = (v36 > 1 ? v36 >> 1 : 1) + v36;
                    v16 = (void *)sub_144d9c140(4, (uint64_t)v38 << 2);
                    v39 = a1->f0x54_32;
                    if (__builtin_expect(!!(v39 != 0), 0)) {
                        memcpy(v16, a1->f0x58_64, (uint64_t)v39 << 2);
                    }
                    v40 = a1->f0x58_64;
                    if (__builtin_expect(!!(v40 != 0), 0)) {
                        sub_144d9c130(v40);
                    }
                    a1->f0x58_64 = (uint64_t)v16;
                    a1->f0x50_32 = v38;
                    v37 = a1->f0x54_32;
                }
                a1->f0x54_32 = v37 + 1;
                *(uint32_u *)(v16 + ((uint64_t)(uint32_t)v37 << 2)) = a2;
                return (uint64_t)v16;
            continue_142ee1614:
                v41 = (v13 - 1) & v13;
                v13 = v41;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v16 = (void *)(uint64_t)v2;
            break;
        }
        v8 = v9 + 1;
    }
    return (uint64_t)v16;
}

int32_t sub_142ee1840(void *a1, void *a2)
{
    struct s_142ee1840_32 *v1;
    struct s_142ee1840_33 *v2;
    uint32_t v3;
    int32_t v4;

    v1 = (struct s_142ee1840_32 *)sub_140081790(*(uint32_u *)a1);
    v2 = (struct s_142ee1840_33 *)sub_140081790(*(uint32_u *)a2);
    if (v1 == NULL || v2 == NULL) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)(v1->f0x28_64 + 16) + 56);
        v3 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 > *(int32_u *)(*(uint64_u *)(v2->f0x28_64 + 16) + 56));
    }
    return v3;
}

int8_t sub_142ee1890(void *a1, void *a2)
{
    struct s_142ee1890_32 *v1;
    int32_t v2, v5;
    struct s_142ee1890_34 *v3;
    struct s_142ee1890_35 *v4, *v6;

    v1 = (struct s_142ee1890_32 *)sub_140081790(*(uint32_u *)a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(v1->f0x28_64 + 240);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0xc_32;
        }
    }
    v4 = (struct s_142ee1890_35 *)sub_140081790(*(uint32_u *)a2);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)(v4->f0x28_64 + 240);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = v6->f0xc_32;
        }
    }
    return v2 < v5;
}

uint64_t sub_142ee18f0(struct s_142ee18f0_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x74_32 == 0) {
        v1 = 0x5595784f;
    } else {
        v2 = sub_142ee1920((void *)a1 + 112);
        v1 = *(uint32_u *)(a1->f0x78_64 + ((uint64_t)(uint32_t)v2 << 2));
    }
    return v1;
}

int32_t sub_142ee1920(struct s_142ee1930_0 *a1)
{
    return sub_142ee1930(a1);
}

int32_t sub_142ee1930(struct s_142ee1930_0 *a1)
{
    uint64_t v1, v2;
    uint64_t v3, v4, v5;
    uint32_t v6;
    uint32_t local_18;

    if (__builtin_expect(!!(*(int32_u *)&g_147ed52a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147ed52a0);
        if (*(uint32_u *)&g_147ed52a0 == -1) {
            QueryPerformanceCounter(&local_18);
            sub_144e523e0(&g_147ed5298, local_18);
            sub_1455db934(&g_147ed52a0);
        }
    }
    v1 = *(uint64_u *)&g_147ed5298;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = (uint32_t)v2 & 0x7fffffff;
    v4 = (int32_t)a1->f0x4_32;
    v5 = v3 / v4;
    if ((int32_t)v5 != v5) __trap("de");
    v6 = v3 % v4;
    *(uint64_u *)&g_147ed5298 = v2;
    return v6;
}

int8_t sub_142ee19e0(uint32_t a1, void *a2, struct s_142ee19e0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v11, v12, v13, v14;
    uint128_t v6, v10;
    void *v9;

    if (a1 == 0) {
        return 0;
    }
    v1 = a3->f0x20_32;
    v2 = a1 - 1;
    v3 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & v2;
        v9 = a2 + (uint64_t)v8 * 80;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + ((uint64_t)v13 << 2) + 16) == v1) {
                    return (v13 | (v8 << 4)) != -1;
                }
                v14 = (v12 - 1) & v12;
                if (v14 == 0) break;
                v12 = v14;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}

void sub_142ee1aa0(struct s_142ee1aa0_0 *a1, struct s_142ee1aa0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v7, v8, v10, v11, v14, v15;
    uint64_t v5, v9, v12, v16;
    void *v6, *v13;
    uint32_t local_4c;
    uint8_t local_48[17];

    if ((uint8_t)sub_142ee19e0(a1->f0x30_32, a1->f0x38_64, a2) != 0) {
        return;
    }
    v1 = a2->f0x20_32;
    local_4c = v1;
    sub_1454e3820((void *)a1 + 48, local_48, &local_4c);
    if (*(uint8_t *)&local_48[16] == 1) {
        v2 = *(uint32_u *)&local_48[12];
        *(uint32_u *)((uint64_t)(v2 >> 4) * 80 + *(uint64_u *)local_48 + ((uint64_t)(v2 & 0xf) << 2) + 16) = v1;
    }
    v3 = a2->f0x20_32;
    v4 = a1->f0x64_32;
    if (v4 != a1->f0x60_32) {
        v5 = v4;
        v6 = (void *)a1->f0x68_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v8 = a1->f0x64_32;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            memcpy(v6, a1->f0x68_64, (uint64_t)v8 << 2);
        }
        v9 = a1->f0x68_64;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            sub_144d9c130(v9);
        }
        a1->f0x68_64 = (uint64_t)v6;
        a1->f0x60_32 = v7;
        v5 = a1->f0x64_32;
    }
    a1->f0x64_32 = v5 + 1;
    *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v5 << 2)) = v3;
    v10 = a2->f0x20_32;
    v11 = a1->f0x74_32;
    if (v11 != a1->f0x70_32) {
        v12 = v11;
        v13 = (void *)a1->f0x78_64;
    } else {
        v14 = (v11 > 1 ? v11 >> 1 : 1) + v11;
        v13 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
        v15 = a1->f0x74_32;
        if (__builtin_expect(!!(v15 != 0), 0)) {
            memcpy(v13, a1->f0x78_64, (uint64_t)v15 << 2);
        }
        v16 = a1->f0x78_64;
        if (__builtin_expect(!!(v16 != 0), 0)) {
            sub_144d9c130(v16);
        }
        a1->f0x78_64 = (uint64_t)v13;
        a1->f0x70_32 = v14;
        v12 = a1->f0x74_32;
    }
    a1->f0x74_32 = v12 + 1;
    *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v12 << 2)) = v10;
    return;
}

void sub_142ee1c30(struct s_142ee1c30_0 *a1, struct s_142ee1c30_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18, v20, v26, v29, v31, v36;
    void *v2, *v12, *v19, *v21, *v27, *v28, *v30, *v37;
    uint128_t v9, v13;
    uint64_t v22, v23, v24, v25, v32, v33, v34, v35;

    v1 = a1->f0x30_32;
    v2 = (void *)a1->f0x38_64;
    if ((uint8_t)sub_142ee19e0(v1, v2, a2) == 0) {
        return;
    }
    v3 = a2->f0x20_32;
    if (v1 == 0) {
        v4 = v3;
    } else {
        v5 = v1 - 1;
        v6 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = v2 + (uint64_t)v11 * 80;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + ((uint64_t)v16 << 2) + 16) != v3) goto continue_142ee1cd7;
                    v17 = v16 | (v11 << 4);
                    if (v17 == -1) {
                        v4 = v3;
                        goto break_b11;
                    }
                    sub_14152d220((void *)a1 + 48, v17);
                    v4 = a2->f0x20_32;
                    goto break_b11;
                continue_142ee1cd7:
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v4 = v3;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b11:
    v19 = (void *)a1->f0x68_64;
    v20 = a1->f0x64_32;
    if (v20 == 0) {
        v21 = v19;
    } else {
        v22 = (uint64_t)v20 << 2;
        v23 = v22 - 4;
        v24 = 0;
        for (;;) {
            v21 = v19 + v24;
            if (*(uint32_u *)v21 == v4) break;
            v24 = v24 + 4;
            if (v22 == v24) goto L_b23;
        }
        if (v23 != v24) {
            v25 = v24 + 4;
            do {
                v26 = *(uint32_u *)(v19 + v25);
                if (v26 != v4) {
                    *(uint32_u *)v21 = v26;
                    v21 = v21 + 4;
                }
                v25 = v25 + 4;
            } while (v22 != v25);
        }
    }
    v27 = v19 + ((uint64_t)v20 << 2);
    if (v21 != v27) {
        memmove(v21, v27, ((uint64_t)a1->f0x64_32 << 2) + a1->f0x68_64 - (uint64_t)v27);
        a1->f0x64_32 = a1->f0x64_32 - (uint32_t)(((uint64_t)v27 - (uint64_t)v21) >> 2);
    }
L_b23:
    v28 = (void *)a1->f0x78_64;
    v29 = a1->f0x74_32;
    if (v29 == 0) {
        v30 = v28;
    } else {
        v31 = a2->f0x20_32;
        v32 = (uint64_t)v29 << 2;
        v33 = v32 - 4;
        v34 = 0;
        for (;;) {
            v30 = v28 + v34;
            if (*(uint32_u *)v30 == v31) break;
            v34 = v34 + 4;
            if (v32 == v34) {
                return;
            }
        }
        if (v33 != v34) {
            v35 = v34 + 4;
            do {
                v36 = *(uint32_u *)(v28 + v35);
                if (v36 != v31) {
                    *(uint32_u *)v30 = v36;
                    v30 = v30 + 4;
                }
                v35 = v35 + 4;
            } while (v32 != v35);
        }
    }
    v37 = v28 + ((uint64_t)v29 << 2);
    if (v30 != v37) {
        memmove(v30, v37, ((uint64_t)a1->f0x74_32 << 2) + a1->f0x78_64 - (uint64_t)v37);
        a1->f0x74_32 = a1->f0x74_32 - (uint32_t)(((uint64_t)v37 - (uint64_t)v30) >> 2);
    }
    return;
}

void sub_142ee1e20(struct s_142ee1e20_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v21, v22, v23, v26, v31, v32, v34, v35;
    void *v2, *v7, *v19, *v29;
    uint128_t v4, v8, v20, v30;
    uint64_t v16, v17, v18, v24, v25, v27, v28, v33;

    v1 = a1->f0x80_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x88_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 80;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + ((uint64_t)v11 << 2) + 16) != a2) goto continue_142ee1e8f;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                v13 = v12 >> 4;
                v14 = v13;
                v15 = v11 & 0xf;
                v16 = v1;
                for (;;) {
                    v17 = v13;
                    v18 = v17 * 80;
                    v19 = v2 + v18;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    v22 = v21 == 0 ? 16 : ctz32(v21);
                    if (__builtin_expect(!!(v13 != v14), 1)) {
                        if (v22 == 0) break;
                        v23 = v16 + 0x1ffffff;
                        v24 = 0;
                        for (;;) {
                            v25 = (uint64_t)v19 + (v24 << 2) + 16;
                            v26 = (*(uint32_u *)v25 >> 7) & v23;
                            if ((v14 < v26 ? (uint32_t)v16 : 0) + (v14 - v26) <= (v13 < v26 ? (uint32_t)v16 : 0) + (v13 - v26)) break;
                            v24 = v24 + 1;
                            if (v22 == v24) {
                                v27 = v22;
                                goto L_b21;
                            }
                        }
                        v28 = v15;
                        v29 = v2 + (uint64_t)v14 * 80;
                        *(uint8_t *)(v29 + v28) = *(uint8_t *)(v19 + v24);
                        *(uint32_u *)(v29 + (v28 << 2) + 16) = *(uint32_u *)v25;
                        v2 = (void *)a1->f0x88_64;
                        v19 = v2 + v18;
                        v30 = *(uint128_t *)v19;
                        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        v27 = v31 == 0 ? 16 : ctz32(v31);
                    } else {
                        v27 = v22;
                        v24 = v15;
                    }
                    v32 = v27 - 1;
                    if (v32 != (uint32_t)v24) {
                        v33 = (uint32_t)v24;
                        *(uint8_t *)(v19 + v33) = *(uint8_t *)(v19 + v32);
                        *(uint32_u *)(v19 + (v33 << 2) + 16) = *(uint32_u *)(v19 + ((uint64_t)v32 << 2) + 16);
                        v2 = (void *)a1->f0x88_64;
                        v14 = v17;
                        v15 = v32;
                    } else {
                        v14 = v17;
                        v15 = v24;
                    }
                L_b21:
                    if ((uint32_t)v27 != 16) break;
                    v34 = a1->f0x80_32;
                    v13 = (v13 + 1) & (v34 - 1);
                    v16 = v34;
                }
                *(uint8_t *)(v2 + (uint64_t)v14 * 80 + v15) = 128;
                a1->f0x84_32 = a1->f0x84_32 - 1;
                return;
            continue_142ee1e8f:
                v35 = (v10 - 1) & v10;
                v10 = v35;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

struct s_141a42cd0_0 *sub_142ee2020(struct s_142ee2020_0 *a1, uint32_t a2)
{
    uint64_t v1, v21, v22, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v49, v50, v53, v60,
        v62, v63, v64, v65, v66, v67, v68, v70, v71, v72, v77, v78, v86, v87, v91, v95, v100, v105, v110,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v127, v131, v132, v137, v138, v142, v144;
    uint8_t v2;
    uint32_t v3, v5, v6, v7, v8, v9, v12, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27,
        v28, v29, v30, v32, v46, v47, v48, v52, v59, v61, v73, v74, v76, v79, v80, v81, v82, v83, v85,
        v90, v93, v98, v103, v108, v114, v115, v116, v128, v130, v133, v135, v136, v141;
    void *v4, *v10, *v13, *v42, *v44, *v45, *v54, *v55, *v56, *v57, *v58, *v69, *v75, *v84, *v88, *v92,
        *v94, *v96, *v97, *v99, *v101, *v102, *v104, *v106, *v107, *v109, *v111, *v112, *v113, *v126,
        *v129, *v134, *v139;
    uint128_t v11, v51, v89, v140;
    struct s_141fe6c30_0 *v143;
    struct s_141a42cd0_0 *v145;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[144];

    v1 = a2;
    sub_142ee1350(local_108, a2);
    local_148 = a2;
    local_120 = (uint64_t)a1;
    v2 = (uint8_t)a2 & 0x7f;
    local_14c = a2 >> 7;
    local_150 = (v1 & 0xffffffffffffff00) | v2;
    for (;;) {
        v3 = a1->f0x0_32;
        v4 = (void *)a1->f0x8_64;
        if (v3 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = v3 - 1;
            v8 = local_14c;
            for (;;) {
                v9 = v8 & v7;
                v10 = v4 + (uint64_t)v9 * 2448;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v12 != 0), 0)) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v13 + (uint64_t)v15 * 152) != (uint32_t)v1) goto continue_142ee20f5;
                        v16 = v3 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v19 >> 4) * 2448 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b86;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b86:
                        v21 = v18 >> 4;
                        v22 = v18 & 0xf;
                        goto break_b87;
                    continue_142ee20f5:
                        v23 = (v14 - 1) & v14;
                        v14 = v23;
                    } while (v14 != 0);
                }
                v24 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v24 != 0) break;
                v8 = v9 + 1;
            }
            v25 = a1->f0x4_32;
            if (__builtin_expect(!!(v25 != v3 * 1392 / 100), 0)) {
                v26 = ctz32(v24);
                v27 = (v9 << 4) | v26;
                *(uint8_t *)(v10 + v26) = local_150;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v4 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (v27 == v28) {
                    v29 = v27;
                } else {
                    v29 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v29 >> 4) * 2448 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                v22 = v29 & 0xf;
                v21 = v29 >> 4;
                v31 = v22 * 152 + (v21 * 2448 + (uint64_t)v4);
                *(uint32_u *)(v31 + 16) = v1;
                sub_145963db0(v31 + 24, local_108);
                break;
            }
            v5 = v25;
            v6 = v3;
        }
        v32 = v5 << 1;
        local_140 = (uint64_t)v4;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 2448;
        v40 = sub_144d9c140(16, v39);
        a1->f0x8_64 = v40;
        a1->f0x0_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)((void *)(v40 + v41) + 8) = 0x8080808080808080;
            v41 = v41 + 2448;
        } while (v39 != v41);
        if (v6 != 0) {
            v42 = (void *)local_140;
            local_130 = (uint64_t)v6 * 2448 + (uint64_t)v42;
            do {
                local_118 = (uint64_t)v42;
                local_128 = (uint64_t)v42 + 16;
                v43 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v42 + v43))) goto continue_b16;
                    v44 = (void *)local_128;
                    local_110 = v43;
                    v45 = v44 + v43 * 152;
                    v46 = *(uint32_u *)v45;
                    local_138 = (uint64_t)v45 + 8;
                    v47 = a1->f0x0_32;
                    local_144 = ((uint64_t)v46 & 0xffffffffffffff00) | ((uint8_t)v46 & 0x7f);
                    v48 = (v47 - 1) & (v46 >> 7);
                    v49 = v47;
                    do {
                        v50 = a1->f0x8_64 + (uint64_t)v48 * 2448;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 == 0) goto continue_b45;
                        v53 = ctz32(v52);
                        *(uint8_t *)(v50 + v53) = local_144;
                        v54 = (void *)(v50 + v53 * 152);
                        v55 = v54 + 16;
                        *(uint32_u *)v55 = *(uint32_u *)v45;
                        v56 = v54 + 24;
                        *(v256_u *)v56 = v256(0, 0, 0, 0);
                        *(uint64_u *)(v54 + 56) = 0;
                        if (v55 != v45) {
                            *(uint128_u *)v56 = *(uint128_u *)local_138;
                        }
                        *(uint32_u *)(v54 + 64) = *(uint32_u *)(v45 + 48);
                        v57 = v54 + 72;
                        *(uint128_u *)v57 = 0;
                        v58 = v45 + 60;
                        v59 = *(uint32_u *)v58;
                        if (__builtin_expect(!!(v59 != 0), 0)) {
                            if (v59 < 14) {
                                v60 = 1;
                                v61 = 1;
                            } else {
                                v62 = mulhi_u64((uint64_t)v59 * 100 + 86, 0x2f149902f149903) - 1;
                                v63 = (v62 >> 1) | v62;
                                v64 = (v63 >> 2) | v63;
                                v65 = (v64 >> 4) | v64;
                                v66 = (v65 >> 8) | v65;
                                v67 = (v66 >> 16) | v66;
                                v60 = (((v67 >> 32) | v67) + 1) >> 4;
                                v61 = v60;
                            }
                            v68 = sub_144d9c140(16, (v60 << 4) + (v60 << 6));
                            v69 = v54 + 80;
                            *(uint64_u *)v69 = v68;
                            if (v68 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v57 = v61;
                            v70 = v61;
                            v71 = (v70 << 4) + (v70 << 6);
                            v72 = 0;
                            do {
                                *(uint64_u *)(v68 + v72) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v68 + v72) + 8) = 0x8080808080808080;
                                v72 = v72 + 80;
                            } while (v71 != v72);
                            v73 = *(uint32_u *)v58;
                            if (v73 == 0) {
                                v74 = 0;
                            } else {
                                v75 = *(ptr_u *)(v45 + 64);
                                v76 = v73;
                                do {
                                    v77 = 0;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(v75 + v77))) goto continue_b70;
                                        v78 = (uint64_t)v75 + (v77 << 2) + 16;
                                        v79 = *(uint32_u *)v78;
                                        v80 = *(uint32_u *)v57 - 1;
                                        v81 = ((v79 >> 16) ^ v79) * 0x85ebca6b;
                                        v82 = ((v81 >> 13) ^ v81) * 0xc2b2ae35;
                                        v83 = (v82 >> 16) ^ v82;
                                        v84 = *(ptr_u *)v69;
                                        v85 = (v83 >> 7) & v80;
                                        v86 = v85 * 80;
                                        v87 = v85;
                                        for (;;) {
                                            v88 = v84 + v86;
                                            v89 = *(uint128_t *)v88;
                                            v90 = movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0));
                                            if (v90 != 0) break;
                                            v87 = ((uint32_t)v87 + 1) & v80;
                                            v86 = v87 * 80;
                                        }
                                        v91 = ctz32(v90);
                                        *(uint8_t *)(v88 + v91) = (uint8_t)v83 & 0x7f;
                                        *(uint32_u *)(v88 + (v91 << 2) + 16) = *(uint32_u *)v78;
                                        v76 = v76 - 1;
                                    continue_b70:
                                        v77 = v77 + 1;
                                    } while (v77 != 16);
                                    v75 = v75 + 80;
                                } while (v76 != 0);
                                v74 = *(uint32_u *)v58;
                            }
                        } else {
                            v74 = 0;
                        }
                        *(uint32_u *)(v54 + 76) = v74;
                        v92 = v54 + 88;
                        *(uint128_u *)v92 = 0;
                        v93 = *(uint32_u *)(v45 + 76);
                        if (v93 != 0) {
                            v94 = *(ptr_u *)(v45 + 80);
                            v95 = (uint64_t)v93 << 2;
                            v96 = (void *)sub_144d9c140(4, v95);
                            *(ptr_u *)(v54 + 96) = v96;
                            if (v96 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v92 = v93;
                            memcpy(v96, v94, v95);
                            *(uint32_u *)(v54 + 92) = v93;
                        }
                        v97 = v54 + 104;
                        *(uint128_u *)v97 = 0;
                        v98 = *(uint32_u *)(v45 + 92);
                        if (v98 != 0) {
                            v99 = *(ptr_u *)(v45 + 96);
                            v100 = (uint64_t)v98 << 2;
                            v101 = (void *)sub_144d9c140(4, v100);
                            *(ptr_u *)(v54 + 112) = v101;
                            if (v101 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v97 = v98;
                            memcpy(v101, v99, v100);
                            *(uint32_u *)(v54 + 108) = v98;
                        }
                        v102 = v54 + 120;
                        *(uint128_u *)v102 = 0;
                        v103 = *(uint32_u *)(v45 + 108);
                        if (v103 != 0) {
                            v104 = *(ptr_u *)(v45 + 112);
                            v105 = (uint64_t)v103 << 2;
                            v106 = (void *)sub_144d9c140(4, v105);
                            *(ptr_u *)(v54 + 128) = v106;
                            if (v106 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v102 = v103;
                            memcpy(v106, v104, v105);
                            *(uint32_u *)(v54 + 124) = v103;
                        }
                        v107 = v54 + 136;
                        *(uint128_u *)v107 = 0;
                        v108 = *(uint32_u *)(v45 + 124);
                        if (v108 != 0) {
                            v109 = *(ptr_u *)(v45 + 128);
                            v110 = (uint64_t)v108 << 2;
                            v111 = (void *)sub_144d9c140(4, v110);
                            *(ptr_u *)(v54 + 144) = v111;
                            if (v111 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v107 = v108;
                            memcpy(v111, v109, v110);
                            *(uint32_u *)(v54 + 140) = v108;
                        }
                        v112 = v54 + 152;
                        *(uint128_u *)v112 = 0;
                        v113 = v45 + 140;
                        v114 = *(uint32_u *)v113;
                        if (v114 == 0) {
                            v115 = 0;
                        } else {
                            if (__builtin_expect(!!(v114 < 14), 0)) {
                                v116 = 1;
                            } else {
                                v117 = mulhi_u64((uint64_t)v114 * 100 + 86, 0x2f149902f149903) - 1;
                                v118 = (v117 >> 1) | v117;
                                v119 = (v118 >> 2) | v118;
                                v120 = (v119 >> 4) | v119;
                                v121 = (v120 >> 8) | v120;
                                v122 = (v121 >> 16) | v121;
                                v116 = (((v122 >> 32) | v122) + 1) >> 4;
                            }
                            v123 = v116;
                            v124 = (v123 << 4) + (v123 << 6);
                            v125 = sub_144d9c140(16, v124);
                            v126 = v54 + 160;
                            *(uint64_u *)v126 = v125;
                            if (v125 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v112 = v116;
                            v127 = 0;
                            do {
                                *(uint64_u *)(v125 + v127) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v125 + v127) + 8) = 0x8080808080808080;
                                v127 = v127 + 80;
                            } while (v124 != v127);
                            v128 = *(uint32_u *)v113;
                            if (v128 == 0) {
                                v115 = 0;
                            } else {
                                v129 = *(ptr_u *)(v45 + 144);
                                v130 = v128;
                                do {
                                    v131 = 0;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(v129 + v131))) goto continue_b41;
                                        v132 = (uint64_t)v129 + (v131 << 2) + 16;
                                        v133 = *(uint32_u *)v132;
                                        v135 = *(uint32_u *)v112 - 1;
                                        v134 = *(ptr_u *)v126;
                                        v136 = (v133 >> 7) & v135;
                                        v137 = v136 * 80;
                                        v138 = v136;
                                        for (;;) {
                                            v139 = v134 + v137;
                                            v140 = *(uint128_t *)v139;
                                            v141 = movemask8x16(v_select8x16(v140, v_neg8x16(v140), v140) & v_ne8x16(v140, 0));
                                            if (v141 != 0) break;
                                            v138 = ((uint32_t)v138 + 1) & v135;
                                            v137 = v138 * 80;
                                        }
                                        v142 = ctz32(v141);
                                        *(uint8_t *)(v139 + v142) = (uint8_t)v133 & 0x7f;
                                        *(uint32_u *)(v139 + (v142 << 2) + 16) = *(uint32_u *)v132;
                                        v130 = v130 - 1;
                                    continue_b41:
                                        v131 = v131 + 1;
                                    } while (v131 != 16);
                                    v129 = v129 + 80;
                                } while (v130 != 0);
                                v115 = *(uint32_u *)v113;
                            }
                        }
                        *(uint32_u *)(v54 + 156) = v115;
                        v143 = (struct s_141fe6c30_0 *)local_138;
                        v42 = (void *)local_118;
                        v43 = local_110;
                        *(uint8_t *)(v42 + v43) = 128;
                        sub_141fe6c30(v143);
                        a1 = (struct s_142ee2020_0 *)local_120;
                        v49 = a1->f0x0_32;
                    continue_b45:
                        v48 = (v48 + 1) & (uint32_t)(v49 - 1);
                    } while ((uint16_t)v52 == 0);
                continue_b16:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = v42 + 2448;
            } while ((uint64_t)v42 != local_130);
        }
        v144 = local_140;
        v1 = local_148;
        if (v144 != 0) {
            sub_144d9c130(v144);
        }
    }
break_b87:
    sub_141fe6c30(local_108);
    v145 = v4 + v21 * 2448 + v22 * 152 + 24;
    sub_141a42cd0(v145);
    return v145;
}

void sub_142ee28e0(struct s_142ee19e0_2 *a1)
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10;
    bool v13;

    v1 = *(uint32_u *)&g_14a9e89c0;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_14a9e89c8;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 2448 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 2448;
    v7 = (uint64_t)(v4 >> 4) * 2448 + (v4 & 0xf) * 152;
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v2 + 8;
    v10 = v7 + 16;
    for (;;) {
        v11 = v9 + v10;
        if ((uint8_t)sub_142ee19e0(*(uint32_u *)(v11 + 48), *(uint64_u *)(v11 + 56), a1) != 0) break;
        if (v4 == v3) {
            v12 = v3;
            goto continue_b17;
        }
        v12 = v4 + 1;
        for (;;) {
            v13 = v12 == v3;
            if (v12 >= v3) {
                if (v13) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 2448 + (v12 & 0xf)))) goto continue_b17;
            v12 = v12 + 1;
        }
        v12 = v3;
    continue_b17:
        v10 = (uint64_t)(v12 >> 4) * 2448 + (v12 & 0xf) * 152 + 16;
        if (v10 == v8) {
            return;
        }
        v4 = v12;
    }
    sub_142ee1c30(v11, a1); return;
}

void sub_142ee2a10(struct s_142ee2a10_0 *a1)
{
    struct s_142ee2a10_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v16;
    void *v4, *v9, *v12;
    uint128_t v6, v10;

    v1 = (struct s_142ee2a10_32 *)a1->f0x10_64;
    v2 = v1->f0x2c_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14a9e89c0;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_14a9e89c8;
    v5 = v3 - 1;
    v6 = (uint8_t)v2 & 0x7f;
    v7 = v2 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 2448;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (uint64_t)v14 * 152) != v2) goto continue_142ee2a8e;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                sub_142ee1e20(v4 + (uint64_t)(v15 >> 4) * 2448 + (uint64_t)(v14 & 0xf) * 152 + 24, v1->f0x204_32); return;
            continue_142ee2a8e:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

uint64_t sub_142ee2ae0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_14a9e89c0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a9e89c8;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 2448;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 152) != a1) goto continue_142ee2b4b;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                return sub_142ee18f0(v2 + (uint64_t)(v13 >> 4) * 2448 + (uint64_t)(v12 & 0xf) * 152 + 24);
            continue_142ee2b4b:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}
