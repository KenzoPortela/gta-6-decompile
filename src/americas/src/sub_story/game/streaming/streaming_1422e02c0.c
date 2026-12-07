#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e02c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401f13d0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/stats/stats_140b44980.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/stats/stats_140d8a770.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e8710.h"
#include "americas/src/sub_story/game/control/control_1417f70e0.h"
#include "americas/src/sub_story/game/audio/audio_141b96570.h"
#include "americas/src/sub_story/game/audio/audio_141b96760.h"
#include "americas/src/sub_story/game/streaming/streaming_1422adaf0.h"
#include "americas/src/sub_story/game/audio/audio_1422b3100.h"
#include "americas/src/sub_story/game/peds/peds_142639980.h"
#include "americas/src/sub_story/game/frontend/frontend_142a571d0.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/script/script_142b1d680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1453219e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"

void sub_1422e02c0(void *a1)
{
    uint64_t local_30;
    uint64_t local_28;

    if (*(uint64_u *)a1 != 0) {
        sub_140936f40(&local_30);
        sub_140936f20(*(uint64_u *)(local_30 + 48), &local_28, 0);
        sub_142a78010(local_28, *(uint32_u *)(*(uint64_u *)a1 + 320));
    }
    return;
}

void *sub_1422e0310(struct s_1422e0310_0 *a1)
{
    void *v1;

    if ((uint8_t)sub_140d8a770(a1) == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)a1->f0x8_64;
    }
    return v1;
}

int32_t sub_1422e0330(struct s_1422e0310_0 *a1)
{
    struct s_1422e0330_32 *v1;
    uint32_t v2;

    v1 = (struct s_1422e0330_32 *)sub_1422e0310(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x140_32;
    }
    return v2;
}

void sub_1422e0350(struct s_1422e0350_0 *a1, struct s_1422e0350_1 *a2, struct s_1422e0350_2 *a3)
{
    struct s_1422e0350_32 *v1, *v16, *v24, *v30;
    uint64_t v2, v3, v7, v26;
    uint128_t v4;
    bool v5;
    uint32_t v6, v9, v10, v15, v21, v22, v23, v25, v28, v29;
    struct s_1422e0350_36 *v8;
    void *v11, *v12, *v17, *v31;
    uint8_t v13, v19;
    struct s_1422e0350_37 *v14;
    struct s_1422e0350_33 *v18;
    struct s_1422e0350_34 *v20;
    struct s_1422e0350_35 *v27, *v33;
    struct class_1466e0090 *v32;
    uint32_t local_84;
    uint64_t local_80;
    uint128_t local_68;

    v1 = (struct s_1422e0350_32 *)a1->f0x8_64;
    if (v1 != NULL && v1->f0x14a_8 == 0) {
        if (a3 == NULL) {
            sub_1422adaf0(a1, 0, 0, 0);
        } else {
            v2 = sub_142b1d680(a3);
            if ((uint32_t)v2 != *(uint32_u *)(a1->f0x8_64 + 320)) {
                sub_1422adaf0(a1, 0, 0, 0);
            }
        }
    }
    v3 = a2->f0x0_64;
    v4 = v_shuffle32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 1, 6, 4), (uint128_t)a2->f0x8_32, 0, 1, 4, 3);
    a1->f0x14_64 = v3;
    a1->f0x10_32 = 0x1ffff;
    a1->f0x2c_16 = 0;
    a1->f0x1c_32 = 0;
    v5 = a3 == NULL;
    if (!v5) {
        if (__builtin_expect(!!((uint8_t)sub_1453219e0(a3) != 0), 0)) {
            v6 = a3->f0x4_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 != 0x1ffff) {
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                if (v8 != NULL) {
                    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                    if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                        v10 = v8->f0x30_32;
                        if ((v9 & v10) == v10) {
                            v11 = (void *)v8->f0x0_64;
                            if (v11 != NULL) {
                                v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
                                v13 = *(uint8_t *)(v12 + 48);
                                v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
                                v15 = (uint32_t)(((uint64_t)v12 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                                a1->f0x10_32 = ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v13 & 0x1f) << 17) | v15);
                                a1->f0x1c_32 = a3->f0x18_32;
                                a1->f0x2c_8 = 1;
                                goto L_b13;
                            }
                        }
                    }
                }
            }
            if ((uint32_t)sub_142b1d680(a3) != 0) {
                v16 = (struct s_1422e0350_32 *)sub_1413e95f0(a3);
                a1->f0x8_64 = (uint64_t)v16;
                if (v16 == NULL) {
                    a1->f0x2c_8 = 1;
                } else {
                    v17 = (void *)v16->f0xb0_64;
                    v18 = (struct s_1422e0350_33 *)VCALL(v17, 23)(v17);
                    if (v18 == NULL) {
                        a1->f0x2c_8 = 1;
                    } else {
                        v19 = v18->f0x30_8;
                        v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3));
                        v21 = (uint32_t)(((uint64_t)v18 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                        a1->f0x10_32 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
                        a1->f0x2c_8 = 1;
                    }
                }
            }
        }
    L_b13:
        if (a3->f0x23_8 == 1) {
            a1->f0x2d_8 = 1;
        }
        v22 = a3->f0x24_32;
        if (v22 != 0) {
            a1->f0x30_32 = v22;
        }
        a1->f0x24_16 = a3->f0x20_16;
    }
    a1->f0x28_32 = 2;
    v23 = *(uint32_u *)sub_145842da0();
    v24 = (struct s_1422e0350_32 *)a1->f0x8_64;
    if (v24 == NULL) {
        v25 = a1->f0x10_32;
        v26 = (uint64_t)v25 & 0x1ffff;
        if (v26 != 0x1ffff) {
            v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
            if (v27 != NULL) {
                v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                if (((v28 >> 17) & 0x3ff) == v25 >> 22) {
                    v29 = v27->f0x30_32;
                    if ((v28 & v29) == v29 && v27->f0x0_64 != 0) {
                        v30 = NULL;
                        goto L_b34;
                    }
                }
            }
        }
        v31 = *(ptr_u *)&g_14999abd0;
        v32 = (struct class_1466e0090 *)sub_144f97130(32);
        if (v32 != NULL) {
            v32->vt = (void *)&g_1466e0090;
            v32->f0x8_16 = 360;
            *(uint128_t *)((void *)v32 + 16) = v4;
        }
        local_80 = (uint64_t)v32;
        v24 = (struct s_1422e0350_32 *)sub_140c1c150(v31, v23, &local_80);
        a1->f0x8_64 = (uint64_t)v24;
        v33 = (struct s_1422e0350_35 *)local_80;
        if (v33 != NULL) {
            VCALL(v33, 4)(v33, 1);
            v24 = (struct s_1422e0350_32 *)a1->f0x8_64;
        }
        if (v24 == NULL) {
            v30 = NULL;
            goto L_b34;
        }
    }
    if (!v5 && a3->f0x22_8 == 1) {
        sub_142a574d0(v24, v23);
        sub_142a577e0(a1->f0x8_64, a3->f0x1c_32);
        v24 = (struct s_1422e0350_32 *)a1->f0x8_64;
    }
    sub_140c1ac70(&local_84);
    sub_1417f70e0(v24, local_84);
    a1->f0x20_32 = 0;
    a1->f0x14_64 = v3;
    sub_1422b3820((void *)a1 + 8);
    v30 = (struct s_1422e0350_32 *)a1->f0x8_64;
L_b34:
    local_68 = v4;
    sub_142639980(1, &local_68, v30, 0);
    sub_141b96570(&local_80, 0xcbc8a15a);
    sub_141b96760(*(uint64_u *)&g_1474fc240, 0x7ee5dfb9, &local_80);
    return;
}

void sub_1422e06e0(struct s_1422e0350_0 *a1, void *a2, float a3, struct s_1422e0350_2 *a4)
{
    uint8_t local_10[12];

    *(uint64_u *)local_10 = *(uint64_u *)a2;
    *(float_u *)&local_10[8] = a3;
    sub_1422e0350(a1, local_10, a4);
    return;
}

int32_t sub_1422e0710(struct s_1422e0710_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v13, *v18, *v21, *v27, *v29;
    struct class_1466e0090 *v2;
    uint128_t v3, v9, v15, v19;
    uint32_t v4, v7, v8, v10, v11, v12, v14, v16, v17, v20, v22, v23, v24;
    struct s_1422e0710_33 *v5;
    bool v6, v25;
    uint64_t v26;
    int32_t v28;
    struct class_1466e0090 *v30;
    uint64_t local_30;

    if (__builtin_expect(!!((uint8_t)sub_1422e08e0(a1->f0x98_32, a1->f0xa0_64, a2) != 0), 0)) {
        v1 = *(ptr_u *)&g_14999abd0;
        v2 = (struct class_1466e0090 *)sub_144f97130(32);
        if (v2 != NULL) {
            v3 = *(uint128_t *)a3;
            v2->vt = (void *)&g_1466e0090;
            v2->f0x8_16 = 360;
            *(uint128_t *)((void *)v2 + 16) = v3;
        }
        local_30 = (uint64_t)v2;
        v4 = *(uint32_u *)(sub_145842da0() + 16);
        v5 = (struct s_1422e0710_33 *)sub_140c1c150(v1, v4, &local_30);
        v6 = v5 != NULL;
        v7 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v6;
        if (__builtin_expect(!!(v6), 0)) {
            v8 = *(uint32_u *)*(uint64_u *)(sub_145842da0() + 24);
            sub_140c1bb10(v5, v8);
            v10 = v5->f0x140_32;
            v9 = *(uint128_t *)a3;
            v11 = a1->f0x98_32;
            if (v11 == 0) {
                v12 = 0xffffffff;
                v13 = (void *)a1->f0xa0_64;
            } else {
                v13 = (void *)a1->f0xa0_64;
                v14 = v11 - 1;
                v15 = (uint8_t)a2 & 0x7f;
                v16 = a2 >> 7;
                for (;;) {
                    v17 = v16 & v14;
                    v18 = v13 + (uint64_t)v17 * 0x7a10;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = v18 + 16;
                        v22 = (uint16_t)v20;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(v21 + (uint64_t)v23 * 1952) == a2) {
                                v12 = v23 | (v17 << 4);
                                goto break_b18;
                            }
                            v24 = (v22 - 1) & v22;
                            v22 = v24;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                        v12 = 0xffffffff;
                        break;
                    }
                    v16 = v17 + 1;
                }
            }
        break_b18:
            v25 = v12 == -1;
            v26 = v25 ? 0 : (v25 ? 0 : (uint64_t)(v12 & 0xf) * 1952 + ((uint64_t)(v12 >> 4) * 0x7a10 + (uint64_t)v13) + 16) + 16;
            v27 = (void *)(v26 + 1920);
            v28 = *(uint32_u *)v27;
            *(uint32_u *)v27 = v28 + 1;
            v29 = (void *)(v26 + ((int64_t)v28 << 5));
            *(uint128_t *)v29 = v9;
            *(uint32_u *)(v29 + 16) = v10;
            *(uint32_u *)(v29 + 20) = 0;
        }
        v30 = (struct class_1466e0090 *)local_30;
        if (v30 != NULL) {
            v30->vt->vf4(v30, 1);
        }
    } else {
        v7 = 0;
    }
    return v7;
}

int8_t sub_1422e08e0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v19, v20, v21;
    uint128_t v2, v6;
    void *v5, *v8;
    bool v12;
    uint64_t v13, v14, v17, v18;
    int32_t v15;
    uint8_t v16;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 0x7a10;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = v5 + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v8 + (uint64_t)v10 * 1952) != a3) goto continue_1422e0935;
                v11 = (v4 << 4) | v10;
                v12 = v11 == -1;
                v13 = v12 ? 0 : (uint64_t)(v10 & 0xf) * 1952 + ((uint64_t)a2 + (uint64_t)(v11 >> 4) * 0x7a10) + 16;
                v14 = v12 ? 0 : v13 + 16;
                if (v12) {
                    return 0;
                }
                v15 = *(uint32_u *)(v13 + 1936);
                if (v15 < 1) {
                    v16 = 1;
                } else {
                    v17 = (int64_t)v15 << 5;
                    v18 = 0;
                    v19 = 0;
                    do {
                        v20 = v19 + (*(uint32_u *)(v14 + v18 + 20) == 0);
                        v18 = v18 + 32;
                        v19 = v20;
                    } while (v17 != v18);
                    v16 = v20 < 10;
                }
                return (v15 < 60) & v16;
            continue_1422e0935:
                v21 = (v9 - 1) & v9;
                v9 = v21;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}

void sub_1422e09e0(uint32_t a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v18;
    uint128_t v2, v4, v8;
    void *v7, *v10, *v15;
    uint64_t v14, v17;
    int32_t v16;

    v1 = a5;
    if (a1 == 0) {
        return;
    }
    v2 = *(uint128_t *)a4;
    v3 = a1 - 1;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = a2 + (uint64_t)v6 * 0x7a10;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 1952) != a3) goto continue_1422e0a47;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = (uint64_t)(v12 & 0xf) * 1952 + ((uint64_t)a2 + (uint64_t)(v13 >> 4) * 0x7a10);
                v15 = (void *)(v14 + 1952);
                v16 = *(uint32_u *)v15;
                *(uint32_u *)v15 = v16 + 1;
                v17 = ((int64_t)v16 << 5) + v14;
                *(uint128_t *)(v17 + 32) = v2;
                *(uint32_u *)(v17 + 48) = 0;
                *(uint32_u *)(v17 + 52) = v1;
                return;
            continue_1422e0a47:
                v18 = (v11 - 1) & v11;
                v11 = v18;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

int8_t sub_1422e0ac0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v21;
    uint128_t v2, v6;
    void *v5, *v8, *v15, *v17;
    bool v12;
    uint64_t v13, v14;
    int32_t v16, v19;
    int64_t v18, v20;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 0x7a10;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = v5 + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v8 + (uint64_t)v10 * 1952) != a3) goto continue_1422e0b1f;
                v11 = (v4 << 4) | v10;
                v12 = v11 == -1;
                v13 = v12 ? 0 : (uint64_t)(v10 & 0xf) * 1952 + ((uint64_t)a2 + (uint64_t)(v11 >> 4) * 0x7a10) + 16;
                v14 = v12 ? 0 : v13 + 16;
                if (v12) {
                    return 0;
                }
                v15 = (void *)(v13 + 1936);
                v16 = *(uint32_u *)v15;
                if (__builtin_expect(!!(v16 < 1), 1)) {
                    return 0;
                }
                v17 = (void *)(v14 + 32);
                v18 = 0;
                for (;;) {
                    if (*(uint32_u *)(v17 - 16) == a4) break;
                    v18 = v18 + 1;
                    if (v16 == v18) {
                        return 0;
                    }
                    v17 = v17 + 32;
                }
                sub_1401f13d0(*(uint64_u *)&g_14999abd0, a4);
                v19 = *(uint32_u *)v15 - 1;
                if (v19 <= (int32_t)v18) {
                    v20 = (uint32_t)v19;
                } else {
                    do {
                        v18 = v18 + 1;
                        *(v256_u *)(v17 - 32) = *(v256_u *)v17;
                        v20 = (int64_t)*(int32_u *)v15 - 1;
                        v17 = v17 + 32;
                    } while (v18 < v20);
                }
                *(uint32_u *)v15 = v20;
                return 1;
            continue_1422e0b1f:
                v21 = (v9 - 1) & v9;
                v9 = v21;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}

int8_t sub_1422e0bf0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v20;
    uint128_t v2, v6;
    void *v5, *v8;
    bool v12, v19;
    uint64_t v13, v14, v16, v17;
    uint32_t v15;
    uint8_t v18;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 0x7a10;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = v5 + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v8 + (uint64_t)v10 * 1952) != a3) goto continue_1422e0c4a;
                v11 = (v4 << 4) | v10;
                v12 = v11 == -1;
                v13 = v12 ? 0 : (uint64_t)(v10 & 0xf) * 1952 + ((uint64_t)a2 + (uint64_t)(v11 >> 4) * 0x7a10) + 16;
                v14 = v12 ? 0 : v13 + 16;
                if (v12) {
                    return 0;
                }
                v15 = *(uint32_u *)(v13 + 1936);
                if (v15 < 1) {
                    return 0;
                }
                v16 = ((int64_t)v15 << 5) - 32;
                v17 = 0;
                v18 = 0;
                for (;;) {
                    v19 = *(uint32_u *)(v14 + v17 + 16) == a4;
                    v18 = v19;
                    if (v19) {
                        return v18;
                    }
                    if (v16 != v17) {
                        v17 = v17 + 32;
                    } else {
                        break;
                    }
                }
                return v18;
            continue_1422e0c4a:
                v20 = (v9 - 1) & v9;
                v9 = v20;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}

void sub_1422e0ce0(uint32_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    uint32_t v2, v3, v5, v6, v9, v11, v12, v13;
    uint128_t v4, v8;
    void *v7, *v10;
    uint64_t v14, v15;

    v1 = a5;
    *(uint128_t *)a3 = 0;
    if (a1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = a1 - 1;
        v4 = (uint8_t)a4 & 0x7f;
        v5 = a4 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = a2 + (uint64_t)v6 * 0x7a10;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = v7 + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v10 + (uint64_t)v12 * 1952) == a4) {
                        v2 = v12 | (v6 << 4);
                        goto break_b9;
                    }
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v5 = v6 + 1;
        }
    }
break_b9:
    v14 = (uint64_t)(v2 & 0xf) * 1952 + ((uint64_t)a2 + (uint64_t)(v2 >> 4) * 0x7a10);
    v15 = v2 != -1 ? v14 + 16 : 0;
    if (v1 >= 0 && v2 != -1 && *(int32_u *)(v14 + 1952) > v1) {
        *(uint128_t *)a3 = *(uint128_t *)(v15 + 16 + ((uint64_t)(uint32_t)v1 << 5));
    }
    return;
}

int32_t sub_1422e0dd0(uint32_t a1, void *a2, uint32_t a3, int32_t a4)
{
    uint32_t v1, v4, v5, v7, v8, v11, v13, v14, v15;
    uint64_t v2, v3;
    uint128_t v6, v10;
    void *v9, *v12;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = (uint64_t)(v1 & 0xf) * 1952 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 0x7a10);
        v3 = v1 != -1 ? v2 + 16 : 0;
        if (a4 < 0 || v1 == -1 || *(int32_u *)(v2 + 1952) <= a4) {
            v4 = 0xffffffff;
        } else {
            v4 = *(uint32_u *)(v3 + 16 + ((uint64_t)(uint32_t)a4 << 5) + 20);
        }
        return v4;
    }
    v5 = a1 - 1;
    v6 = (uint8_t)a3 & 0x7f;
    v7 = a3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = a2 + (uint64_t)v8 * 0x7a10;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (uint64_t)v14 * 1952) == a3) {
                    v1 = v14 | (v8 << 4);
                    v2 = (uint64_t)(v1 & 0xf) * 1952 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 0x7a10);
                    v3 = v1 != -1 ? v2 + 16 : 0;
                    if (a4 < 0 || v1 == -1 || *(int32_u *)(v2 + 1952) <= a4) {
                        v4 = 0xffffffff;
                    } else {
                        v4 = *(uint32_u *)(v3 + 16 + ((uint64_t)(uint32_t)a4 << 5) + 20);
                    }
                    return v4;
                }
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    v2 = (uint64_t)(v1 & 0xf) * 1952 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 0x7a10);
    v3 = v1 != -1 ? v2 + 16 : 0;
    if (a4 < 0 || v1 == -1 || *(int32_u *)(v2 + 1952) <= a4) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)(v3 + 16 + ((uint64_t)(uint32_t)a4 << 5) + 20);
    }
    return v4;
}

void sub_1422e0ec0(struct s_1422e0ec0_0 *a1, uint32_t a2, struct s_1422e0ec0_2 *a3)
{
    void *v1;
    struct s_1422e0ec0_32 *v2;
    uint8_t v3;
    struct s_1422e0ec0_33 *v4;
    uint32_t v5;

    if ((uint8_t)sub_140d8a770(a1) == 0) {
        return;
    }
    if (a1->f0x30_32 != a2) {
        a1->f0x2e_8 = 0;
        return;
    }
    a1->f0x8_64 = (uint64_t)a3;
    if (a3 != NULL) {
        v1 = (void *)a3->f0xb0_64;
        v2 = (struct s_1422e0ec0_32 *)VCALL(v1, 23)(v1);
        if (v2 != NULL) {
            v3 = v2->f0x30_8;
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
            v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            a1->f0x10_32 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
        }
    }
    sub_1422e02c0((void *)a1 + 8);
    a1->f0x2e_8 = 0;
    return;
}
