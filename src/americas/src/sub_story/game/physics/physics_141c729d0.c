#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c729d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a620.h"
#include "americas/src/sub_story/game/renderer/renderer_1401348f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134920.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe10.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"
#include "americas/src/sub_story/game/camera/camera_14101db10.h"
#include "americas/src/sub_story/game/audio/audio_1411c2ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293f30.h"
#include "americas/src/sub_story/game/network/network_141a36c70.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142989b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/system/system_14594b1d0.h"
#include "americas/src/sub_story/game/system/system_14594b1f0.h"

void sub_141c729d0(struct s_141c729d0_0 *a1, struct s_141c729d0_1 *a2, uint64_t a3)
{
    uint64_t r13;
    uint64_t r12;
    struct s_141c729d0_33 *v1;
    uint32_t v2, v3, v5, v6, v18, v19, v20, v23;
    void *v4, *v8, *v12, *v22, *v29, *v33, *v35;
    uint64_t v7, v14, v15, v21, v25, v27, v32, v34;
    struct s_141c729d0_35 *v9;
    struct s_1412941f0_0 *v10;
    struct s_141c729d0_36 *v11;
    struct s_141c73270_0 *v13;
    struct s_141c729d0_38 *v16;
    int16_t v17, v26;
    struct s_141c729d0_39 *v24;
    struct s_141c729d0_42 *v28;
    struct s_141c729d0_43 *v30;
    uint128_t v31;
    uint64_t local_90;
    uint8_t local_88[28];

    a1->f0x0_64 = a3;
    a1->f0x8_64 = a3;
    v1 = (struct s_141c729d0_33 *)sub_144e68150(a2->f0x9c_32);
    if (v1 != NULL) {
        a1->f0x18_32 = v1->f0x2e0_32;
        a1->f0x1c_32 = v1->f0x350_32;
        a1->f0x14_16 = a2->f0xf8_16;
        if (((uint8_t)a3 & 1) != 0) {
            v2 = v1->f0x304_32;
            if (a1->f0x20_32 >= v2) {
                v3 = v2;
            } else {
                sub_14571fe80((void *)a1 + 32, v2);
                v3 = v1->f0x304_32;
            }
            if (v3 != 0) {
                v4 = (void *)v1->f0x308_64;
                r12 = (uint64_t)v3 << 3;
                r13 = 0;
                do {
                    v5 = *(uint32_u *)(*(uint64_u *)(v4 + r13) + 32);
                    v6 = a1->f0x24_32;
                    if (__builtin_expect(!!(v6 == a1->f0x20_32), 0)) {
                        sub_14571fe80((void *)a1 + 32, (v6 > 1 ? v6 >> 1 : 1) + v6);
                        v7 = a1->f0x24_32;
                    } else {
                        v7 = v6;
                    }
                    v8 = (void *)a1->f0x28_64;
                    r13 = r13 + 8;
                    a1->f0x24_32 = v7 + 1;
                    *(uint32_u *)(v8 + ((uint64_t)(uint32_t)v7 << 2)) = v5;
                } while (r12 != r13);
            }
        }
    }
    if (__builtin_expect(!!(((uint8_t)a3 & 2) != 0), 0)) {
        v9 = (struct s_141c729d0_35 *)sub_144ec8c40(a2->f0x9c_32);
        if (v9 != NULL) {
            v10 = (struct s_1412941f0_0 *)sub_14037d880(v9->f0x8_64);
            if (v10 != NULL) {
                if (sub_1412941f0(v10) == 0) {
                    sub_14594b1d0((void *)a1 + 96);
                } else if (*(uint8_t *)sub_1412941f0(v10) == 0) {
                    sub_14594b1d0((void *)a1 + 96);
                } else {
                    a1->f0x60_64 = *(uint64_u *)sub_1412941f0(v10);
                }
            } else {
                sub_14594b1d0((void *)a1 + 96);
            }
        }
    }
    if (__builtin_expect(!!(((uint8_t)a3 & 4) != 0), 0)) {
        v11 = (struct s_141c729d0_36 *)sub_144e25990(a2->f0x9c_32);
        if (v11 != NULL) {
            v12 = (void *)v11->f0x18_64;
            v13 = (struct s_141c73270_0 *)VCALL(v12, 53)(v12);
            if (v13 != NULL) {
                a1->f0x68_16 = 16;
                sub_141c73270(v13, (void *)a1 + 104);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            r12 = v11->f0x18_64;
            v14 = r12 + 368;
            if (*(uint64_u *)v14 != 0) {
                v15 = r12 + 424;
                v16 = *(ptr_u *)v15;
                if (v16 != NULL) {
                    v17 = v16->f0x34_16;
                    if (v17 < 2) {
                        r13 = (uint16_t)v17;
                    } else {
                        v18 = 0;
                        do {
                            if ((uint8_t)sub_144e3f970(*(uint64_u *)v14, (uint16_t)v18) == 0) goto continue_b21;
                            if (__builtin_expect(!!((uint16_t)v18 > 184), 0)) {
                                sub_1457d1ec0(&g_146ddf668, 1, 251, 0x7b834d2c);
                            } else {
                                sub_14010a620(*(uint64_u *)(*(uint64_u *)v15 + 32), local_88, (uint16_t)v18);
                                v19 = *(uint32_u *)local_88;
                                if (v19 != 0) {
                                    v20 = a1->f0xa4_32;
                                    if (__builtin_expect(!!(v20 != a1->f0xa0_32), 0)) {
                                        v21 = v20;
                                    } else {
                                        sub_140c10e10((void *)a1 + 160, (v20 < 2 ? 1 : v20 >> 1) + v20);
                                        v21 = a1->f0xa4_32;
                                    }
                                    v22 = (void *)a1->f0xa8_64;
                                    a1->f0xa4_32 = v21 + 1;
                                    *(uint32_u *)(v22 + ((uint64_t)(uint32_t)v21 << 2)) = v19;
                                }
                            }
                        continue_b21:
                            v23 = v18 + 1;
                            v18 = v23;
                        } while ((uint16_t)v17 != (uint16_t)v18);
                        r13 = (uint16_t)v17;
                    }
                }
            }
        }
    }
    if (((uint8_t)a3 & 8) != 0) {
        *(ptr_u *)local_88 = a2;
        *(ptr_u *)&local_88[16] = (void *)a1 + 48;
        *(uint8_t *)&local_88[12] = 1;
        *(uint32_u *)&local_88[8] = 0x1f020002;
        *(uint32_u *)&local_88[24] = 64;
        sub_141c72f90(local_88);
    }
    if (((uint8_t)a3 & 0x10) != 0) {
        sub_14594b1f0((void *)a1 + 176, a2);
    }
    if (((uint8_t)a3 & 0x20) != 0) {
        v24 = (struct s_141c729d0_39 *)sub_144ec8c40(a2->f0x9c_32);
        if (v24 != NULL) {
            a1->f0xd0_32 = v24->f0x80_32;
            sub_141c72e90(v24->f0x50_64, local_88);
            a1->f0xd4_32 = *(uint32_u *)local_88;
            a1->f0xd8_32 = v24->f0xa4_32;
        }
    }
    if (((uint8_t)a3 & 0x40) != 0) {
        sub_141c72eb0(a2->f0x9c_32, (void *)a1 + 80);
    }
    if ((int8_t)a3 > -1) {
        return;
    }
    v25 = 0;
    do {
        v26 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x20_64 + 248) + (v25 << 1) + 162);
        if (v26 == -1) goto continue_b40;
        v27 = sub_144e25cf0(*(uint64_u *)(sub_144e25990(a2->f0x9c_32) + 24), (uint32_t)v26);
        if ((uint16_t)v27 == 0xffff) goto continue_b40;
        v28 = (struct s_141c729d0_42 *)sub_1450bb780(a2->f0x9c_32);
        if (v28 == NULL) {
            r12 = 0;
        } else {
            v29 = (void *)v28->f0x128_64;
            if (v29 != NULL) {
                r12 = (r12 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(v29 + ((uint64_t)((uint32_t)(int16_t)v27 >> 5) << 2)) >> ((uint32_t)v27 & 0x1f)) & 1);
            } else {
                r12 = 0;
            }
        }
        v30 = (struct s_141c729d0_43 *)sub_140cdbe10(a2, (uint16_t)v27);
        if (v30 != NULL) {
            v31 = *(uint128_t *)((void *)v30 + 304);
            r13 = v30->f0x308_32;
            r12 = (v30->f0xec_32 >> 1) & 3;
            v32 = a1->f0x44_32;
            local_90 = v30->f0xd0_64;
        } else {
            if ((uint8_t)r12 == 0) goto continue_b40;
            v32 = a1->f0x44_32;
            v31 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            r12 = 2;
        }
        if ((uint32_t)v32 == a1->f0x40_32) {
            sub_14594b280((void *)a1 + 64, ((uint32_t)v32 < 2 ? 1 : (uint32_t)v32 >> 1) + (uint32_t)v32);
            v32 = a1->f0x44_32;
        }
        v33 = (void *)a1->f0x48_64;
        v34 = local_90;
        a1->f0x44_32 = v32 + 1;
        v35 = v33 + (uint64_t)(uint32_t)v32 * 48;
        *(uint128_t *)v35 = v31;
        *(uint16_u *)(v35 + 16) = v27;
        *(uint64_u *)(v35 + 24) = v34;
        *(uint32_u *)(v35 + 32) = r12;
        *(uint32_u *)(v35 + 36) = r13;
    continue_b40:
        v25 = v25 + 1;
    } while (v25 != 13);
    return;
}

void sub_141c72e90(void *a1, void *a2)
{
    if (a1 == NULL) {
        a1 = (void *)sub_140967310();
    }
    *(uint32_u *)a2 = *(uint32_u *)a1;
    return;
}

void sub_141c72eb0(uint32_t a1, struct s_14101db10_0 *a2)
{
    struct s_141c72eb0_32 *v1;
    uint32_t v2, v8, v9;
    void *v3, *v6, *v10;
    uint64_t v4, v5, v11, v12;
    float v7;
    uint32_t local_74;
    uint8_t local_70[17];

    v1 = (struct s_141c72eb0_32 *)sub_144db7b80(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x14c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x150_64;
    v4 = (uint64_t)v2 << 5;
    v5 = 0;
    do {
        v6 = v3 + v5;
        v7 = *(float_u *)(v6 + 16);
        if (!(v7 > 0.0f)) goto continue_b7;
        v8 = *(uint32_u *)*(uint64_u *)v6;
        local_74 = v8;
        sub_14101db10(a2, local_70, &local_74);
        v9 = *(uint32_u *)&local_70[12];
        v11 = v9 & 0xf;
        v10 = *(ptr_u *)local_70;
        v12 = v9 >> 4;
        if (*(uint8_t *)&local_70[16] == 1) {
            *(uint32_u *)(v10 + v12 * 144 + (v11 << 3) + 16) = v8;
        }
        *(float_u *)(v10 + v12 * 144 + (v11 << 3) + 20) = v7;
    continue_b7:
        v5 = v5 + 32;
    } while (v4 != v5);
    return;
}

void sub_141c72f90(struct s_141c72f90_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v10, v12, v13, v21, v22, v24, v32, v33, v34, v35;
    struct s_141c72f90_32 *v2;
    uint64_t v5, v9, v36;
    struct s_141c72f90_33 *v7;
    struct s_141c72f90_34 *v11;
    void *v14, *v15, *v23, *v25, *v37, *v38;
    struct s_141c72f90_35 *v16;
    uint8_t v17;
    struct s_140134920_0 *v18;
    struct s_1401348f0_0 *v19;
    struct s_141c72f90_36 *v20;
    uint128_t v26, v27, v28, v29, v30;
    struct s_141c72f90_37 *v31;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;

    if (a1->f0x10_64 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14a226be4;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141c72f90_32 *)&g_14a226bf0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = v1;
    do {
        v7 = (struct s_141c72f90_33 *)v2->f0x0_64;
        if (__builtin_expect(!!(v7 != NULL), 1)) {
            v8 = v7->f0x4_32;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (__builtin_expect(!!(v9 == 0x1ffff), 0)) {
                v10 = v3;
            } else {
                v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v11 == NULL) {
                    v10 = v3;
                } else {
                    v12 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                    if (((v12 >> 17) & 0x3ff) != v8 >> 22) {
                        v10 = v3;
                    } else {
                        v13 = v11->f0x30_32;
                        if ((v12 & v13) == v13) {
                            v14 = (void *)v11->f0x0_64;
                            if (v14 == NULL) {
                                v10 = v3;
                                goto continue_b5;
                            }
                            v15 = v14 + (uint32_t)v9 * v11->f0x8_32;
                            v16 = (struct s_141c72f90_35 *)a1->f0x0_64;
                            if (v15 != v16) {
                                v10 = v3;
                                goto continue_b5;
                            }
                            if (v16->f0x30_8 == 2 && a1->f0xc_8 == 1) {
                                v17 = v7->f0x0_8;
                                if (__builtin_expect(!!(v17 != 4), 0)) {
                                    if (v17 != 6) {
                                        v10 = v3;
                                        goto continue_b5;
                                    }
                                } else {
                                    v18 = *(ptr_u *)(v15 + 40);
                                    if (v18 != NULL) {
                                        v19 = (struct s_1401348f0_0 *)sub_140134920(v18, v7->f0xa8_32, 0);
                                        if (v19 != NULL) {
                                            v20 = (struct s_141c72f90_36 *)sub_1401348f0(v19, v7->f0xac_32);
                                            if (v20 != NULL) {
                                                if (v20->f0x44_32 == 0xd418625e) goto L_b20;
                                                v10 = v3;
                                                goto continue_b5;
                                            }
                                        }
                                        v10 = v3;
                                        goto continue_b5;
                                    }
                                }
                            }
                        L_b20:
                            v21 = v2->f0xcc_32;
                            if (__builtin_expect(!!(v3 != v21), 1)) {
                                v22 = v2->f0xfc_32;
                                if ((a1->f0x8_32 >> (v22 & 0x1f)) & 1) {
                                    v23 = (void *)v2->f0x10_64;
                                    v24 = v2->f0xc0_32;
                                    v25 = (void *)v2->f0x8_64;
                                    v26 = *(uint128_t *)((void *)v2 + 80);
                                    v27 = *(uint128_t *)((void *)v2 + 64);
                                    v28 = *(uint128_t *)((void *)v2 + 96);
                                    v29 = *(uint128_t *)((void *)v2 + 176);
                                    v30 = *(uint128_t *)((void *)v2 + 48);
                                    v31 = (struct s_141c72f90_37 *)a1->f0x10_64;
                                    v32 = v7->f0x10_32;
                                    local_9c = v24;
                                    v34 = *(uint32_u *)v25;
                                    v33 = *(uint32_u *)v23;
                                    v35 = v31->f0x4_32;
                                    local_a0 = v33;
                                    if (v35 != v31->f0x0_32) {
                                        v36 = v35;
                                    } else {
                                        local_a4 = v34;
                                        sub_14594b2e0(v31, (v35 < 2 ? 1 : v35 >> 1) + v35);
                                        v36 = v31->f0x4_32;
                                    }
                                    v37 = (void *)v31->f0x8_64;
                                    v31->f0x4_32 = v36 + 1;
                                    v38 = v37 + (uint64_t)(uint32_t)v36 * 112;
                                    *(uint32_u *)v38 = v34;
                                    *(uint32_u *)(v38 + 4) = v33;
                                    *(uint128_t *)(v38 + 16) = v30;
                                    *(uint128_t *)(v38 + 32) = v27;
                                    *(uint128_t *)(v38 + 48) = v26;
                                    *(uint128_t *)(v38 + 64) = v28;
                                    *(uint128_t *)(v38 + 80) = v29;
                                    *(uint8_t *)(v38 + 96) = v22;
                                    *(uint32_u *)(v38 + 100) = v24;
                                    *(uint32_u *)(v38 + 104) = v32;
                                    v4 = v4 + 1;
                                    v10 = v21;
                                } else {
                                    v10 = v3;
                                }
                            } else {
                                v10 = v3;
                            }
                            if (v4 == a1->f0x18_32) {
                                return;
                            }
                            v6 = *(uint32_u *)&g_14a226be4;
                            goto continue_b5;
                        }
                        v10 = v3;
                    }
                }
            }
        } else {
            v10 = v3;
        }
    continue_b5:
        v5 = v5 + 1;
        v2 = (void *)v2 + 656;
        v3 = v10;
    } while (v5 < v6);
    return;
}

void sub_141c73270(struct s_141c73270_0 *a1, struct s_141c73270_1 *a2)
{
    int16_t v1, v7, v19, v24, v28;
    struct s_141c73270_32 *v2;
    void *v3, *v12, *v21, *v25;
    uint32_t v4, v10, v13, v14, v16, v17, v18, v23, v26, v34;
    uint64_t v5, v6, v8, v9, v11, v15, v20, v22, v27, v29, v30, v31, v32;
    uint128_t v33;

    v1 = a1->f0x98_16;
    if (v1 == 0xffff) {
        return;
    }
    v2 = (struct s_141c73270_32 *)a1->f0x78_64;
    if (v2 == NULL) {
        return;
    }
    if (a2->f0x1c_32 == 0) {
        if (__builtin_expect(!!((a2->f0x0_8 & 4) != 0), 0)) {
            if (a2->f0x18_32 == 0) {
                v3 = (void *)sub_144d9c140(2, 2);
                v4 = a2->f0x1c_32;
                if (__builtin_expect(!!(v4 != 0), 0)) {
                    memcpy(v3, a2->f0x20_64, (uint64_t)v4 << 1);
                }
                v5 = a2->f0x20_64;
                if (__builtin_expect(!!(v5 != 0), 0)) {
                    sub_144d9c130(v5);
                }
                a2->f0x20_64 = (uint64_t)v3;
                a2->f0x18_32 = 1;
                v6 = a2->f0x1c_32;
            } else {
                v6 = 0;
                v3 = (void *)a2->f0x20_64;
            }
            a2->f0x1c_32 = v6 + 1;
            *(uint16_u *)(v3 + ((uint64_t)(uint32_t)v6 << 1)) = v1;
        } else {
            v7 = v2->f0x38_16;
            if (v7 != 0) {
                v8 = 0;
                v9 = 0;
                do {
                    if ((a2->f0x0_8 & 0x10) == 0) goto continue_b14;
                    if ((*(uint8_t *)(v2->f0x30_64 + v8) & 4) == 0) goto continue_b14;
                    v10 = a2->f0x1c_32;
                    if (v10 != a2->f0x18_32) {
                        v11 = v10;
                        v12 = (void *)a2->f0x20_64;
                    } else {
                        v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                        v12 = (void *)sub_144d9c140(2, (uint64_t)v13 << 1);
                        v14 = a2->f0x1c_32;
                        if (__builtin_expect(!!(v14 != 0), 0)) {
                            memcpy(v12, a2->f0x20_64, (uint64_t)v14 << 1);
                        }
                        v15 = a2->f0x20_64;
                        if (__builtin_expect(!!(v15 != 0), 0)) {
                            sub_144d9c130(v15);
                        }
                        a2->f0x20_64 = (uint64_t)v12;
                        a2->f0x18_32 = v13;
                        v11 = a2->f0x1c_32;
                    }
                    a2->f0x1c_32 = v11 + 1;
                    *(uint16_u *)(v12 + ((uint64_t)(uint32_t)v11 << 1)) = v9;
                continue_b14:
                    v9 = v9 + 1;
                    v8 = v8 + 22;
                } while (v7 != v9);
            }
        }
        if (a2->f0x1c_32 == 0) {
            if ((a2->f0x0_8 & 4) != 0) {
                sub_142989cb0(a1->f0x78_64, a1->f0xe0_64, a2, v1); return;
            }
            return;
        }
    }
    v16 = 0;
    v17 = a2->f0xc_32;
    v18 = 0;
    for (;;) {
        v19 = *(uint16_u *)(a2->f0x20_64 + ((uint64_t)(uint16_t)v16 << 1));
        if (v19 == 0xffff) break;
        v20 = v2->f0x30_64 + (uint64_t)v19 * 22;
        v21 = (void *)(v20 + 4);
        v22 = *(uint16_u *)v21;
        v23 = v17 + v22;
        if (a2->f0xc_32 >= v23) {
            v24 = v22;
            v17 = v23;
        } else if (a2->f0x8_32 >= v23) {
            v24 = v22;
            v17 = v23;
        } else {
            v25 = (void *)sub_144d9c140(16, (uint64_t)v23 << 4);
            v26 = a2->f0xc_32;
            if (v26 != 0) {
                memcpy(v25, a2->f0x10_64, (uint64_t)v26 << 4);
            }
            v27 = a2->f0x10_64;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            a2->f0x10_64 = (uint64_t)v25;
            a2->f0x8_32 = v23;
            v28 = *(uint16_u *)v21;
            v22 = v28;
            v24 = v28;
            v17 = v17 + v28;
        }
        a2->f0xc_32 = v23;
        if ((a2->f0x0_8 & 8) != 0) {
            if (v24 == 0) goto continue_b41;
            v29 = 0;
            do {
                v30 = v29 + 1;
                v31 = v2->f0x40_64 + (*(uint16_u *)(v20 + 6) + v29) * 12;
                v32 = *(uint64_u *)(v31 + 4);
                v33 = *(uint32_u *)v31;
                *(uint128_t *)(a2->f0x10_64 + ((uint64_t)(uint32_t)(v18 + v29) << 4)) = v_shuffle32x4(v_shuffle32x4(insert128(v33, v32, 64, 64), (uint128_t)v32, 0, 2, 5, 7), v33, 0, 1, 2, 4);
                v29 = v30;
            } while ((uint32_t)v29 < *(uint16_u *)v21);
            v18 = v18 + (uint32_t)v30;
        } else {
            sub_141dc1fa0(a1->f0x13c_32, a1->f0x140_64, ((uint64_t)v18 << 4) + a2->f0x10_64, *(uint16_u *)(v20 + 6), (uint32_t)v22);
            v18 = v18 + *(uint16_u *)v21;
        }
    continue_b41:
        v34 = v16 + 1;
        if (a2->f0x1c_32 <= (uint16_t)v34) {
            if ((a2->f0x0_8 & 4) != 0) {
                sub_142989cb0(a1->f0x78_64, a1->f0xe0_64, a2, v1); return;
            }
            return;
        }
        v16 = v34;
    }
    return;
}
