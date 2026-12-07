#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140b1e6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/animation/animation_1408e0680.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/control/control_140bb7840.h"
#include "americas/src/sub_story/game/control/control_14100bc90.h"
#include "americas/src/sub_story/game/control/control_141ac58b0.h"
#include "americas/src/sub_story/game/animation/animation_141ada6a0.h"
#include "americas/src/sub_story/game/control/control_1422d4c90.h"
#include "americas/src/sub_story/game/animation/animation_142a52b70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"
#include "americas/src/sub_story/game/streaming/streaming_1456ed700.h"

void sub_140b1e6d0(struct s_140b1e6d0_0 *a1, uint8_t a2, struct s_140b1e6d0_2 *a3, uint8_t a4)
{
    if (a2 != 0) {
        sub_140b1e7d0((void *)a1 + 72, a3, a3->f0x0_64);
        if ((uint8_t)sub_140006170(a1->f0x51c_32) != 0) {
            return;
        }
    }
    if (a4 == 0) {
        return;
    }
    sub_144ec8b40();
    sub_140b1e750(sub_140b1e740(), a3); return;
}

void *sub_140b1e740(void)
{
    return *(ptr_u *)&g_14999abc8;
}

void sub_140b1e750(struct s_140b1e750_0 *a1, struct s_140b1e750_1 *a2)
{
    void *v1;
    uint32_t v2, v5;
    struct s_1408e0680_0 *v3;
    struct s_140b1e750_32 *v4;
    uint64_t v6;

    if (a2->f0x0_64 == 0) {
        return;
    }
    v1 = (void *)a1 + 16;
    sub_140004b40(v1);
    v2 = (uint32_t)sub_142a52b70(a2->f0x0_64);
    if (v2 == -1) {
        v3 = (struct s_1408e0680_0 *)sub_141ada6a0();
    } else {
        v4 = *(ptr_u *)&g_147bc5dd8;
        v5 = v2 & 0xffffff;
        if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0) {
            sub_144d9dab0(v1); return;
        }
        v3 = (struct s_1408e0680_0 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
    }
    if (v3 == NULL) {
        sub_144d9dab0(v1); return;
    }
    v6 = sub_1408e0680(v3, a2);
    a1->f0xe_8 = a1->f0xe_8 | (uint8_t)v6;
    sub_144d9dab0(v1); return;
}

void sub_140b1e7d0(struct s_140b1e7d0_0 *a1, struct s_140b1e7d0_1 *a2, uint64_t a3)
{
    uint8_t v1, v8;
    uint32_t v2;
    void *v3, *v4;
    uint64_t v5, v7;
    int32_t v6;
    uint64_t local_18;

    local_18 = a3;
    if ((a2->f0x90_8 & 1) != 0) {
        sub_140b1e8d0((void *)a1 + 1248, a2, a3);
        if (a1->f0x36_8 == 0) {
            a1->f0x38_8 = (int32_t)a1->f0x28_32 > 0;
        }
        a1->f0x37_8 = 1;
    } else {
        v1 = a2->f0x30_8 & 4;
        if (a3 != 0) {
            v2 = a1->f0x1c_32;
            if (v2 != 0) {
                v3 = (void *)a1->f0x20_64;
                v4 = v3;
                v5 = (uint64_t)v2 * 760;
                do {
                    if (*(uint64_u *)(v4 + 736) != a3) goto continue_140b1e884;
                    v6 = ((int64_t)((uint64_t)v4 - (uint64_t)v3) >> 3) * 5631111348816599967;
                    if (v6 < 0) break;
                    v7 = (uint32_t)v6 & 0x7fffffff;
                    if (v1 != 0) {
                        v8 = *(uint8_t *)(v3 + v7 * 760 + 756) ^ 1;
                    } else {
                        v8 = 0;
                    }
                    sub_140b1e8d0(v3 + v7 * 760, a2, a3);
                    goto L_b9;
                continue_140b1e884:
                    v4 = v4 + 760;
                    v5 = v5 - 760;
                } while (v5 != 0);
            }
        }
        v8 = v1 >> 2;
        *(uint8_t *)(sub_1456ed700((void *)a1 + 24, a2, &local_18) + 755) = 1;
    L_b9:
        if (v8 != 0) {
            a1->f0x4d8_8 = 1;
        }
    }
    return;
}

void sub_140b1e8d0(struct s_140b1e8d0_0 *a1, struct s_140b1e8d0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v7;
    uint8_t v3, v4, v5;
    int8_t v6;
    void *v8;
    uint64_t local_50;
    uint64_t local_48;

    a1->f0x2ec_32 = a2->f0x8_32;
    a1->f0x2e8_32 = a2->f0x88_32;
    a1->f0x2f0_8 = (a2->f0x30_8 & 6) != 0;
    a1->f0x2f4_8 = (a2->f0x30_8 >> 2) & 1;
    v1 = a2->f0x38_64;
    if ((uint32_t)_stricmp(a1, (int8_t)a2->f0x47_8 < 0 ? (uint64_t)&a2->f0x38_64 : (v1 == 0 ? (uint64_t)&g_14678d1bb : v1)) != 0) {
        v2 = a2->f0x38_64;
        local_48 = (int8_t)a2->f0x47_8 < 0 ? (uint64_t)&a2->f0x38_64 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb);
        sub_144dac8f0(a1, &local_48, 512);
        sub_1454f9210(a1);
        a1->f0x2f5_8 = a1->f0x2f5_8 | 1;
    }
    v3 = a2->f0xc_8;
    v4 = a1->f0x240_8;
    v5 = a1->f0x2f1_8;
    a1->f0x2f1_8 = v3;
    v6 = a2->f0x57_8;
    v7 = a2->f0x48_64;
    if (((v7 == 0) | (v6 == -128)) == 0) {
        local_50 = (uint64_t)&a2->f0x48_64;
        if (v4 != 0) {
            if ((uint8_t)sub_14050ac80(local_50, (void *)a1 + 576) == 0) goto L_b3;
        }
        local_48 = v6 < 0 ? local_50 : v7;
        sub_144dac8f0((void *)a1 + 576, &local_48, 128);
        sub_1454f9210((void *)a1 + 576);
        a1->f0x2f5_8 = a1->f0x2f5_8 | 4;
    } else if (v4 != 0) {
        a1->f0x240_8 = 0;
        a1->f0x2f5_8 = a1->f0x2f5_8 | 4;
    }
L_b3:
    sub_140b1ea80(a1, a2, v5 != v3);
    if (a3 == 0) {
        v8 = (void *)a1 + 512;
        a3 = (uint32_t)sub_141ac58b0(v8, (uint32_t)sub_14100beb0(v8));
        a2->f0x0_64 = a3;
    }
    a1->f0x2e0_64 = a3;
    a1->f0x2f2_8 = 1;
    return;
}

void sub_140b1ea80(struct s_140b1ea80_0 *a1, struct s_140b1ea80_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v10;
    int32_t v3, v12;
    struct s_140b1ea80_32 *v4, *v6;
    uint64_t v5, v13, v14;
    uint8_t v7, v8, v11;
    uint16_t v9;
    void *v15, *v16;
    uint8_t local_90[16];
    uint8_t local_80;

    v1 = a2->f0x68_32;
    v2 = a1->f0x2dc_32;
    if (((v1 != v2) & (v1 != 0)) == 1) {
        a1->f0x2d8_32 = 0;
        a1->f0x2dc_32 = v1;
        a1->f0x2f5_8 = a1->f0x2f5_8 | 2;
        sub_140bb7810((void *)a1 + 512, v1); return;
    }
    if ((int32_t)a2->f0x84_32 >= 1) {
        if (a2->f0x6e_8 != 0) {
            if (a2->f0x6c_16 != 0) {
                if (((uint8_t)sub_1422d4d80(a1, (void *)a2 + 108) | a3) != 1) {
                    return;
                }
                a1->f0x200_8 = 0;
                local_80 = 0;
                v3 = a2->f0x84_32;
                if (v3 == 0) {
                    v4 = (void *)a2 + 108;
                } else {
                    v5 = (uint64_t)a2 + ((int64_t)v3 << 2) + 108;
                    *(ptr_u *)&local_90[8] = (void *)a2 + 108;
                    v6 = (void *)a2 + 108;
                    v7 = 0;
                    do {
                        v8 = v6->f0x2_8;
                        v9 = v6->f0x0_16;
                        if (((v9 != 0) & (v8 != 0)) != 1) goto continue_b13;
                        sub_140bb77e0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_90, v9, v8);
                        v10 = *(uint32_u *)local_90;
                        if (v10 == 0) goto continue_b13;
                        if ((v7 & 1) != 0) {
                            *(ptr_u *)local_90 = (void *)&g_146789c42;
                            sub_145352540((void *)a1 + 512, local_90, 64);
                        }
                        sub_140bb7810(&local_80, v10);
                        *(ptr_u *)local_90 = &local_80;
                        sub_145352540((void *)a1 + 512, local_90, 64);
                        v7 = 1;
                    continue_b13:
                        v6 = (void *)v6 + 4;
                    } while ((uint64_t)v6 != v5);
                    v4 = *(ptr_u *)&local_90[8];
                    if ((v7 & 1) != 0) {
                        v11 = a2->f0xc_8;
                        if (v11 != 0) {
                            sub_140bb7840(&local_80, "|PromptStyle=%d", v11);
                            *(ptr_u *)local_90 = &local_80;
                            sub_145352540((void *)a1 + 512, local_90, 64);
                        }
                    }
                }
                if ((uint64_t)a1 + 704 != (uint64_t)v4) {
                    v12 = a2->f0x84_32;
                    a1->f0x2d8_32 = v12;
                    if (v12 != 0) {
                        v13 = (int64_t)v12 << 2;
                        v14 = 0;
                        do {
                            v15 = (void *)a2 + v14;
                            v16 = (void *)a1 + v14;
                            *(uint8_t *)(v16 + 706) = *(uint8_t *)(v15 + 110);
                            *(uint16_u *)(v16 + 704) = *(uint16_u *)(v15 + 108);
                            *(uint8_t *)(v16 + 707) = 0;
                            v14 = v14 + 4;
                        } while (v13 != v14);
                    }
                }
                a1->f0x2dc_32 = 0;
                a1->f0x2f5_8 = a1->f0x2f5_8 | 2;
                return;
            }
        }
    }
    if (v2 != 0) {
        return;
    }
    a1->f0x2d8_32 = 0;
    a1->f0x200_8 = 0;
    a1->f0x2f5_8 = a1->f0x2f5_8 | 2;
    return;
}
