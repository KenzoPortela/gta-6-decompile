#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d3490.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_1416f5ee0.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/control/control_1418ab780.h"
#include "americas/src/sub_story/game/task/ai_1419588d0.h"
#include "americas/src/sub_story/game/animation/profileSettingsPreset.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/control/control_1422314b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14223fdb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_1452dd6d0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_1457d3490(void *a1)
{
    struct s_1457d3490_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_10;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = local_10;
        }
    }
    local_8 = v1->f0x8_64;
    sub_1457d3520(v3 + 8, &local_8);
    return;
}

void sub_1457d3520(struct s_1457d35c0_0 *a1, void *a2)
{
    struct s_1416f5ee0_0 *v1;
    uint64_t local_18;

    v1 = (struct s_1416f5ee0_0 *)sub_1457d3560((void *)a1 + 8);
    local_18 = *(uint64_u *)a2;
    sub_1416f5f00(v1, &local_18);
    sub_1457d35c0(a1); return;
}

struct s_1416f5ee0_0 *sub_1457d3560(struct s_1457d3560_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    struct s_1416f5ee0_0 *v5;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_14223fdb0)(a1, (v1 > 1 ? v2 : 1) + v1, v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v3 * 12;
    if (v4 != NULL) {
        sub_1416f5ee0(v5);
    }
    return v5;
}

void sub_1457d35c0(struct s_1457d35c0_0 *a1)
{
    struct s_1452dd6d0_0 *v1;
    uint32_t v2, v7, v10, v12, v16;
    uint64_t v3, v5, v9, v13, v17, v20;
    bool v4;
    void *v6, *v8, *v11, *v14, *v15, *v18;
    uint128_t v19;
    uint8_t v21;
    uint8_t local_60[3];
    uint8_t local_5c[4];
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (a1->f0x40_8 != 0) {
        return;
    }
    v1 = (struct s_1452dd6d0_0 *)a1->f0x30_64;
    sub_1452dd6d0(v1, local_58);
    if (*(uint8_t *)&local_58[2] == 0 || *(uint16_u *)local_58 == 0) {
        return;
    }
    sub_1452dd6d0(v1, local_58);
    v2 = (uint32_t)sub_1457d37e0(local_58);
    v3 = ((v2 & 0xf) << 5) + ((uint64_t)(v2 >> 4) * 528 + *(uint64_u *)&g_147453c10);
    v4 = v2 != -1;
    v5 = v4 ? v3 + 16 : 0;
    if (v4) {
        v6 = (void *)(v3 + 28);
        v7 = *(uint32_u *)v6;
        v8 = (void *)(v5 + 8);
        if (v7 != *(uint32_u *)v8) {
            v9 = v7;
        } else {
            v10 = v7 >> 1;
            ((void (*)(FD_ANYARGS))sub_14222f020)(v8, (v7 > 1 ? v10 : 1) + v7, (uint8_t)v10);
            v9 = *(uint32_u *)v6;
        }
        v11 = *(ptr_u *)(v3 + 32);
        *(uint32_u *)v6 = v9 + 1;
        *(uint32_u *)(v11 + ((uint64_t)(uint32_t)v9 << 2)) = a1->f0x3c_32;
    } else {
        sub_1452dd6d0(a1->f0x30_64, local_38);
        sub_1457d3780(local_58, local_38);
        v12 = *(uint32_u *)&local_58[12];
        v13 = ((v12 & 0xf) << 5) + ((uint64_t)(v12 >> 4) * 528 + *(uint64_u *)local_58);
        v14 = (void *)(v13 + 24);
        v15 = (void *)(v13 + 28);
        v16 = *(uint32_u *)v15;
        if (v16 == *(uint32_u *)v14) {
            sub_14222f020(v14, (v16 > 1 ? v16 >> 1 : 1) + v16);
            v17 = *(uint32_u *)v15;
        } else {
            v17 = v16;
        }
        v18 = *(ptr_u *)(v13 + 32);
        *(uint32_u *)v15 = v17 + 1;
        *(uint32_u *)(v18 + ((uint64_t)(uint32_t)v17 << 2)) = a1->f0x3c_32;
        sub_144dd57c0(local_38, 0, sub_1422314b0, 0, 0);
        *(ptr_u *)&local_38[24] = (void *)sub_1422316c0;
        v19 = *(uint128_u *)local_38;
        v20 = *(uint64_u *)&local_38[24];
        *(uint64_u *)&local_58[16] = *(uint64_u *)&local_38[16];
        *(uint64_u *)&local_58[24] = v20;
        *(uint128_u *)local_58 = v19;
        sub_1452dd6d0(a1->f0x30_64, local_60);
        v21 = *(uint8_t *)&local_60[2];
        *(uint16_u *)local_5c = *(uint16_u *)local_60;
        *(uint8_t *)&local_5c[2] = v21;
        *(uint8_t *)&local_5c[3] = 0;
        sub_1418ab780(local_5c, local_58);
    }
    a1->f0x40_8 = 1;
    return;
}

void sub_1457d3780(struct s_1457d3780_0 *a1, struct s_1457d3780_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    sub_1457d38a0(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = ((v1 & 0xf) << 5) + ((uint64_t)(v1 >> 4) * 528 + a1->f0x0_64);
        *(uint16_u *)(v2 + 16) = a2->f0x0_16;
        *(uint8_t *)(v2 + 18) = a2->f0x2_8;
        *(uint8_t *)(v2 + 19) = 0;
        *(uint64_u *)(v2 + 32) = v2 + 40;
        *(uint64_u *)(v2 + 24) = 1;
    }
    return;
}

int32_t sub_1457d37e0(struct s_1457d37e0_0 *a1)
{
    uint64_t v1;
    void *v2, *v7, *v12;
    uint32_t v3, v5, v6, v9, v10, v11, v13, v14;
    uint128_t v4, v8;

    if (*(uint32_u *)&g_147453c08 == 0) {
        return 0xffffffff;
    }
    v1 = sub_144db9200(a1, 4);
    v2 = *(ptr_u *)&g_147453c10;
    v3 = *(uint32_u *)&g_147453c08 - 1;
    v4 = (uint8_t)v1 & 0x7f;
    v5 = (uint32_t)v1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 528;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            for (;;) {
                v11 = ctz32(v10);
                v12 = v7 + (v11 << 5);
                if (*(uint16_u *)(v12 + 16) == a1->f0x0_16 && *(uint8_t *)(v12 + 18) == a1->f0x2_8) {
                    return v11 | (v6 << 4);
                }
                v13 = (v10 - 1) & v10;
                if (v13 == 0) break;
                v10 = v13;
            }
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v14;
}

void sub_1457d38a0(struct s_1457d38a0_0 *a1, struct s_1457d38a0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v5, v6, v9, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29;
    void *v3, *v7, *v13;
    uint8_t v4, v10;
    uint128_t v8;

    for (;;) {
        if (*(uint32_u *)&g_147453c08 != 0) {
            v1 = sub_144db9200(a2, 4);
            v2 = *(uint32_u *)&g_147453c08;
            v3 = *(ptr_u *)&g_147453c10;
            v4 = (uint8_t)v1 & 0x7f;
            v5 = v2 - 1;
            v6 = ((uint32_t)v1 >> 7) & v5;
            for (;;) {
                v7 = v3 + (uint64_t)v6 * 528;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = a2->f0x2_8;
                    v11 = (uint16_t)v9;
                    for (;;) {
                        v12 = ctz32(v11);
                        v13 = v7 + (v12 << 5);
                        if (*(uint16_u *)(v13 + 16) == a2->f0x0_16 && *(uint8_t *)(v13 + 18) == v10) {
                            v14 = v2 << 4;
                            v15 = v12 | (v6 << 4);
                            if (v15 != v14) {
                                v16 = v15;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v16 >> 4) * 528 + (v16 & 0xf)))) {
                                        v17 = v16;
                                        goto L_b23;
                                    }
                                    v18 = v16 + 1;
                                    v16 = v18;
                                } while (v14 != v16);
                                v17 = v14;
                            } else {
                                v17 = v14;
                            }
                        L_b23:
                            a1->f0x8_32 = v14;
                            a1->f0xc_32 = v17;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v3;
                            return;
                        }
                        v19 = (v11 - 1) & v11;
                        if (v19 == 0) break;
                        v11 = v19;
                    }
                }
                v20 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v20 != 0) break;
                v6 = (v6 + 1) & v5;
            }
            v21 = *(uint32_u *)&g_147453c0c;
            if (v21 == v2 * 1392 / 100) {
                v22 = v2;
                goto continue_b13;
            }
            v23 = ctz32(v20);
            v24 = v2 << 4;
            *(uint8_t *)(v7 + v23) = v4;
            v25 = (v6 << 4) | v23;
            *(uint32_u *)&g_147453c0c = v21 + 1;
            if (v25 == v24) {
                v26 = v24;
            } else {
                v27 = v25;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v27 >> 4) * 528 + (v27 & 0xf)))) {
                        v26 = v27;
                        goto L_b10;
                    }
                    v28 = v27 + 1;
                    v27 = v28;
                } while (v24 != v27);
                v26 = v24;
            }
        L_b10:
            a1->f0x0_64 = (uint64_t)v3;
            a1->f0x8_32 = v24;
            a1->f0xc_32 = v26;
            a1->f0x10_8 = 1;
            break;
        }
        v22 = 0;
    continue_b13:
        v29 = (v22 * 1392 / 100) << 1;
        sub_1457d3a70(v29);
    }
    return;
}

void sub_1457d3a70(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v14, *v17, *v21, *v22, *v23, *v24, *v25;
    uint32_t v2, v3, v15, v19, v20;
    uint64_t v4, v5, v6, v7, v10, v13, v16;
    uint128_t v18;

    v1 = *(ptr_u *)&g_147453c10;
    v2 = *(uint32_u *)&g_147453c08;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 528;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147453c10 = v5;
    *(uint32_u *)&g_147453c08 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 528;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 528 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b14;
            v12 = v9 + (v10 << 5);
            v13 = sub_144db9200(v12, 4);
            v14 = *(ptr_u *)&g_147453c10;
            v15 = *(uint32_u *)&g_147453c08 - 1;
            v16 = ((uint32_t)v13 >> 7) & v15;
            for (;;) {
                v17 = v14 + v16 * 528;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v16 = ((uint32_t)v16 + 1) & v15;
            }
            v20 = ctz32(v19);
            v21 = v12 + 8;
            *(uint8_t *)(v17 + v20) = (uint8_t)v13 & 0x7f;
            v22 = v17 + (v20 << 5);
            v23 = v22 + 24;
            *(uint16_u *)(v22 + 16) = *(uint16_u *)v12;
            *(uint8_t *)(v22 + 18) = *(uint8_t *)(v12 + 2);
            *(uint8_t *)(v22 + 19) = 0;
            *(ptr_u *)(v22 + 32) = v22 + 40;
            *(uint64_u *)v23 = 1;
            sub_142231750(v23, v21);
            *(uint8_t *)v11 = 128;
            *(uint32_u *)(v12 + 12) = 0;
            v24 = v12 + 16;
            v25 = *(ptr_u *)v24;
            if ((uint64_t)v12 + 24 != (uint64_t)v25 && v25 != NULL) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)v21 = 1;
            *(uint64_u *)v24 = 0;
        continue_b14:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 528;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
