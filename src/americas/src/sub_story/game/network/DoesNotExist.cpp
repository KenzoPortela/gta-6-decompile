#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/DoesNotExist.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_1404e3010.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"
#include "americas/src/sub_story/game/physics/physics_140dbf850.h"
#include "americas/src/sub_story/game/network/network_1416de670.h"
#include "americas/src/sub_story/game/network/network_1416defd0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141bfe810.h"
#include "americas/src/sub_story/game/network/network_141d94490.h"
#include "americas/src/sub_story/game/task/ai_141e33d00.h"
#include "americas/src/sub_story/game/network/network_142097ba0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/stats/stats_143d9ad70.h"
#include "americas/src/sub_story/game/network/network_143dc7ec0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451180d0.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/network/network_14512a7d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/stats/stats_145763fc0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145912920.h"
#include "americas/src/sub_story/game/network/network_145bb8a70.h"

uint64_t class_146547050::vf2()
{
    uint32_t v1;
    uint16_t v2;

    v1 = this->f0x40_32;
    v2 = this->f0x28_16;
    if (v1 < 0 || v1 >= v2) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31ac0, 1, __noarg, 258, 0x615acdd9, 34, v1, v2);
        return 0;
    }
    *(uint32_u *)&g_149845688 = (uint32_t)sub_144e4ba80();
    return sub_143dc8d80(this);
}

void class_146547050::vf3()
{
    if (this->f0x38_16 != 0) {
        if ((uint8_t)sub_1451180d0(this->f0x8_32) != 0) {
            if ((uint8_t)sub_143dc8240(this->f0x8_32, ((struct s_1416df670_35 *)(this->f0x30_64)), this->f0x38_16) == 0) {
                sub_1402675a0(((uint64_t)(&g_146c31ac0)), 4, __noarg, 279, 0x33a71aab, 0);
            }
        }
    }
    return;
}

int8_t class_146547050::vf5()
{
    int32_t v1;

    v1 = this->f0x40_32 + 1;
    this->f0x40_32 = v1;
    return v1 < this->f0x28_16;
}

int8_t class_146547050__vf6(void)
{
    return sub_14512a7d0(*(uint32_u *)&g_149845688, *(uint32_u *)&g_149845680);
}

uint64_t class_146547050__vf8(void)
{
    uint64_t v1;

    v1 = sub_144e4ba80();
    *(uint32_u *)&g_149845688 = v1;
    return v1;
}

int32_t sub_143dc8240(uint64_t a1, struct s_143dc8240_1 *a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v11, v14, v15, v16, v17, v18, v19;
    uint32_t v8, v9, v12, v13, v20, v22, v23;
    struct class_14654e360 *v10, *v21;
    uint8_t local_68[16];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    if (__builtin_expect(!!((uint8_t)sub_143dc8650(a1) != 0), 1)) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if (a2 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31db8)), 1, 122, 0xae412686);
        return 0;
    }
    if (a3 == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31db8)), 1, 122, 0xae412686);
        return 0;
    }
    v1 = a3;
    v2 = (v1 * 24 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_68 - v2;
    v4 = 0;
    do {
        v5 = v3 + (uint64_t)(uint32_t)v4 * 24;
        v6 = v3 - 32;
        if ((uint8_t)sub_143dc8660(((struct s_140dbf850_33 *)(v5)), a2, 0) == 0) {
            *(uint32_u *)&local_68[12] = a2->f0x1c_32;
            v7 = sub_1416de670(a2);
            v8 = a2->f0xc_32;
            v9 = *(uint32_u *)&local_68[12];
            *(uint32_u *)(v3 - 24) = a2->f0x18_32;
            *(uint32_u *)v6 = v8;
            *(uint32_u *)(v3 - 16) = v7;
            *(uint32_u *)(v3 - 40) = 0x3333;
            *(uint32_u *)(v3 - 48) = 0x77335b81;
            *(uint32_u *)(v3 - 8) = v9;
            sub_1402675a0(((uint64_t)(&g_146c31db8)), 1, (uint8_t)v9, 138, __unset(stack_28), __unset(stack_30));
            *(uint32_u *)v5 = 0xffffffff;
            *(uint128_u *)(v5 + 4) = 0;
            *(uint32_u *)(v5 + 20) = 0;
        } else {
            v4 = (uint32_t)v4 + 1;
        }
        a2 = ((struct s_1416df670_35 *)(((char *)((void *)a2)) + 40));
        v1 = v1 - 1;
    } while (v1 != 0);
    if (__builtin_expect(!!((uint32_t)v4 == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1451180d0((uint32_t)a1) == 0) {
        return 0;
    }
    v10 = (struct class_14654e360 *)sub_141898770(0, 0x2778);
    if (v10 != NULL) {
        ((struct class_14654bdc0 *)((struct class_14654bdc0 *)v10))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 18, 0, 0);
        v10->vt = ((struct class_14654e360_vtbl *)((void *)&g_14654e360));
        v10->f0x2138_64 = (uint64_t)"pH";
        sub_141897a90(((struct class_1465b5bc0 *)(v10)));
        sub_141897a80(((struct s_140201750_32 *)(v10)));
        sub_141897a40(0);
        sub_141897a40(0);
        v11 = v3 - 16;
        *(uint32_u *)v11 = a3;
        if ((uint8_t)sub_143dc86b0(v10, (uint32_t)a1, 0x1010002, ((void *)(v3)), __unset(stack_28)) == 0) {
            v12 = v10->f0x110_32;
            v13 = ((uint32_t (*)(FD_ANYARGS))v10->vt->vf7)(v10);
            v10->vt->vf8(v10,   &v14);
            *(uint32_u *)(v3 - 8) = v12;
            *(uint32_u *)v11 = v13;
            *(uint32_u *)(v3 - 24) = 51;
            *(uint32_u *)v6 = 0xc61dc9c3;
            v15 = 4;
            v16 = 1656;
            v17 = v3 - 64;
            v18 = v12;
        } else {
            if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v10)), 0) != 0) {
                *(uint64_u *)local_68 = 0;
                sub_141897a40(0);
                *(ptr_u *)local_68 = v10;
                sub_141897a80(((struct s_140201750_32 *)(v10)));
                v19 = sub_141897aa0(local_68, 0);
                sub_141897a40(((struct s_140201750_32 *)(v10)));
                v20 = (v4 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v19 == 0) {
                    sub_141898a30(((struct class_14654bc50 *)(v10)), ((struct s_14007c4d0_32 *)(v10->f0xf0_64)), __noarg);
                    v21 = NULL;
                    goto L_b23;
                }
                v21 = v10;
                v10 = NULL;
                goto L_b23;
            }
            v22 = v10->f0x110_32;
            v23 = ((uint32_t (*)(FD_ANYARGS))v10->vt->vf7)(v10);
            v10->vt->vf8(v10,   &v14);
            *(uint32_u *)(v3 - 8) = v22;
            *(uint32_u *)v11 = v23;
            *(uint32_u *)(v3 - 24) = 51;
            *(uint32_u *)v6 = 0xcef5b52f;
            v15 = 4;
            v16 = 1657;
            v17 = v3 - 64;
            v18 = v22;
        }
        sub_1402675a0(v14, v15, __noarg, v16, __unset(stack_28), __unset(stack_30));
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v10->vt->vf8(v10))), 1, 1347, 0x95d970ee);
        v3 = v17 + 64;
        v20 = (v18 & 0xffffffffffffff00) | 1;
        sub_141898a30(((struct class_14654bc50 *)(v10)), ((struct s_14007c4d0_32 *)(v10->f0xf0_64)), __noarg);
        v21 = NULL;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v10 = NULL;
        v21 = NULL;
        v20 = (v4 & 0xffffffffffffff00) | 1;
    }
L_b23:
    sub_141897a40(((struct s_140201750_32 *)(v10)));
    sub_141897a40(((struct s_140201750_32 *)(v21)));
    if (v21 != NULL) {
        return v20;
    }
    *(uint32_u *)(v3 - 8) = 0;
    *(uint32_u *)(v3 - 16) = 0x60b92e38;
    sub_1402675a0(((uint64_t)(&g_146c31db8)), 4, __noarg, 150, __unset(stack_28), __unset(stack_30));
    return 0;
}

int8_t sub_143dc8650(uint8_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_143dc8d70(a1) ^ 1;
    return v1;
}

int32_t sub_143dc8660(struct s_143dc8660_0 *a1, struct s_143dc8660_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0xc_32;
    a1->f0x0_32 = v1;
    v2 = sub_1416de670(a2);
    a1->f0x4_32 = v2;
    a1->f0x10_8 = a3;
    a1->f0x8_64 = 0;
    if (v1 == -1) {
        return 0;
    }
    return sub_143dc8c00((uint32_t)v2);
}

int8_t sub_143dc86b0(struct class_14654e360 *a1, uint32_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3, v21, v23;
    struct s_143dc86b0_32 *v2;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v22, v24;
    struct s_1457d1ec0_0 *v13;
    int64_t v14;
    uint8_t local_1ad8[82];
    uint8_t local_1a86[30];
    uint8_t local_1a68[8];
    uint8_t local_1a60[6720];

    __chkstk();
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        v1 = a5;
        if (v1 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_145912920(a1, a2, a3)   != 0), 1)) {
                v2 = (struct s_143dc86b0_32 *)sub_1451181c0(a2, __noarg, __noarg);
                if ((uint8_t)sub_1450903f0(v2->f0x280_32) == 0) {
                    v3 = a1->f0x110_32;
                    v4 = a1->vt->vf7(a1);
                    a1->vt->vf8(a1,   &v5);
                    *(uint32_u *)&local_1ad8[48] = v4;
                    *(uint32_u *)&local_1ad8[56] = v3;
                    *(uint32_u *)&local_1ad8[32] = 0xa98ca386;
                    *(uint32_u *)&local_1ad8[40] = 51;
                    v6 = 4;
                    v7 = 79;
                } else {
                    v8 = ((uint64_t)(sub_142097ba0(v2)));
                    *(uint32_u *)&local_1a68[3] = 0x404b5b56;
                    *(uint32_u *)local_1a68 = 0x565f524e;
                    *(uint8_t *)&local_1a68[7] = 1;
                    v9 = 8;
                    do {
                        v10 = (uint64_t)local_1ad8 + v9;
                        *(uint8_t *)(v10 + 112) = (uint8_t)(v9 + 50) ^ *(uint8_t *)(v10 + 104);
                        v9 = v9 + 1;
                    } while (v9 != 15);
                    v11 = sub_141bfe810(a1, ((uint64_t)(local_1a60)), v8);
                    if (*(uint8_t *)&local_1a68[7] == 1) {
                        v12 = 0xfffffffffffffff9;
                        do {
                            *(uint8_t *)(local_1ad8 + v12 + 127) = 0;
                            v12 = v12 + 1;
                        } while (v12 != 0);
                    }
                    if (__builtin_expect(!!((uint8_t)v11 == 0), 0)) {
                        v13 = (struct s_1457d1ec0_0 *)&g_146c31db8;
                        v14 = 1;
                        v15 = 81;
                        v16 = 0x19f9e1f3;
                        sub_1457d1ec0(v13, v14, v15, v16);
                        return 0;
                    }
                    if ((uint8_t)sub_143dc8960(local_1a68, a4, v1) != 0) {
                        *(uint16_u *)&local_1ad8[80] = 439;
                        *(uint64_u *)&local_1ad8[64] = 0xc3c8dacec3c1cbc6;
                        *(uint64_u *)&local_1ad8[72] = 0xd8dac7f9c1c5deca;
                        v17 = 0;
                        do {
                            v18 = (uint64_t)local_1ad8 + v17;
                            *(uint8_t *)(v18 + 82) = (uint8_t)(v17 - 89) ^ *(uint8_t *)(v18 + 64);
                            v17 = v17 + 1;
                        } while (v17 != 17);
                        v19 = sub_141bfe810(a1, ((uint64_t)(local_1a86)), ((uint64_t)(local_1a68)));
                        if (*(uint8_t *)&local_1ad8[81] == 1) {
                            v20 = 0xffffffffffffffef;
                            do {
                                *(uint8_t *)(local_1ad8 + v20 + 99) = 0;
                                v20 = v20 + 1;
                            } while (v20 != 0);
                        }
                        if ((uint8_t)v19 == 0) {
                            v13 = (struct s_1457d1ec0_0 *)&g_146c31db8;
                            v14 = 1;
                            v15 = 85;
                            v16 = 0xa0c4ab78;
                            sub_1457d1ec0(v13, v14, v15, v16);
                            return 0;
                        }
                        return 1;
                    }
                    v21 = a1->f0x110_32;
                    v22 = a1->vt->vf7(a1);
                    a1->vt->vf8(a1,   &v5);
                    *(uint32_u *)&local_1ad8[56] = v21;
                    *(uint32_u *)&local_1ad8[48] = v22;
                    *(uint32_u *)&local_1ad8[40] = 51;
                    *(uint32_u *)&local_1ad8[32] = 0x6ce4d717;
                    v6 = 4;
                    v7 = 84;
                }
                sub_1402675a0(v5, v6, __noarg, v7, *(uint32_u *)&local_1ad8[32], *(uint32_u *)&local_1ad8[40]);
                return 0;
            }
            v23 = a1->f0x110_32;
            v24 = a1->vt->vf7(a1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(a1->vt->vf8(a1), 4, __noarg, 76, 0x8a2df3e7, 51, (uint32_t)v24, v23);
            v13 = (struct s_1457d1ec0_0 *)&g_146c31db8;
            v14 = 1;
            v15 = 76;
            v16 = 0xd4c6131;
        } else {
            v13 = (struct s_1457d1ec0_0 *)&g_146c31db8;
            v14 = 1;
            v15 = 74;
            v16 = 0x87fd7199;
        }
    } else {
        v13 = (struct s_1457d1ec0_0 *)&g_146c31db8;
        v14 = 1;
        v15 = 73;
        v16 = 0xa26e8462;
    }
    sub_1457d1ec0(v13, v14, v15, v16);
    return 0;
}

int8_t sub_143dc8960(void *a1, void *a2, uint32_t a3)
{
    struct s_1457d1ec0_0 *v1;
    uint64_t v2, v3, v5, v9, v10;
    uint32_t v4, v7, v8;
    void *v6;
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_80;
    uint8_t local_70[48];

    *(uint8_t *)a1 = 0;
    sub_1404e3010(((struct s_1404e3040_0 *)(local_70)));
    sub_1404e3040(((struct s_1404e3040_0 *)(local_70)), a1, 6720, 1);
    ((int8_t (*)(FD_ANYARGS))sub_1404e33d0)(local_70, 0, 0, 1);
    if ((uint8_t)sub_1404e4b00(((struct s_1404e3040_0 *)(local_70)), ((void *)("Achievements"))) == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31db8;
        v2 = 296;
        v3 = 0xca6acb50;
    } else {
        v4 = 0;
        v5 = a3;
        for (;;) {
            v6 = ((char *)(a2)) + 4;
            v7 = *(uint32_u *)v6;
            if (v7 == 0) {
                v8 = *(uint32_u *)a2;
                local_90 = 2;
                local_98 = 0xe85c270e;
                v9 = 306;
            } else if (v7 > 255) {
                v8 = *(uint32_u *)a2;
                local_80 = v7;
                local_90 = 50;
                local_98 = 0x9da4505;
                v9 = 307;
            } else {
                if ((uint8_t)sub_143dc8c00(v7) != 0) {
                    if ((uint8_t)sub_1404e33d0(((struct s_1404e3040_0 *)(local_70)), 0, 0) == 0) {
                        v1 = (struct s_1457d1ec0_0 *)&g_146c31db8;
                        v2 = 310;
                        v3 = 0x4b09f769;
                        sub_1457d1ec0(v1, 1, v2, v3);
                        return 0;
                    }
                    if ((uint8_t)sub_1404e4b80(((struct s_1404e3040_0 *)(local_70)), ((void *)("id")), *(uint32_u *)a2)   == 0) {
                        v1 = (struct s_1457d1ec0_0 *)&g_146c31db8;
                        v2 = 311;
                        v3 = 0x19dbc8e8;
                        sub_1457d1ec0(v1, 1, v2, v3);
                        return 0;
                    }
                    if ((uint8_t)sub_1404e39e0(((struct s_1404e3040_0 *)(local_70)), ((void *)("progress")), *(uint32_u *)v6)   == 0) {
                        v1 = (struct s_1457d1ec0_0 *)&g_146c31db8;
                        v2 = 312;
                        v3 = 0xfc829400;
                        sub_1457d1ec0(v1, 1, v2, v3);
                        return 0;
                    }
                    if ((uint8_t)sub_1404e3460(((struct s_1404e3040_0 *)(local_70))) == 0) {
                        v2 = 313;
                        break;
                    }
                    v4 = v4 + 1;
                    goto continue_b10;
                }
                v8 = *(uint32_u *)a2;
                local_80 = v7;
                local_90 = 50;
                local_98 = 0xb0961091;
                v9 = 308;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31db8, 1, __noarg, v9, local_98, local_90, v8);
        continue_b10:
            if (v5 == 1) {
                if ((uint8_t)sub_1404e3460(((struct s_1404e3040_0 *)(local_70))) == 0) {
                    v2 = 319;
                    break;
                }
                v10 = sub_1404e3460(((struct s_1404e3040_0 *)(local_70)));
                if (__builtin_expect(!!((uint8_t)v10 == 0), 1)) {
                    v2 = 320;
                    break;
                }
                if (v4 != 0) {
                    return 1;
                }
                sub_1402675a0(((uint64_t)(&g_146c31db8)), 4, __noarg, 322, 0x9482e6bd, 0);
                return 0;
            }
            a2 = ((char *)(a2)) + 24;
            v5 = v5 - 1;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146c31db8;
        v3 = 0xc0c8bc6c;
    }
    sub_1457d1ec0(v1, 1, v2, v3);
    return 0;
}

int8_t sub_143dc8c00(uint32_t a1)
{
    return a1 - 1 < 255;
}

uint64_t class_14654e360__vf7(void)
{
    return 0xc7be0dfd;
}

uint64_t class_14654e360__vf9(void)
{
    return (uint64_t)&g_1498c1220;
}

void *class_14654e360__vf22(uint64_t a1, void *a2)
{
    v256_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_88[40];
    uint8_t local_60[45];
    uint8_t local_33[43];

    v1 = *(v256_u *)&g_14654e450;
    *(uint32_u *)&local_60[40] = 0x8ffdf9e2;
    *(v256_u *)&local_60[8] = v1;
    *(uint8_t *)&local_60[44] = 1;
    v2 = 0;
    do {
        v3 = (uint64_t)local_88 + v2;
        *(uint8_t *)(v3 + 85) = (uint8_t)(v2 + 108) ^ *(uint8_t *)(v3 + 48);
        v2 = v2 + 1;
    } while (v2 != 36);
    *(ptr_u *)local_60 = local_33;
    sub_144dac8f0(a2, local_60, 128);
    if (*(uint8_t *)&local_60[44] == 1) {
        v4 = 0xffffffffffffffdc;
        do {
            *(uint8_t *)(local_88 + v4 + 121) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    return a2;
}

uint64_t class_14654e360::vf28(struct s_143da5aa0_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_143da5f80(a2, ((void *)("AuthenticationFailed")), ((void *)("Ticket")));
    if ((uint8_t)v1 != 0) {
        v2 = 6;
        *(uint32_u *)a4 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a2, ((void *)("DoesNotExist")), ((void *)("Achievement")));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 8;
    } else {
        v1 = sub_143da5f80(a2, ((void *)("DoesNotExist")), ((void *)("PlayerAccount")));
        if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
            v2 = 9;
        } else {
            v1 = sub_143da5f80(a2, ((void *)("DoesNotExist")), ((void *)("RockstarAccount")));
            if ((uint8_t)v1 == 0) {
                v1 = sub_1457d1ec0(((struct s_1400554e0_0 *)(this->vt->vf8(this))), 5, 108, 0x4999c9fd);
                v2 = 0xffffffff;
            } else {
                v2 = 10;
            }
        }
    }
    *(uint32_u *)a4 = v2;
    return v1;
}

int8_t sub_143dc8d70(uint8_t a1)
{
    return sub_141d94490(a1, &g_149848be6);
}

uint64_t sub_143dc8d80(struct class_146547050 *a1)
{
    uint64_t v1;
    void *v2, *v3, *v4;

    v2 = (void *)a1->f0x20_64;
    v1 = a1->f0x40_32;
    v3 = (void *)sub_145bb8ac0();
    v4 = ((char *)(v2)) + v1 * 40;
    return VCALL(v3, 6)(v3, a1->f0x8_32, *(uint32_u *)(((char *)(v4)) + 16), *(uint32_u *)(((char *)(v4)) + 20), ((char *)((void *)a1)) + 16);
}
