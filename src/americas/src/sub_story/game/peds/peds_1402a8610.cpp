#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140204900.h"
#include "americas/src/sub_story/game/physics/physics_1402c0c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/peds/peds_141fcb2d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/peds/peds_1451775c0.h"
#include "americas/src/sub_story/game/peds/peds_145177620.h"
#include "americas/src/sub_story/game/peds/peds_145177640.h"
#include "americas/src/sub_story/game/peds/peds_1451776c0.h"
#include "americas/src/sub_story/game/peds/peds_145177890.h"
#include "americas/src/sub_story/game/peds/peds_145177af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456ad880.h"
#include "americas/src/sub_story/game/peds/peds_1456ad8b0.h"
#include "americas/src/sub_story/game/peds/peds_145edbb30.h"

int8_t sub_1402a8610(void)
{
    sub_1402a8620();
    return 1;
}

void sub_1402a8620(void)
{
    uint64_t v1, v2;
    struct s_1402a8620_33 *v3;
    uint32_t v4, v6;
    void *v5, *v7, *v9;
    struct s_1402a8620_34 *v8;

    sub_145177af0();
    v1 = *(uint32_u *)(*(uint64_u *)&g_14a02cf00 + 12);
    v2 = (int64_t)*(int32_u *)&g_14a210d10 * 1352;
    *(uint32_u *)&g_14875a06c = 0;
    v3 = ((struct s_1402a8620_33 *)(*(ptr_u *)(g_1497dfe58 + v2 + v1 * 24 + 528)));
    v4 = v3->f0x414_32 + v3->f0x24_32;
    if (__builtin_expect(!!(*(uint32_u *)&g_14875a068 < v4), 0)) {
        v5 = (void *)sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5));
        v6 = *(uint32_u *)&g_14875a06c;
        v7 = *(ptr_u *)&g_14875a070;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v5, v7, ((uint64_t)v6 << 3) + ((uint64_t)v6 << 5));
        }
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        *(ptr_u *)&g_14875a070 = v5;
        *(uint32_u *)&g_14875a068 = v4;
    }
    v8 = (struct s_1402a8620_34 *)sub_1407feb00(((struct s_1407feb00_0 *)(*(uint64_u *)&g_14875b5a0)));
    if (__builtin_expect(!!(v8 != NULL && v8->f0x30_8 == 3), 0)) {
        sub_1402a8730(((struct s_1402a8730_0 *)(v8->f0x28_64)));
    }
    v9 = ((char *)((void *)v3)) + 1008;
    sub_1451775c0(v3);
    sub_1451775c0(((struct s_1402a8620_33 *)(v9)));
    sub_1451776c0(); return;
}

void sub_1402a8720(struct s_1402a8730_0 *a1)
{
    if (a1 != NULL) {
        sub_1402a8730(a1); return;
    }
    return;
}

void sub_1402a8730(struct s_1402a8730_0 *a1)
{
    struct s_1402a8730_32 *v1;
    uint16_t v2;
    struct s_1402a8730_33 *v3;
    int32_t v4;
    uint8_t v5;
    void *v6, *v9, *v15, *v17, *v18;
    uint32_t v7, v10, v11, v12, v14;
    uint64_t v8, v13, v16;
    uint8_t local_4a;
    uint8_t local_49[1];
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_1402a8730_32 *)VCALL(a1, 35)(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xd8_16;
    if (v2 == 0xffff) {
        return;
    }
    v3 = (struct s_1402a8730_33 *)sub_144ed9020(v2);
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3)   != 0 || v3->f0x48_64 != 0), 0)) {
        return;
    }
    v4 = v1->f0x380_32;
    if (v4 == -1) {
        sub_145177890(v3, 0); return;
    }
    v5 = a1->f0x2ec_8;
    if (v5 > 1) {
        sub_145177890(v3, 0); return;
    }
    if (__builtin_expect(!!(v4 < 0), 0)) {
        v6 = (void *)v1->f0x30_64;
        v7 = 0;
    } else {
        v6 = (void *)v1->f0x30_64;
        v8 = sub_145177640(((void *)(v1->f0x10_64)), (uint32_t)v4, ((struct s_1402a8970_0 *)(((char *)(v6)) + (uint64_t)(uint32_t)v4 * 80)), v5);
        if ((uint8_t)v8 > 1) {
            sub_145177890(v3, 0); return;
        }
        v7 = v8;
    }
    sub_1402a8970(((struct s_1402a8970_0 *)(((char *)(v6)) + (uint64_t)(uint32_t)v4 * 80)), v5, &local_40, &local_48, ((uint64_t)(&local_4a)), ((uint64_t)(local_49)));
    v9 = (void *)local_40;
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        sub_145177890(v3, 0);
        return;
    }
    v10 = v3->f0x14_32;
    if (__builtin_expect(!!(v10 == 0 || v3->f0x98_8 != (uint8_t)v7), 0)) {
        sub_1402a8b20(((void *)(v1->f0x20_64)), &local_48, (uint32_t)v4);
        sub_1402a8c00(v3, local_48, v7);
        v11 = v3->f0x14_32;
    } else {
        v11 = v10;
    }
    if (v11 != 1) {
        return;
    }
    sub_1402a8a80(v3);
    v12 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(uint8_t)v7 << 2) + 200);
    if ((~v12 & 0x3fffff) == 0) {
        v13 = 0;
    } else {
        v13 = ((uint64_t)(sub_145177620(v12)));
    }
    v14 = *(uint32_u *)&g_14875a06c;
    v15 = *(ptr_u *)(((char *)(v9)) + ((uint64_t)local_4a << 3) + 80);
    if (v14 == *(uint32_u *)&g_14875a068) {
        sub_145edbb30((v14 > 1 ? v14 >> 1 : 1) + v14);
        v16 = *(uint32_u *)&g_14875a06c;
    } else {
        v16 = v14;
    }
    v17 = *(ptr_u *)&g_14875a070;
    *(uint32_u *)&g_14875a06c = v16 + 1;
    v18 = ((char *)(v17)) + (uint64_t)(uint32_t)v16 * 40;
    *(uint64_u *)v18 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)*(uint64_u *)v15 + 8);
    *(ptr_u *)(((char *)(v18)) + 8) = v3;
    *(uint64_u *)(((char *)(v18)) + 16) = v13;
    *(uint64_u *)(((char *)(v18)) + 24) = 0;
    *(uint8_t *)(((char *)(v18)) + 32) = v7;
    return;
}

void sub_1402a8970(struct s_1402a8970_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v11, *v16;
    bool v3;
    uint64_t v4, v5, v8, v12, v17;
    uint8_t v6, v7, v9, v13;
    uint32_t v10, v14, v15;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a2 == 0;
    if (v3) {
        v4 = a1->f0x30_64;
        if (v4 != 0) {
            *(uint64_u *)a3 = v4;
            v5 = a1->f0x38_64;
            v6 = 1;
            *(uint64_u *)a4 = v5;
            v7 = 0;
            goto L_b19;
        }
    } else if (a2 >= 3) goto L_1402a89e8;
    v8 = a1->f0x18_64;
    if (v8 != 0) {
        v9 = a1->f0x4b_8 & 2;
        *(uint64_u *)a3 = v8;
        v10 = v9 == 0 ? (uint32_t)a2 : (uint32_t)(a2 == 2);
        *(uint64_u *)a4 = a1->f0x20_64;
        if ((uint8_t)v10 == 0) {
            v7 = 0;
            v6 = 0;
            goto L_b19;
        }
        v11 = *(ptr_u *)a3;
        v7 = v10;
        do {
            if (*(uint64_u *)(((char *)(v11)) + ((uint64_t)v7 << 3) + 80) != 0) {
                v6 = 0;
                goto L_b19;
            }
            v7 = v7 - 1;
        } while (v7 != 0);
        v7 = 0;
        v6 = 0;
        goto L_b19;
    }
L_1402a89e8:
    v12 = a1->f0x0_64;
    if (((v12 == 0) | (a2 > 3)) == 0) {
        v13 = a1->f0x4b_8;
        *(uint64_u *)a3 = v12;
        v14 = (v13 & 2) == 0 ? (uint32_t)a2 : (v3 ? 0 : (uint32_t)(uint8_t)(a2 - 1));
        *(uint64_u *)a4 = a1->f0x8_64;
        v15 = (v13 & 4) == 0 ? v14 : ((uint8_t)v14 < 2 ? 0 : (uint32_t)(uint8_t)((uint8_t)v14 - 2));
        if ((uint8_t)v15 == 0) {
            v6 = 0;
            v7 = 0;
        } else {
            v16 = *(ptr_u *)a3;
            v7 = v15;
            do {
                if (*(uint64_u *)(((char *)(v16)) + ((uint64_t)v7 << 3) + 80) != 0) {
                    v6 = 0;
                    goto L_b19;
                }
                v7 = v7 - 1;
            } while (v7 != 0);
            v7 = 0;
            v6 = 0;
        }
    } else {
        *(uint64_u *)a3 = 0;
        v17 = 0;
        v6 = 0;
        *(uint64_u *)a4 = v17;
        v7 = 0;
    }
L_b19:
    *(uint8_t *)v1 = v7;
    *(uint8_t *)v2 = v6;
    return;
}

void sub_1402a8a80(struct s_1402a8a80_0 *a1)
{
    struct s_1402a8a80_32 *v1;
    uint32_t v2, v3;
    uint8_t v4, v5;

    if (a1->f0x14_32 == 1) {
        v1 = (struct s_1402a8a80_32 *)sub_144e333d0(16, 1, 1, 1);
        a1->f0x48_64 = (uint64_t)v1;
        v2 = a1->f0x20_32;
        v1->f0x0_32 = (uint32_t)sub_144ed9050(a1->f0x50_32);
        v1->f0x4_32 = ((uint64_t)v2 << 3) + 28;
        v1->f0x8_32 = ((uint64_t)(v2 * 3) << 2) + 28;
        v1->f0xc_32 = 1;
        a1->f0x38_64 = a1->f0x28_64;
        v3 = a1->f0x30_32;
        a1->f0x40_32 = v3;
        v4 = a1->f0x99_8;
        v5 = (v4 & 0xfd) | ((uint8_t)((((uint64_t)v3 & 0xffffffffffffff00) | v4) << 1) & 2);
        a1->f0x99_8 = (v4 & 1) == 0 ? (uint32_t)v5 : (uint32_t)(v5 & 0xfe);
    }
    return;
}

void sub_1402a8b20(void *a1, void *a2, uint32_t a3)
{
    *(uint64_u *)a2 = *(uint64_u *)*(uint64_u *)(((char *)(a1)) + (uint64_t)a3 * 272 + 88);
    return;
}

void sub_1402a8b40(uint32_t a1)
{
    uint64_t v1, v2, v7, v13, v14;
    uint32_t v3, v4, v5, v6, v8, v9, v10, v11, v15;
    bool v12;

    v1 = (uint64_t)a1 * 20;
    v2 = *(uint64_u *)&g_14875b5b0 + v1 + 4;
    v3 = atomic_add32(v2, 0xffffffff);
    if (v3 != 1) {
        return;
    }
    *(uint8_t *)(*(uint64_u *)&g_14875b5b0 + v1 + 16) = 1;
    v4 = *(uint32_u *)&g_14875b5e8;
    if (v4 == 0) {
        return;
    }
    if (*(uint32_u *)&g_14875b5f0 - *(uint32_u *)&g_14875b5ec == v4) {
        return;
    }
    if (*(uint32_u *)&g_14875b5f0 - *(uint32_u *)&g_14875b5ec >= v4) {
        return;
    }
    v5 = v4;
    do {
        v6 = v5 - 1;
        v7 = *(uint32_u *)&g_14875b5f0;
        for (;;) {
            v8 = *(uint32_u *)(*(uint64_u *)&g_14875b5f8 + ((uint64_t)((uint32_t)v7 & v6) << 2));
            if (v8 != (uint32_t)v7) {
                v9 = *(uint32_u *)&g_14875b5f0;
                if (v8 < (uint32_t)v7) break;
                v7 = v9;
            } else {
                v10 = v7 + 1;
                v11 = atomic_cas32((uint64_t)&g_14875b5f0, (uint32_t)v7, v10);
                v12 = (uint32_t)v7 == v11;
                v13 = v12 ? v7 : (uint64_t)v11;
                if ((uint32_t)v7 == v11) {
                    v14 = (uint64_t)((uint32_t)v13 & v6) << 2;
                    *(uint32_u *)(*(uint64_u *)&g_14875b600 + v14) = a1;
                    *(uint32_u *)(*(uint64_u *)&g_14875b5f8 + v14) = v10;
                    return;
                }
                v7 = v13;
            }
        }
        v15 = *(uint32_u *)&g_14875b5e8;
        v5 = v15;
    } while (v9 - *(uint32_u *)&g_14875b5ec < v5);
    return;
}

void sub_1402a8c00(struct s_1402a8c00_0 *a1, uint64_t a2, uint32_t a3)
{
    bool v1;
    struct s_1402a8c00_32 *v2;
    uint32_t v3, v4, v6, v8, v9, v10, v11, v13, v14;
    void *v5, *v7, *v18;
    struct s_1402a8c00_33 *v12;
    struct s_1402a8c00_35 *v15, *v16, *v17;
    uint32_t local_34;
    uint64_t local_30;

    sub_145177890(a1, 0);
    v1 = (uint8_t)a3 == 0;
    v2 = ((struct s_14005c700_43 *)(*(ptr_u *)(v1 ? (uint64_t)&a1->f0x18_64 : a1->f0x18_64 + 64)));
    if (v2 != NULL) {
        v3 = v2->f0x18_32;
        v4 = *(uint32_u *)(*(uint64_u *)&g_147bdefe8 + ((uint64_t)(v3 % *(uint32_u *)&g_147bdeff0) << 2));
        if (v4 != -1) {
            v5 = *(ptr_u *)&g_147bdefd8;
            v6 = v4;
            for (;;) {
                v7 = ((char *)(v5)) + (uint64_t)v6 * 12;
                if (*(uint32_u *)v7 == v3) break;
                v8 = *(uint32_u *)(((char *)(v7)) + 8);
                if (v8 == -1) goto L_b19;
                v6 = v8;
            }
            v9 = *(uint32_u *)(((char *)(v7)) + 4);
            if (v9 != -1) {
                v10 = v9 & 0x3fffff;
                if (v10 != 0x3fffff) {
                    v11 = ((*(uint32_u *)&g_147bdef64 & 0x3f) << 22) | v10;
                    v12 = ((struct s_1402a8c00_33 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_147bdef58)), v11)));
                    a1->f0x60_64 = (uint64_t)v12;
                    if (v12 != NULL) {
                        v13 = *(uint32_u *)(v12->f0x10_64 + 8) >> 1;
                        a1->f0x20_32 = v13;
                        v14 = (uint32_t)sub_1402a8db0(v13);
                        a1->f0x50_32 = v14;
                        if (v14 != -1) {
                            sub_1402a8dd0(&local_30, (uint8_t)a3 + a2);
                            v15 = (struct s_1402a8c00_35 *)a1->f0x68_64;
                            v16 = (struct s_1402a8c00_35 *)local_30;
                            a1->f0x68_64 = (uint64_t)v16;
                            if (v15 != NULL) {
                                VCALL(v15, 2)(v15);
                                v16 = (struct s_1402a8c00_35 *)a1->f0x68_64;
                            }
                            if (v16 != NULL) {
                                if (v16->f0x10_64 == 0) {
                                    sub_1456ad960(v16, a1->f0x20_32);
                                    v17 = (struct s_1402a8c00_35 *)a1->f0x68_64;
                                    if (v17 == NULL || v17->f0x10_64 == 0) goto L_b19;
                                }
                                if (v1) {
                                    sub_1402a8fa0(a1, v2->f0x14_32);
                                }
                                v18 = ((char *)((void *)a1)) + 88;
                                sub_1451d0a60(&local_34, v11, *(uint32_u *)&g_147bdef64);
                                sub_144fefc40(v18, local_34, (__clobbered_r8 & 0xffffffffffff0000) | 32);
                                a1->f0x14_32 = 1;
                                a1->f0x98_8 = a3;
                                a1->f0x99_8 = a1->f0x99_8 | 1;
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
L_b19:
    sub_145177890(a1, 1);
    a1->f0x14_32 = 2;
    return;
}

int32_t sub_1402a8db0(uint64_t a1)
{
    return sub_1402c0c30(((struct s_1402c0c30_0 *)(&g_14875b5a8)), (uint32_t)(((uint64_t)(uint32_t)(a1 * 3) << 2) + 31) & 0xfffffffc);
}

void sub_1402a8dd0(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v18, v20;
    uint64_t v3, v5;
    void *v4, *v10, *v13, *v17;
    uint128_t v7, v11;
    struct class_14633a4d0 *v19;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];

    local_40 = a2;
    sub_1402a8f60(&local_48);
    v1 = *(uint32_u *)&g_147bdeef0;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v4 = *(ptr_u *)&g_147bdeef8;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = ((char *)(v4)) + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(((char *)(v13)) + (v15 << 4)) != a2) goto continue_1402a8ece;
                    v16 = (v9 << 4) | v15;
                    if (v16 == -1) goto break_b12;
                    v17 = *(ptr_u *)(((char *)(v4)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                    goto L_b7;
                continue_1402a8ece:
                    v18 = (v14 - 1) & v14;
                    v14 = v18;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b12:
    v19 = (struct class_14633a4d0 *)sub_144f97130(40);
    if (v19 != NULL) {
        ((struct class_14633a4d0 *)(v19))->ctor();
    }
    local_38 = (uint64_t)v19;
    sub_1456ad900(((struct s_1400155c0_1 *)(local_30)), &local_40, &local_38);
    sub_1456ad8b0(((struct s_1400155c0_1 *)(local_30)), &local_40);
    v20 = *(uint32_u *)&local_30[12];
    v17 = *(ptr_u *)(((v20 & 0xf) << 4) + ((uint64_t)(v20 >> 4) * 272 + *(uint64_u *)local_30) + 24);
L_b7:
    *(ptr_u *)a1 = v17;
    if (v17 != NULL) {
        VCALL(v17, 1)(v17);
    }
    sub_1402a8f50(((struct s_14002dec0_2 *)(local_48))); return;
}

void sub_1402a8f50(struct s_1402a8f50_0 *a1)
{
    a1->f0x20_8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
}

void sub_1402a8f60(void *a1)
{
    *(ptr_u *)a1 = (void *)&g_147bdeec8;
    sub_1402a8f80(((struct s_1402a8f80_0 *)(&g_147bdeec8))); return;
}

void sub_1402a8f80(struct s_1402a8f80_0 *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    a1->f0x20_8 = 1;
    return;
}

void sub_1402a8fa0(struct s_1402a8fa0_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v4;
    struct s_1406eb740_0 *v5;
    struct s_1406eb740_2 *v6;
    uint8_t local_68[8];
    uint8_t local_60[37];
    uint8_t local_34[12];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    if ((uint8_t)sub_1402a90b0(a2, ((char *)((void *)a1)) + 120, ((char *)((void *)a1)) + 128) != 0) {
        v1 = (uint64_t)(*(uint32_u *)(a1->f0x78_64 + 20) * 3) << 2;
        v2 = (v1 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v3 = (uint64_t)local_68 - v2;
        v4 = v3 - 32;
        memset(((void *)(v3)), 0, v1);
        *(uint64_u *)local_60 = v3;
        *(uint64_u *)&local_60[8] = v1;
        *(uint128_u *)&local_60[16] = 0;
        *(uint64_u *)&local_60[29] = 0;
        *(uint64_u *)(v3 - 16) = 0;
        *(uint8_t *)(v3 - 24) = 0;
        *(uint8_t *)(v3 - 40) = 0;
        *(uint8_t *)v4 = 39;
        *(uint32_u *)(v3 - 48) = 136;
        v5 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v1 >> 2, 4, 1, ((struct s_14006dc20_1 *)(local_60)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
        a1->f0x88_64 = (uint64_t)v5;
        if (v5 != NULL) {
            v6 = (struct s_1406eb740_2 *)a1->f0x90_64;
            *(uint64_u *)local_34 = 0xffffffff00000000;
            *(uint32_u *)&local_34[8] = 0;
            a1->f0x90_64 = ((uint64_t)(sub_1406eb740(v5, ((struct s_14005d3e0_1 *)(local_34)), v6)));
        }
    }
    return;
}

int32_t sub_1402a90b0(uint32_t a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v16, v17, v18, v20, v22, v23, v24, v25, v26, v30, v48,
        v50, v51, v53, v54, v55, v56, v57, v60, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v74,
        v75, v76, v78, v93, v94, v98, v99;
    void *v2, *v7, *v10, *v19, *v21, *v27, *v38, *v42, *v43, *v46, *v52, *v58, *v61, *v73, *v88, *v89,
        *v91, *v92, *v96, *v101;
    uint128_t v4, v8, v59, v97;
    uint64_t v14, v15, v28, v32, v33, v34, v35, v36, v37, v39, v40, v41, v44, v45, v47, v67, v77, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v90, v95, v100, v102;
    struct s_1402a90b0_32 *v29;
    struct s_1402a90b0_33 *v31;
    uint8_t v49;
    uint8_t local_d8[37];
    uint8_t local_b0[24];
    uint8_t local_98[48];
    uint128_t local_68;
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
    local_58 = xmm7;
    local_68 = xmm6;
    sub_141fcb2d0(local_b0);
    v1 = *(uint32_u *)&g_147bdef28;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147bdef30;
        v3 = v1 - 1;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = a1 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = ((char *)(v2)) + (uint64_t)v6 * 528;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = ((char *)(v7)) + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v10)) + (v12 << 5)) != a1) goto continue_1402a9154;
                    v13 = (v6 << 4) | v12;
                    if (v13 == -1) goto break_b10;
                    v14 = ((v12 & 0xf) << 5) + ((uint64_t)v2 + (uint64_t)(v13 >> 4) * 528);
                    *(uint64_u *)a2 = *(uint64_u *)(v14 + 32);
                    *(uint64_u *)a3 = *(uint64_u *)(v14 + 40);
                    v15 = a1;
                    v16 = (v15 & 0xffffffffffffff00) | 1;
                    sub_1402a8f50(((struct s_14002dec0_2 *)(*(uint64_u *)local_b0)));
                    return v16;
                continue_1402a9154:
                    v17 = (v11 - 1) & v11;
                    v11 = v17;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b10:
    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)local_98 = 0xfffffff;
    *(uint64_u *)&local_98[16] = 0;
    v18 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a1 % *(uint32_u *)&g_14abcc550) << 2));
    if (__builtin_expect(!!(v18 == -1), 0)) {
        sub_144fefc30(local_98);
        v16 = 0;
        sub_1402a8f50(((struct s_14002dec0_2 *)(*(uint64_u *)local_b0)));
        return v16;
    }
    v19 = *(ptr_u *)&g_14abcc538;
    v20 = v18;
    for (;;) {
        v21 = ((char *)(v19)) + (uint64_t)v20 * 12;
        if (*(uint32_u *)v21 == a1) break;
        v22 = *(uint32_u *)(((char *)(v21)) + 8);
        if (v22 == -1) {
            sub_144fefc30(local_98);
            v16 = 0;
            sub_1402a8f50(((struct s_14002dec0_2 *)(*(uint64_u *)local_b0)));
            return v16;
        }
        v20 = v22;
    }
    v23 = *(uint32_u *)(((char *)(v21)) + 4);
    if (v23 == -1) {
        sub_144fefc30(local_98);
        v16 = 0;
        sub_1402a8f50(((struct s_14002dec0_2 *)(*(uint64_u *)local_b0)));
        return v16;
    }
    v24 = v23 & 0x3fffff;
    if (v24 == 0x3fffff) {
        sub_144fefc30(local_98);
        v16 = 0;
        sub_1402a8f50(((struct s_14002dec0_2 *)(*(uint64_u *)local_b0)));
        return v16;
    }
    v25 = *(uint32_u *)&g_14abcc4c4;
    v26 = ((v25 & 0x3f) << 22) | v24;
    v27 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v26);
    if (v27 == NULL) {
        sub_144fefc30(local_98);
        v16 = 0;
        sub_1402a8f50(((struct s_14002dec0_2 *)(*(uint64_u *)local_b0)));
        return v16;
    }
    v28 = *(uint64_u *)v27;
    *(uint32_u *)&local_98[44] = a1;
    *(uint64_u *)&local_98[8] = v28;
    sub_1451d0a60(local_d8, v26, v25);
    sub_144fefc40(local_98, *(uint32_u *)local_d8, (__clobbered_r8 & 0xffffffffffff0000) | 32);
    v29 = ((struct s_1402a90b0_32 *)(*(ptr_u *)&local_98[8]));
    v30 = v29->f0x14_32;
    if (v30 == 0) {
        sub_144fefc30(local_98);
        v16 = 0;
        sub_1402a8f50(((struct s_14002dec0_2 *)(*(uint64_u *)local_b0)));
        return v16;
    }
    v31 = (struct s_1402a90b0_33 *)v29->f0x18_64;
    v32 = (uint64_t)((uint32_t)(((uint64_t)v31->f0x14_32 << 1) + 2) * v30 + 6) << 2;
    v33 = (v32 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v34 = (uint64_t)local_d8 - v33;
    *(uint32_u *)v34 = v30;
    *(uint32_u *)(v34 + 4) = __clobbered_r10;
    *(uint32_u *)(v34 + 8) = v29->f0x0_32;
    *(uint32_u *)(v34 + 12) = v29->f0x4_32;
    *(uint32_u *)(v34 + 16) = v29->f0x8_32;
    *(uint32_u *)(v34 + 20) = v29->f0xc_32;
    if (__clobbered_r10 == 0) {
        v35 = (uint64_t)v30 << 4;
        v36 = 0;
        v37 = 6;
        do {
            v38 = ((char *)((void *)v31)) + (v36 << 1);
            *(uint32_u *)(v34 + ((uint64_t)(uint32_t)v37 << 2)) = (*(uint32_u *)v38 << 16) | *(uint32_u *)(((char *)(v38)) + 4);
            v36 = v36 + 16;
            *(uint32_u *)(v34 + ((uint64_t)(uint32_t)(v37 + 1) << 2)) = *(uint32_u *)(((char *)(v38)) + 8);
            v37 = (uint32_t)v37 + 2;
        } while (v35 != v36);
    } else {
        v39 = (__clobbered_r10 << 1) + (__clobbered_r10 << 2);
        v40 = 0;
        v41 = 6;
        do {
            v42 = ((char *)((void *)v31)) + (v40 << 5);
            *(uint32_u *)(v34 + ((uint64_t)(uint32_t)v41 << 2)) = (*(uint32_u *)v42 << 16) | *(uint32_u *)(((char *)(v42)) + 4);
            *(uint32_u *)(v34 + ((uint64_t)(uint32_t)(v41 + 1) << 2)) = *(uint32_u *)(((char *)(v42)) + 8);
            v43 = *(ptr_u *)(((char *)(v42)) + 24);
            v44 = 0;
            v45 = (uint32_t)v41 + 2;
            do {
                v46 = ((char *)(v43)) + (v44 << 1);
                v41 = (uint32_t)v45 + 2;
                *(uint32_u *)(v34 + ((uint64_t)(uint32_t)v45 << 2)) = (*(uint32_u *)v46 << 16) | *(uint32_u *)(((char *)(v46)) + 4);
                v44 = v44 + 6;
                *(uint32_u *)(v34 + ((uint64_t)(uint32_t)(v45 + 1) << 2)) = *(uint32_u *)(((char *)(v46)) + 8);
                v45 = v41;
            } while (v39 != v44);
            v40 = v40 + 1;
        } while (v40 != v30);
    }
    *(uint64_u *)local_d8 = v34;
    *(uint64_u *)&local_d8[8] = v32;
    *(uint128_u *)&local_d8[16] = 0;
    *(uint64_u *)&local_d8[29] = 0;
    *(uint64_u *)(v34 - 16) = 0;
    *(uint8_t *)(v34 - 24) = 0;
    *(uint8_t *)(v34 - 40) = 0;
    *(uint8_t *)(v34 - 32) = 39;
    *(uint32_u *)(v34 - 48) = 8;
    v47 = ((uint64_t)(sub_140ad0ad0((uint32_t)v32 >> 2, 4, 1, ((struct s_14006dc20_1 *)(local_d8)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48))));
    *(uint64_u *)&local_98[16] = v47;
    *(uint64_u *)a2 = *(uint64_u *)&local_98[8];
    v48 = *(uint32_u *)&local_98[44];
    *(uint64_u *)a3 = v47;
    v49 = (uint8_t)v48 & 0x7f;
    *(uint32_u *)&local_98[36] = v48 >> 7;
    *(uint32_u *)&local_98[40] = ((uint64_t)v48 & 0xffffffffffffff00) | v49;
    v50 = v48;
    v15 = (uint64_t)&local_98[8];
    for (;;) {
        v51 = *(uint32_u *)&g_147bdef28;
        v52 = *(ptr_u *)&g_147bdef30;
        if (__builtin_expect(!!(v51 == 0), 0)) {
            v53 = 0;
            v54 = 0;
        } else {
            v55 = v51 - 1;
            v56 = *(uint32_u *)&local_98[36];
            for (;;) {
                v57 = v56 & v55;
                v58 = ((char *)(v52)) + (uint64_t)v57 * 528;
                v59 = *(uint128_t *)v58;
                v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16((uint128_t)v49, (uint128_t)v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v60 != 0), 1)) {
                    v61 = ((char *)(v58)) + 16;
                    v62 = (uint16_t)v60;
                    do {
                        v63 = ctz32(v62);
                        v15 = v63 << 5;
                        if (*(uint32_u *)(((char *)(v61)) + v15) != v50) goto continue_1402a94e6;
                        v64 = v51 << 4;
                        v65 = v63 | (v57 << 4);
                        if (v65 == v64) {
                            sub_144fefc30(local_98);
                            v16 = (v15 & 0xffffffffffffff00) | 1;
                            sub_1402a8f50(((struct s_14002dec0_2 *)(*(uint64_u *)local_b0)));
                            return v16;
                        }
                        v66 = v64 - 1;
                        v67 = v65;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v52)) + (uint64_t)((uint32_t)v67 >> 4) * 528 + ((uint32_t)v67 & 0xf)))) {
                                sub_144fefc30(local_98);
                                v16 = (v15 & 0xffffffffffffff00) | 1;
                                sub_1402a8f50(((struct s_14002dec0_2 *)(*(uint64_u *)local_b0)));
                                return v16;
                            }
                            if (v66 != (uint32_t)v67) {
                                v67 = (uint32_t)(v67 + 1);
                            } else {
                                break;
                            }
                        }
                        sub_144fefc30(local_98);
                        v16 = (v15 & 0xffffffffffffff00) | 1;
                        sub_1402a8f50(((struct s_14002dec0_2 *)(*(uint64_u *)local_b0)));
                        return v16;
                    continue_1402a94e6:
                        v68 = (v62 - 1) & v62;
                        v62 = v68;
                    } while (v62 != 0);
                }
                v69 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                if (v69 != 0) break;
                v56 = v57 + 1;
            }
            v70 = *(uint32_u *)&g_147bdef2c;
            if (__builtin_expect(!!(v70 != v51 * 1392 / 100), 1)) {
                v71 = ctz32(v69);
                v72 = (v57 << 4) | v71;
                *(uint8_t *)(((char *)(v58)) + v71) = *(uint32_u *)&local_98[40];
                *(uint32_u *)&g_147bdef2c = *(uint32_u *)&g_147bdef2c + 1;
                v73 = *(ptr_u *)&g_147bdef30;
                v74 = *(uint32_u *)&g_147bdef28 << 4;
                if (v72 == v74) {
                    v75 = v72;
                } else {
                    v75 = v72;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v73)) + (uint64_t)(v75 >> 4) * 528 + (v75 & 0xf)))) break;
                        v76 = v75 + 1;
                        if (v74 == v76) {
                            v75 = v74;
                            break;
                        }
                        v75 = v76;
                    }
                }
                v77 = ((v75 & 0xf) << 5) + ((uint64_t)v73 + (uint64_t)(v75 >> 4) * 528);
                *(uint32_u *)(v77 + 16) = v50;
                sub_1451fb610(((void *)(v77 + 24)), local_98);
                *(uint128_u *)(v77 + 32) = *(uint128_u *)&local_98[8];
                sub_144fefc30(local_98);
                v16 = (v15 & 0xffffffffffffff00) | 1;
                sub_1402a8f50(((struct s_14002dec0_2 *)(*(uint64_u *)local_b0)));
                return v16;
            }
            v53 = v70;
            v54 = v51;
        }
        v78 = v53 << 1;
        *(ptr_u *)&local_b0[16] = v52;
        v15 = v54;
        v79 = mulhi_u64((uint64_t)(v78 < 17 ? 16 : v78) * 100 + 86, 0x2f149902f149903) - 1;
        v80 = (v79 >> 1) | v79;
        v81 = (v80 >> 2) | v80;
        v82 = (v81 >> 4) | v81;
        v83 = (v82 >> 8) | v82;
        v84 = ((v83 >> 16) | v83) + 1;
        v85 = (v84 >> 4) * 528;
        v86 = sub_144d9c140(16, v85);
        *(uint64_u *)&g_147bdef30 = v86;
        *(uint32_u *)&g_147bdef28 = (uint32_t)(v84 >> 4);
        v87 = 0;
        do {
            *(uint64_u *)(v86 + v87) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v86 + v87))) + 8) = 0x8080808080808080;
            v87 = v87 + 528;
        } while (v85 != v87);
        if (v54 != 0) {
            v88 = *(ptr_u *)&local_b0[16];
            *(ptr_u *)&local_b0[8] = ((char *)(v88)) + v15 * 528;
            do {
                v89 = ((char *)(v88)) + 16;
                v90 = 0;
                do {
                    v91 = ((char *)(v88)) + v90;
                    if (sub_overflow_s8(0, *(uint8_t *)v91)) goto continue_b49;
                    v92 = *(ptr_u *)&g_147bdef30;
                    v15 = (uint64_t)v89 + (v90 << 5);
                    v93 = *(uint32_u *)v15;
                    v94 = *(uint32_u *)&g_147bdef28 - 1;
                    v95 = (v93 >> 7) & v94;
                    for (;;) {
                        v96 = ((char *)(v92)) + v95 * 528;
                        v97 = *(uint128_t *)v96;
                        v98 = movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0));
                        if (v98 != 0) break;
                        v95 = ((uint32_t)v95 + 1) & v94;
                    }
                    v99 = ctz32(v98);
                    v100 = v15 + 8;
                    *(uint8_t *)(((char *)(v96)) + v99) = (uint8_t)v93 & 0x7f;
                    v101 = ((char *)(v96)) + (v99 << 5);
                    *(uint32_u *)(((char *)(v101)) + 16) = *(uint32_u *)v15;
                    sub_1451fb610(((char *)(v101)) + 24, ((void *)(v100)));
                    *(uint128_u *)(((char *)(v101)) + 32) = *(uint128_u *)(v15 + 16);
                    *(uint8_t *)v91 = 128;
                    sub_144fefc30(((void *)(v100)));
                continue_b49:
                    v90 = v90 + 1;
                } while (v90 != 16);
                v88 = ((char *)(v88)) + 528;
            } while ((uint64_t)v88 != *(uint64_u *)&local_b0[8]);
        }
        v102 = *(uint64_u *)&local_b0[16];
        v50 = *(uint32_u *)&local_98[44];
        if (v102 != 0) {
            sub_144d9c130(v102);
        }
    }
}
