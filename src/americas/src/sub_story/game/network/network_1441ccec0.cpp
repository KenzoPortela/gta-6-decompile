#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441ccec0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_140873750.h"
#include "americas/src/sub_story/game/animation/animation_141d5af00.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_142985e90.h"
#include "americas/src/sub_story/game/network/network_143dcbe90.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_1441ccbb0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_145268620.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_1441ccec0(void)
{
    uint8_t v1;
    uint64_t v2, v3;

    v1 = *(uint8_t *)&g_1499ffa8d;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)v1 << 8;
        v3 = 0;
        do {
            *(uint16_u *)(g_1499ffb5c + v3) = 50;
            *(uint16_u *)(g_1499ffa90 + v3) = 50;
            v3 = v3 + 256;
        } while (v2 != v3);
    }
    *(uint16_u *)&g_1499ffa8c = 5;
    return v2;
}

int32_t sub_1441ccf10(void)
{
    *(uint64_u *)&g_149a2ee48 = 32;
    *(uint64_u *)&g_149a2ee20 = 32;
    *(uint64_u *)&g_149a2edf8 = 32;
    *(uint64_u *)&g_149a2edd0 = 32;
    *(uint64_u *)&g_149a23234 = 0x5dc1;
    *(uint64_u *)&g_149a176a8 = 0x5dc1;
    *(uint64_u *)&g_149a0bb1c = 0x5dc1;
    *(uint64_u *)&g_1499fff90 = 0x5dc1;
    return 0x5dc1;
}

uint64_t sub_1441ccf60(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a2ee98))->dtor();
}

uint64_t sub_1441ccf70(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    return VCALL(a1, 24)(a1, a2, a3, 0, a4, "Instance Id", 0, 0);
}

int8_t sub_1441ccfb0(void *a1, uint64_t a2, void *a3)
{
    uint16_t v1, v3;
    uint32_t v2, v4, v5, v16, v24, v25, v26, v27, v30, v35, v36, v37;
    uint64_t v6, v7, v8, v9, v10, v12, v13, v14, v15, v17, v20, v21, v22, v28, v32, v33, v34, v38;
    void *v11, *v18, *v19, *v29, *v31;
    uint8_t v23;
    uint32_t local_84;
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = *(uint16_u *)&g_149a36ae4;
    if (v1 == 0xffff) {
        *(uint16_u *)&g_149a36ae4 = 0;
        v2 = 0;
        v3 = 0;
    } else {
        v2 = (uint64_t)v1 + 1;
        v3 = v1;
    }
    v4 = 0;
    for (;;) {
        v5 = (uint16_t)v2 > 9 ? 0 : v2;
        v6 = (uint64_t)(uint16_t)v5 * 3172;
        v7 = v6 + (uint64_t)g_149a2eefc;
        v8 = v6 + (uint64_t)g_149a2ef00;
        if (__builtin_expect(!!(*(uint32_u *)v8 != 1), 1)) {
            v9 = v6 + (uint64_t)g_149a2ef04;
            *(uint32_u *)v9 = 0;
            *(uint32_u *)v8 = 0;
            v10 = v6 + (uint64_t)g_149a2ef0a;
            *(uint8_t *)v10 = 0;
            v11 = ((char *)((void *)g_149a2ef4a)) + v6;
            *(uint8_t *)v11 = 0;
            v12 = v6 + (uint64_t)g_149a2f34a;
            *(uint8_t *)v12 = 0;
            v13 = v6 + (uint64_t)g_149a2f74a;
            *(uint8_t *)v13 = 0;
            v14 = v6 + (uint64_t)g_149a2fb4c;
            *(uint32_u *)v14 = 0;
            *(ptr_u *)local_80 = a1;
            local_84 = a2;
            v15 = v6 + (uint64_t)g_149a2ef08;
            v16 = *(uint32_u *)v15 + 1;
            *(uint16_u *)v15 = v16;
            *(uint32_u *)v7 = 0xfffffffe;
            v17 = v6 + (uint64_t)g_149a2fb5c;
            *(uint32_u *)v17 = 0;
            v18 = ((char *)((void *)g_149a2fb50)) + v6;
            *(uint64_u *)v18 = 0;
            v19 = ((char *)((void *)g_149a2fb58)) + v6;
            *(uint16_u *)v19 = 0;
            if (__builtin_expect(!!(*(uint32_u *)v8 != 1), 1)) {
                *(uint32_u *)v17 = a2;
                *(uint32_u *)(g_149a2fb54 + v6) = 3;
                *(uint32_u *)&local_80[12] = v16;
                *(uint32_u *)v7 = 0xfffffffe;
                v20 = strlen(a1);
                *(ptr_u *)&local_80[24] = a3;
                if ((int32_t)v20 >= 1) {
                    v21 = (uint32_t)v20 & 0x7fffffff;
                    *(uint64_u *)&local_80[16] = v10;
                    *(uint64_u *)&local_60[24] = v12;
                    *(uint64_u *)&local_60[16] = v8;
                    *(uint64_u *)&local_60[8] = v14;
                    v22 = 1;
                    for (;;) {
                        v23 = *(uint8_t *)(((char *)(a1)) + v22 - 1);
                        if (v23 != 32) break;
                        if (v22 < v21) {
                            v22 = v22 + 1;
                        } else {
                            break;
                        }
                    }
                    if (v23 != 32) {
                        if (*(uint8_t *)&g_149a36bf8 != 1) {
                            v24 = local_84;
                        } else {
                            *(uint64_u *)local_60 = 0;
                            v25 = (uint32_t)sub_142986500(a1, 3, v18, local_60);
                            *(uint32_u *)v7 = v25;
                            if (v25 != 1) {
                                v26 = *(uint32_u *)v18;
                                if (((uint8_t)v26 & 1) != 0) {
                                    sub_144dac8f0(((void *)(*(uint64_u *)&local_80[16])), local_60, 64);
                                }
                                v27 = *(uint32_u *)v17;
                                if (__builtin_expect(!!(((uint8_t)v27 & 2) == 0), 0)) {
                                    v24 = v27;
                                } else {
                                    sub_144dac8f0(v11, local_80, 1024);
                                    sub_1429874c0(v11, *(uint32_u *)v18);
                                    v24 = *(uint32_u *)v17;
                                }
                                *(uint32_u *)v9 = (uint32_t)-(int32_t)((v26 & 1) == 0) | 0x1d;
                                *(uint32_u *)v8 = 2;
                                if (((uint8_t)v24 & 3) == 0) {
                                    a3 = *(ptr_u *)&local_80[24];
                                    break;
                                }
                            } else {
                                *(uint32_u *)v9 = 0;
                                *(uint32_u *)v8 = 3;
                                v24 = *(uint32_u *)v17;
                            }
                        }
                        if ((v24 & 0x19) == 24) {
                            a3 = *(ptr_u *)&local_80[24];
                            break;
                        }
                        v28 = sub_145268620();
                        if ((uint32_t)v28 <= 3) {
                            v29 = *(ptr_u *)&local_60[24];
                            v30 = v24 & 2;
                            v31 = (void *)(v30 == 0 ? 0 : v13);
                            sub_144dac8f0(v29, local_80, 1024);
                            if ((*(uint8_t *)v17 & 0x20) == 0) {
                                sub_142987cd0(v29);
                            }
                            v32 = *(uint64_u *)&local_60[16];
                            v33 = *(uint64_u *)&local_80[16];
                            *(uint8_t *)(g_149a2fb59 + v6) = 1;
                            v34 = sub_143dcbe90((uint32_t)v28, v29, v33, v19, *(uint64_u *)&local_60[8], ((uint64_t)(v31)), v30 << 9, v32);
                            a3 = *(ptr_u *)&local_80[24];
                            if ((uint8_t)v34 != 0) break;
                            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4720)), 1, 473, 0x99332e2a);
                            v3 = *(uint16_u *)&g_149a36ae4;
                            a2 = local_84;
                            goto L_b5;
                        }
                        if (*(uint32_u *)v7 != 1 || (v24 & 1) != 0) {
                            *(uint32_u *)v9 = 0xffffffff;
                            v35 = 2;
                        } else {
                            *(uint8_t *)v19 = 1;
                            *(uint32_u *)v9 = 0;
                            v35 = 3;
                        }
                        *(uint32_u *)v8 = v35;
                        a3 = *(ptr_u *)&local_80[24];
                        break;
                    }
                }
                sub_144dac8f0(v11, local_80, 1024);
                *(uint32_u *)v9 = 0;
                *(uint32_u *)v8 = 3;
                *(uint8_t *)v19 = 1;
                *(uint32_u *)v7 = 1;
                a3 = *(ptr_u *)&local_80[24];
                break;
            }
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4720)), 1, 473, 0x99332e2a);
            v3 = *(uint16_u *)&g_149a36ae4;
            a2 = local_84;
        }
    L_b5:
        v36 = v5 + 1;
        if ((uint16_t)v36 != v3) goto continue_1441cd01a;
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4720)), 4, 488, 0xb39bb57a);
        return 0;
    continue_1441cd01a:
        v37 = v4 + 1;
        if ((uint16_t)v37 == 10) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4720)), 4, 488, 0xb39bb57a);
            return 0;
        }
        v2 = v36;
        v4 = v37;
    }
    v38 = sub_140873750((uint16_t)v5, *(uint32_u *)&local_80[12]);
    *(uint32_u *)a3 = v38;
    *(uint16_u *)&g_149a36ae4 = v5;
    return 1;
}

int32_t sub_1441cd3a0(uint32_t a1)
{
    struct s_1441cd3a0_32 *v1;
    uint64_t v2, v7;
    uint32_t v3, v4, v5, v6, v8;

    v1 = (struct s_1441cd3a0_32 *)sub_1441cd450(a1);
    if (v1 == NULL) {
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | 3;
    } else {
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | 2;
        v3 = v1->f0x4_32;
        if (__builtin_expect(!!(v3 == 1), 1)) {
            return v2;
        }
        v4 = v1->f0xc54_32;
        if (v1->f0xc5d_8 != 1) {
            v5 = v4;
        } else {
            v6 = v4 & 0xfffffffe;
            v2 = v6;
            v5 = (v1->f0xc60_8 & 0x20) != 0 ? v6 : v4;
        }
        v7 = (v2 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            return v7;
        }
        if (v3 != 2) {
            if (v3 != 3) {
                return (v7 & 0xffffffffffffff00) | 255;
            }
            if (__builtin_expect(!!(v1->f0xc5c_8 != 0), 0)) {
                return 0;
            }
        }
        v8 = v1->f0x8_32;
        if (v8 == 29) {
            return v7;
        }
        if (v8 != 32) {
            if (__builtin_expect(!!(v1->f0x0_32 != 1 || ((v1->f0xc60_32 & 1) | v1->f0xc50_32) != 0), 0)) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4720)), 4, 282, 0xf4efa7f4);
                v7 = __clobbered_rcx;
                return (v7 & 0xffffffffffffff00) | 255;
            }
            return 0;
        }
        v2 = (v2 & 0xffffffffffffff00) | 4;
    }
    return v2;
}

void *sub_1441cd450(uint32_t a1)
{
    uint16_t v1, v2;
    void *v3;
    uint64_t v4;
    uint16_t local_14;
    uint16_t local_12;

    local_12 = 0xffff;
    local_14 = 0;
    sub_1441cd4c0(a1, &local_12, &local_14);
    v1 = local_12;
    v2 = local_14;
    if (((v2 != 0) & (v1 < 10)) != 1) {
        v3 = NULL;
    } else {
        v4 = (uint64_t)v1 * 3172;
        v3 = (void *)(*(uint16_u *)(g_149a2ef08 + v4) == v2 ? v4 + (uint64_t)g_149a2eefc : 0);
    }
    return v3;
}

void sub_1441cd4c0(uint32_t a1, void *a2, void *a3)
{
    *(uint16_u *)a2 = a1;
    *(uint16_u *)a3 = (uint16_t)(a1 >> 16);
    return;
}

uint64_t sub_1441cd4d0(void *a1, uint32_t a2, void *a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4720;
        v2 = 1;
        v3 = 562;
        v4 = 0x9e67e4ec;
    } else {
        if ((uint32_t)strlen(a1) <= 1024) {
            return sub_1441ccfb0(a1, a2, a3);
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4720;
        v2 = 4;
        v3 = 570;
        v4 = 0xf6bb32ca;
    }
    return sub_1457d1ec0(v1, v2, v3, v4);
}

int32_t sub_1441cd550(uint32_t a1)
{
    return sub_1441cd3a0(a1);
}
