#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d07810.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/system/system_1401f1590.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/peds/peds_14143ef20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b83c0.h"
#include "americas/src/sub_story/game/task/ai_14180d440.h"
#include "americas/src/sub_story/game/audio/audio_1418c0fd0.h"
#include "americas/src/sub_story/game/scene/scene_1418f58e0.h"
#include "americas/src/sub_story/game/stats/stats_141aad630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e719a0.h"
#include "americas/src/sub_story/game/animation/animation_141fd4580.h"
#include "americas/src/sub_story/game/animation/animation_141fd4640.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_1459695d0.h"
#include "americas/src/sub_story/game/task/ai_145ec60e0.h"

void sub_142d07810(void *a1, void *a2)
{
    int32_t v1;
    uint32_t v2, v7, v8, v9, v10, v15, v18;
    uint64_t v3, v6, v11, v12, v13, v17;
    void *v4, *v5, *v14, *v16;
    bool v19;

    v1 = *(uint32_u *)&g_149e42a88;
    if (v1 < 1) {
        v2 = 0x7fffffff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = (int64_t)v1 << 3;
    v4 = ((char *)((void *)g_149e42688)) + v3;
    v5 = (void *)g_149e42688;
    while (*(uint64_u *)v5 != (uint64_t)a2) {
        if (v3 == 8) {
            v5 = v4;
            break;
        }
        v5 = ((char *)(v5)) + 8;
        v3 = v3 - 8;
    }
    if (v5 == v4) {
        v2 = 0x7fffffff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v6 = (uint64_t)v5 + 0xfffffffeb61bd978;
    if ((v6 >> 34) & 1) {
        v2 = 0x7fffffff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v7 = *(uint32_u *)&g_149e42bb0;
    v8 = v7 << 4;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v9 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_149e42260 + (uint64_t)(v9 >> 4) * 336 + (v9 & 0xf) + 2400))) break;
            v10 = v9 + 1;
            if (v8 == v10) {
                v9 = v8;
                break;
            }
            v9 = v10;
        }
    }
    v11 = (uint64_t)(v7 & 0xfffffff) * 336;
    v12 = (uint64_t)(v9 >> 4) * 336 + (v9 & 0xf) * 20;
    if (v12 == v11) {
        v2 = 0x7fffffff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v13 = v11 + 16;
    v14 = (void *)(v12 + 16);
    do {
        v15 = *(uint32_u *)(g_149e42bc8 + (uint64_t)v14);
        if (v15 != 0) {
            v16 = ((char *)((void *)g_149e42bc0)) + (uint64_t)v14;
            v17 = 0;
            do {
                if (*(uint8_t *)(((char *)(v16)) + v17 + 12) == (uint8_t)(v6 >> 3)) {
                    v2 = *(uint32_u *)v16;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v17 = v17 + 1;
            } while (v15 != v17);
        }
        if (v9 == v8) {
            v18 = v8;
            goto continue_b27;
        }
        v18 = v9 + 1;
        for (;;) {
            v19 = v18 == v8;
            if (v18 >= v8) {
                if (v19) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(g_149e42260 + (uint64_t)(v18 >> 4) * 336 + (v18 & 0xf) + 2400))) goto continue_b27;
            v18 = v18 + 1;
        }
        v18 = v8;
    continue_b27:
        v14 = (void *)((uint64_t)(v18 >> 4) * 336 + (v18 & 0xf) * 20 + 16);
        v9 = v18;
    } while ((uint64_t)v14 != v13);
    v2 = 0x7fffffff;
    *(uint32_u *)a1 = v2;
    return;
}

void sub_142d079a0(uint32_t a1, void *a2, struct s_142d079a0_2 *a3)
{
    uint128_t v1;

    v1 = v_fmul32x4(v_sitof32x4(v_sext16to32x4((uint64_t)insert128((uint128_t)(a1 >> 16), (uint16_t)a1, 16, 16))), u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v1, 0xc2c80000, 0, 1, 4, 3), v1, 0, 1, 2, 4);
    *(uint128_t *)a3 = *(uint128_t *)a2;
    a3->f0x0_64 = v_fadd32x4((uint128_t)a3->f0x0_64, u128(0x4200000042000000, 0x4200000042000000));
    a3->f0x8_32 = (uint128_t)a3->f0x8_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}

void sub_142d07a10(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 2);
    v2 = *(uint32_u *)&g_149e4267c;
    if (v2 != 0) {
        memcpy(v1, ((void *)(*(uint64_u *)&g_149e42680)), (uint64_t)v2 << 2);
    }
    v3 = *(uint64_u *)&g_149e42680;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_149e42680 = v1;
    *(uint32_u *)&g_149e42678 = a1;
    return;
}

int8_t sub_142d07a70(struct s_142d07a70_0 *a1, struct s_142d07a70_1 *a2)
{
    struct s_142d07a70_32 *v1, *v6, *v18, *v36, *v38, *v48;
    bool v2;
    void *v3, *v4, *v10, *v13, *v16, *v19, *v21, *v25, *v30, *v31, *v32, *v33, *v40, *v43, *v46;
    uint128_t v5;
    struct s_142d07a70_33 *v7;
    struct class_1463532b0 *v8;
    uint32_t v9, v17, v24, v29, v37, v39, v47, v49;
    uint64_t v11, v12, v14, v15, v26, v27, v28, v41, v42, v44, v45;
    struct class_1463536a0 *v20;
    v256_t v22, v23, v34, v35;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = (struct s_142d07a70_32 *)a1->f0x0_64;
    v2 = v1->f0x4_32 == v1->f0x0_32;
    if (v2) {
        return v2;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = (void *)a2->f0x18_64;
    if (v4 == NULL) {
        local_58 = 0;
        v5 = 0;
    } else {
        VCALL(v4, 4)(v4, &local_58);
        v5 = local_58;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v5, *(uint128_u *)(((char *)(v3)) + 16)) & v_fcmp_ole32x4(*(uint128_t *)v3, v5)) & 3) != 0) {
        return v2;
    }
    if (__builtin_expect(!!((a2->f0x58_8 & 1) != 0), 0)) {
        v6 = (struct s_142d07a70_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 32);
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            return v2;
        }
        v7 = (struct s_142d07a70_33 *)v6->f0x8_64;
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            return v2;
        }
        v8 = (struct class_1463532b0 *)sub_144f97130(320);
        ((struct class_1463532b0 *)(v8))->ctor();
        sub_141fd4640(v8, ((struct s_141fd4640_1 *)(v7)));
        *(uint128_t *)(((char *)((void *)v8)) + 256) = *(uint128_t *)(((char *)((void *)v7)) + 256);
        v8->f0x110_32 = v7->f0x110_32;
        if ((void *)v7 != v8) {
            v8->f0x11c_32 = 0;
            v9 = v7->f0x11c_32;
            if (v9 != 0) {
                v10 = (void *)v7->f0x120_64;
                if (v8->f0x118_32 < v9) {
                    v11 = v8->f0x120_64;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                    v8->f0x120_64 = 0;
                    v8->f0x118_32 = 0;
                    v12 = sub_144d9c140(4, (uint64_t)v9 << 2);
                    v8->f0x120_64 = v12;
                    if (v12 == 0) {
                        __trap("bp");
                    }
                    v8->f0x118_32 = v9;
                }
                v13 = (void *)v8->f0x120_64;
                v14 = (uint64_t)v9 << 2;
                v15 = 0;
                do {
                    v16 = ((char *)(v13)) + v15;
                    if (v16 != NULL) {
                        *(uint32_u *)v16 = *(uint32_u *)(((char *)(v10)) + v15);
                    }
                    v15 = v15 + 4;
                } while (v14 != v15);
                v17 = v9;
                v8->f0x11c_32 = v17;
            }
        }
    } else {
        if ((a2->f0x6a_8 & 1) == 0) {
            if (__builtin_expect(!!((a2->f0x64_8 & 2) == 0), 1)) {
                return v2;
            }
            v18 = (struct s_142d07a70_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 129);
            if (v18 == NULL) {
                return v2;
            }
            v19 = (void *)a2->f0x18_64;
            if (v19 == NULL) {
                return v2;
            }
            VCALL(v19, 1)(v19, &local_5c);
            if (local_5c == 0x5b7e886d) {
                return v2;
            }
            v20 = (struct class_1463536a0 *)sub_144f97130(560);
            ((struct class_1463536a0 *)(v20))->ctor();
            v21 = ((char *)((void *)v18)) + 16;
            sub_141fd4640(((struct class_1463532b0 *)(v20)), ((struct s_141fd4640_1 *)(v21)));
            v22 = *(v256_u *)(((char *)((void *)v18)) + 272);
            v23 = *(v256_u *)(((char *)((void *)v18)) + 328);
            *(v256_u *)(((char *)((void *)v20)) + 288) = *(v256_u *)(((char *)((void *)v18)) + 304);
            *(v256_u *)(((char *)((void *)v20)) + 256) = v22;
            *(v256_u *)(((char *)((void *)v20)) + 312) = v23;
            if (v21 == v20) {
                v20->f0x168_64 = v18->f0x178_64;
            } else {
                v20->f0x15c_32 = 0;
                v24 = v18->f0x16c_32;
                if (v24 != 0) {
                    v26 = (uint64_t)v24 << 2;
                    v25 = (void *)v18->f0x170_64;
                    if (v20->f0x158_32 < v24) {
                        v27 = v20->f0x160_64;
                        local_70 = (uint64_t)v25;
                        if (v27 != 0) {
                            sub_144d9c130(v27);
                        }
                        v20->f0x160_64 = 0;
                        v20->f0x158_32 = 0;
                        v28 = sub_144d9c140(4, v26);
                        v20->f0x160_64 = v28;
                        if (v28 == 0) {
                            __trap("bp");
                        }
                        v25 = (void *)local_70;
                        v20->f0x158_32 = v24;
                    }
                    memcpy(((void *)(v20->f0x160_64)), v25, v26);
                    v20->f0x15c_32 = v24;
                }
                v20->f0x168_64 = v18->f0x178_64;
                v20->f0x174_32 = 0;
                v29 = v18->f0x184_32;
                if (v29 != 0) {
                    local_70 = (uint64_t)v29 << 2;
                    v30 = (void *)v18->f0x188_64;
                    if (v20->f0x170_32 >= v29) {
                        v31 = (void *)v20->f0x178_64;
                    } else {
                        v32 = (void *)v20->f0x178_64;
                        local_68 = (uint64_t)v30;
                        v33 = ((char *)((void *)v20)) + 384;
                        if (((v32 == NULL) | (v33 == v32)) == 0) {
                            sub_144d9c130(((uint64_t)(v32)));
                        }
                        v20->f0x178_64 = (uint64_t)v33;
                        v20->f0x170_32 = 20;
                        if (v29 < 21) {
                            v31 = v33;
                            v30 = (void *)local_68;
                        } else {
                            v31 = (void *)sub_144d9c140(4, local_70);
                            v30 = (void *)local_68;
                            v20->f0x178_64 = (uint64_t)v31;
                            if (v31 == NULL) {
                                v20->f0x178_64 = (uint64_t)v33;
                                v31 = v33;
                            }
                        }
                        v20->f0x170_32 = v29;
                    }
                    memcpy(v31, v30, local_70);
                    v20->f0x174_32 = v29;
                }
            }
            v34 = *(v256_u *)(((char *)((void *)v18)) + 480);
            v35 = *(v256_u *)(((char *)((void *)v18)) + 512);
            *(v256_u *)(((char *)((void *)v20)) + 524) = *(v256_u *)(((char *)((void *)v18)) + 540);
            *(v256_u *)(((char *)((void *)v20)) + 496) = v35;
            *(v256_u *)(((char *)((void *)v20)) + 464) = v34;
            sub_141aad6a0(((struct class_1463532b0 *)(v20)), a2);
            v36 = (struct s_142d07a70_32 *)a1->f0x0_64;
            v37 = v36->f0x4_32;
            v36->f0x4_32 = v37 + 1;
            *(ptr_u *)(((char *)((void *)v36)) + ((uint64_t)v37 << 3) + 8) = v20;
            return v2;
        }
        v38 = (struct s_142d07a70_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 176);
        if (v38 == NULL) {
            return v2;
        }
        v7 = (struct s_142d07a70_33 *)v38->f0x8_64;
        if (v7 == NULL) {
            return v2;
        }
        v8 = (struct class_1463532b0 *)sub_144f97130(320);
        ((struct class_146353940 *)((struct class_146353940 *)v8))->ctor();
        sub_141fd4640(v8, ((struct s_141fd4640_1 *)(v7)));
        *(uint128_t *)(((char *)((void *)v8)) + 256) = *(uint128_t *)(((char *)((void *)v7)) + 256);
        v8->f0x110_32 = v7->f0x110_32;
        if (__builtin_expect(!!((void *)v7 != v8), 0)) {
            v8->f0x11c_32 = 0;
            v39 = v7->f0x11c_32;
            if (v39 != 0) {
                v40 = (void *)v7->f0x120_64;
                if (__builtin_expect(!!(v8->f0x118_32 < v39), 0)) {
                    v41 = v8->f0x120_64;
                    if (v41 != 0) {
                        sub_144d9c130(v41);
                    }
                    v8->f0x120_64 = 0;
                    v8->f0x118_32 = 0;
                    v42 = sub_144d9c140(4, (uint64_t)v39 << 2);
                    v8->f0x120_64 = v42;
                    if (__builtin_expect(!!(v42 == 0), 1)) {
                        __trap("bp");
                    }
                    v8->f0x118_32 = v39;
                }
                v43 = (void *)v8->f0x120_64;
                v44 = (uint64_t)v39 << 2;
                v45 = 0;
                do {
                    v46 = ((char *)(v43)) + v45;
                    if (v46 != NULL) {
                        *(uint32_u *)v46 = *(uint32_u *)(((char *)(v40)) + v45);
                    }
                    v45 = v45 + 4;
                } while (v44 != v45);
                v47 = v39;
                v8->f0x11c_32 = v47;
            }
        }
    }
    v8->f0x130_16 = v7->f0x130_16;
    v8->f0x128_64 = v7->f0x128_64;
    sub_141aad630(v8, a2);
    v48 = (struct s_142d07a70_32 *)a1->f0x0_64;
    v49 = v48->f0x4_32;
    v48->f0x4_32 = v49 + 1;
    *(ptr_u *)(((char *)((void *)v48)) + ((uint64_t)v49 << 3) + 8) = v8;
    return v2;
}

int8_t sub_142d08040(void *a1, struct s_142d08040_1 *a2)
{
    struct s_142d08040_32 *v1, *v5;
    uint32_t v2, v3, v6;
    struct class_146353400 *v4;

    v1 = ((struct s_140005030_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
    if (v3 != v2) {
        v4 = (struct class_146353400 *)sub_144f97130(1104);
        if (v4 != NULL) {
            ((struct class_146353400 *)(v4))->ctor();
        }
        ((struct class_146353400 *)(v4))->sub_141fd4580(a2->f0xb8_32);
        v5 = ((struct s_140005030_32 *)(*(ptr_u *)a1));
        v6 = v5->f0x4_32;
        v5->f0x4_32 = v6 + 1;
        *(ptr_u *)(((char *)((void *)v5)) + ((uint64_t)v6 << 3) + 8) = v4;
    }
    return v3 != v2;
}

void sub_142d080b0(struct s_142d080b0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    void *v4;
    float v5;
    uint128_t v6, v7, v8;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_149e439a4;
    v2 = 1;
    if (v1 == 0) {
        a1->f0x74_8 = v2;
        return;
    }
    v3 = ((uint64_t)v1 << 5) + (uint64_t)g_149e439b0;
    v4 = (void *)g_149e439b0;
    for (;;) {
        VCALL(a1, 12)(a1, &local_48);
        v5 = *(float_u *)(((char *)(v4)) + 16);
        v6 = v_fsub32x4(local_48, *(uint128_u *)v4);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) break;
        v4 = ((char *)(v4)) + 32;
        if ((uint64_t)v4 == v3) {
            a1->f0x74_8 = v2;
            return;
        }
    }
    v2 = 0;
    a1->f0x74_8 = v2;
    return;
}

void sub_142d08150(uint32_t a1)
{
    *(uint8_t *)&g_149e43999 = 1;
    if (a1 == 8) {
        sub_142cb5820();
    }
    *(uint8_t *)&g_149e43999 = 0;
    return;
}

void sub_142d08180(struct s_14180d550_0 *a1)
{
    uint32_t v1, v2, v8, v9, v12, v14, v16;
    bool v3, v13, v18, v22;
    int32_t v4;
    uint64_t v5, v10, v11;
    void *v6, *v7;
    int64_t v15, v17, v19, v20, v21;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = *(uint32_u *)&g_149e43138;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e43138, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e42a88;
            if (v4 < 1) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_149e43138))); return;
            }
            v5 = (int64_t)v4 << 3;
            v6 = ((char *)((void *)g_149e42688)) + v5;
            v7 = (void *)g_149e42688;
            while (*(uint64_u *)v7 != (uint64_t)a1) {
                if (v5 == 8) {
                    v7 = v6;
                    break;
                }
                v7 = ((char *)(v7)) + 8;
                v5 = v5 - 8;
            }
            if (v7 == v6 || (uint32_t)(~((uint64_t)v7 + 0xfffffffeb61bd978) >> 3) == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_149e43138))); return;
            }
            if ((uint8_t)sub_14180d550(a1) == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_149e43138))); return;
            }
            sub_142d07810(&local_4c, a1);
            v8 = local_4c;
            if (__builtin_expect(!!(v8 != 0x7fffffff), 0)) {
                sub_1412bf900(((struct s_1402ab5e0_0 *)(local_48)), &local_4c);
                if (*(uint8_t *)&local_48[16] == 1) {
                    v9 = *(uint32_u *)&local_48[12];
                    v10 = (uint64_t)(v9 >> 4) * 336 + *(uint64_u *)local_48 + (uint64_t)(v9 & 0xf) * 20;
                    *(uint32_u *)(v10 + 16) = v8;
                    *(uint64_u *)(v10 + 20) = 8;
                }
            }
            sub_142cb5b70(a1);
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e43138))); return;
        }
        v11 = v1;
        v12 = atomic_cas32((uint64_t)&g_149e43138, v1, v1 + 0x10000);
        v13 = v1 == v12;
        if (v1 != v12) {
            v1 = v13 ? v11 : (uint64_t)v12;
            continue;
        }
        v14 = ((uint32_t)*(uint64_u *)&g_149e43148 >> 7) & 0xffffff;
        if (v14 != 0) {
            v15 = *(uint64_u *)&g_149e43148;
            v16 = v14;
            for (;;) {
                if (__builtin_expect(!!(v15 < 4294967296), 0)) {
                    pause();
                    v15 = *(uint64_u *)&g_149e43148;
                } else {
                    v17 = atomic_cas64((uint64_t)&g_149e43148, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v18 = v15 == v17;
                    v19 = v18 ? v15 : v17;
                    if (v15 == v19) goto L_b17;
                    v15 = v19;
                }
                if (v16 == 1) break;
                v16 = v16 - 1;
            }
        }
        v20 = *(uint64_u *)&g_149e43148;
        do {
            *(uint64_u *)local_48 = v20;
            for (; v20 <= 4294967295; v20 = *(uint64_u *)local_48) {
                if ((uint8_t)sub_140006180(&g_149e43148, 1, local_48) != 0) goto L_b17;
            }
            v21 = atomic_cas64((uint64_t)&g_149e43148, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
            v22 = v20 == v21;
            v20 = v22 ? v20 : v21;
        } while (*(uint64_u *)local_48 != (uint64_t)v20);
    L_b17:
        v1 = v11;
    }
}

int8_t sub_142d08360(void *a1)
{
    uint32_t v1;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1);
    return (v1 == 0x6d9c9524) | (v1 == 0x88cb5c82);
}

void *sub_142d08390(uint64_t a1)
{
    uint32_t v1, v2, v4, v9, v11, v13;
    bool v3, v10, v15, v19;
    void *v5;
    uint64_t v6, v8;
    struct s_142d08390_32 *v7;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e43138;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e43138, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e43124;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_149e43128;
                v6 = 0;
                do {
                    v7 = ((struct s_140245e50_32 *)(*(ptr_u *)(g_149e42688 + ((uint64_t)*(uint8_t *)(((char *)(v5)) + v6) << 3))));
                    if (((uint64_t)(sub_145ec60e0(v7->f0x4c_32, ((void *)(v7->f0x50_64))))) == a1) {
                        sub_140323580(((struct s_14002cd70_36 *)(&g_149e43138)));
                        return (void *)v7;
                    }
                    v6 = v6 + 1;
                } while (v4 != v6);
            }
            v7 = NULL;
            sub_140323580(((struct s_14002cd70_36 *)(&g_149e43138)));
            return (void *)v7;
        }
        v8 = v1;
        v9 = atomic_cas32((uint64_t)&g_149e43138, v1, v1 + 256);
        v10 = v1 == v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_149e43140 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = *(uint64_u *)&g_149e43140;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = *(uint64_u *)&g_149e43140;
                } else {
                    v14 = atomic_cas64((uint64_t)&g_149e43140, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = *(uint64_u *)&g_149e43140;
        do {
            local_38 = v17;
            for (; v17 <= 4294967295; v17 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e43140, 1, &local_38) != 0) goto L_b17;
            }
            v18 = atomic_cas64((uint64_t)&g_149e43140, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_38 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}

uint64_t sub_142d084f0(struct s_142d084f0_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (a1 != NULL) {
        local_58 = *(uint128_t *)a2;
        v1 = (void *)a1->f0x18_64;
        if (v1 != NULL) {
            v2 = *(uint128_t *)(((char *)((void *)a1)) + 144);
            v3 = local_58;
            local_28 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            local_18 = v2;
            local_38 = v3;
            local_48 = v3;
            if ((uint8_t)sub_144ea88c0(&local_18, &local_28, &local_38, &local_48) != 0) {
                v4 = VCALL(v1, 8)(v1, &local_58, &local_38, &local_48);
                return v4;
            }
        }
    }
    return 0;
}

uint64_t sub_142d08570(uint64_t a1)
{
    uint32_t v1, v2, v4, v9, v11, v13;
    bool v3, v10, v15, v19;
    void *v5, *v7;
    uint64_t v6, v8;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e43138;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e43138, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e43104;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_149e43108;
                v6 = 0;
                do {
                    v7 = *(ptr_u *)(g_149e42688 + ((uint64_t)*(uint8_t *)(((char *)(v5)) + v6) << 3));
                    if (VCALL(v7, 40)(v7)   == a1) {
                        sub_140323580(((struct s_14002cd70_36 *)(&g_149e43138)));
                        return (uint64_t)v7;
                    }
                    v6 = v6 + 1;
                } while (v4 != v6);
            }
            v7 = NULL;
            sub_140323580(((struct s_14002cd70_36 *)(&g_149e43138)));
            return (uint64_t)v7;
        }
        v8 = v1;
        v9 = atomic_cas32((uint64_t)&g_149e43138, v1, v1 + 256);
        v10 = v1 == v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_149e43140 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = *(uint64_u *)&g_149e43140;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = *(uint64_u *)&g_149e43140;
                } else {
                    v14 = atomic_cas64((uint64_t)&g_149e43140, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = *(uint64_u *)&g_149e43140;
        do {
            local_38 = v17;
            for (; v17 <= 4294967295; v17 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e43140, 1, &local_38) != 0) goto L_b17;
            }
            v18 = atomic_cas64((uint64_t)&g_149e43140, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_38 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}

uint64_t sub_142d086d0(uint64_t a1)
{
    uint32_t v1, v2, v4, v9, v11, v13;
    bool v3, v10, v15, v19;
    void *v5, *v7;
    uint64_t v6, v8;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e43138;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e43138, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e43114;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_149e43118;
                v6 = 0;
                do {
                    v7 = *(ptr_u *)(g_149e42688 + ((uint64_t)*(uint8_t *)(((char *)(v5)) + v6) << 3));
                    if (VCALL(v7, 40)(v7)   == a1) {
                        sub_140323580(((struct s_14002cd70_36 *)(&g_149e43138)));
                        return (uint64_t)v7;
                    }
                    v6 = v6 + 1;
                } while (v4 != v6);
            }
            v7 = NULL;
            sub_140323580(((struct s_14002cd70_36 *)(&g_149e43138)));
            return (uint64_t)v7;
        }
        v8 = v1;
        v9 = atomic_cas32((uint64_t)&g_149e43138, v1, v1 + 256);
        v10 = v1 == v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_149e43140 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = *(uint64_u *)&g_149e43140;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = *(uint64_u *)&g_149e43140;
                } else {
                    v14 = atomic_cas64((uint64_t)&g_149e43140, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = *(uint64_u *)&g_149e43140;
        do {
            local_38 = v17;
            for (; v17 <= 4294967295; v17 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e43140, 1, &local_38) != 0) goto L_b17;
            }
            v18 = atomic_cas64((uint64_t)&g_149e43140, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_38 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}

void sub_142d08830(void *a1, uint128_t a2)
{
    uint128_t v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_38;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e43168)));
    v1 = *(uint128_t *)a1;
    v2 = *(uint32_u *)&g_149e439a4;
    v3 = (uint64_t)v2 << 5;
    *(uint32_u *)&g_149e439a4 = v2 + 1;
    *(uint128_t *)(g_149e439b0 + v3) = v1;
    *(uint32_u *)(g_149e439c0 + v3) = a2;
    local_38 = *(uint128_t *)a1;
    sub_142d088b0(&local_38, a2, 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e43168))); return;
}

void sub_142d088b0(void *a1, float a2, uint8_t a3)
{
    float v1;
    int64_t v2;
    uint64_t v3;
    void *v4, *v5;
    uint128_t v6, v7, v8;
    uint128_t local_58;

    if (*(int32_u *)&g_149e42a88 < 1) {
        return;
    }
    v1 = a2 * a2;
    v2 = 0;
    do {
        v3 = (v2 << 3) + (uint64_t)g_149e42688;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b6;
        if ((uint8_t)sub_142d08360(v4) == 0) goto continue_b6;
        v5 = *(ptr_u *)v3;
        VCALL(v5, 12)(v5, &local_58);
        v6 = v_fsub32x4(local_58, *(uint128_u *)a1);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v1)) {
            *(uint8_t *)(*(uint64_u *)v3 + 116) = a3;
        }
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < *(int32_u *)&g_149e42a88);
    return;
}

void sub_142d08970(void *a1, float a2)
{
    uint32_t v1, v3, v13;
    int32_t v2;
    float v4;
    uint64_t v5, v7, v15;
    void *v6, *v14;
    int64_t v8;
    uint128_t v9, v10, v11, v12, v16;
    uint128_t local_68;
    uint128_t local_58;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e43168)));
    v1 = *(uint32_u *)&g_149e439a4;
    v2 = v1 - 1;
    if (v2 < 0) {
        v3 = v1;
    } else {
        v4 = a2 * a2;
        v5 = (uint64_t)(uint32_t)v2 << 5;
        v6 = ((char *)((void *)&g_149e439b0)) + v5;
        v7 = v5 ^ 0xffffffffffffffe0;
        v8 = (uint64_t)(uint32_t)v2 + 1;
        v3 = v1;
        for (;;) {
            v9 = v_fsub32x4(*(uint128_t *)v6, *(uint128_u *)a1);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
                v12 = *(uint32_u *)(((char *)(v6)) + 16);
                local_58 = *(uint128_t *)v6;
                sub_142d088b0(&local_58, v12, 1);
                memmove(v6, ((char *)(v6)) + 32, ((uint64_t)*(uint32_u *)&g_149e439a4 << 5) + v7);
                v13 = *(uint32_u *)&g_149e439a4 - 1;
                *(uint32_u *)&g_149e439a4 = v13;
                v3 = v13;
            }
            if (v8 > 1) {
                v6 = ((char *)(v6)) - 32;
                v7 = v7 + 32;
                v8 = v8 - 1;
            } else {
                break;
            }
        }
    }
    if (v3 != 0) {
        v14 = (void *)&g_149e439c0;
        v15 = 0;
        do {
            v16 = *(uint32_u *)v14;
            local_68 = *(uint128_t *)(((char *)(v14)) - 16);
            sub_142d088b0(&local_68, v16, 0);
            v15 = v15 + 1;
            v14 = ((char *)(v14)) + 32;
        } while (v15 < *(uint32_u *)&g_149e439a4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e43168))); return;
}

void sub_142d08ab0(void)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;
    uint128_t local_28;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e43168)));
    if (*(uint32_u *)&g_149e439a4 != 0) {
        v1 = (void *)&g_149e439c0;
        v2 = 0;
        do {
            v3 = *(uint32_u *)v1;
            local_28 = *(uint128_t *)(((char *)(v1)) - 16);
            sub_142d088b0(&local_28, v3, 1);
            v2 = v2 + 1;
            v1 = ((char *)(v1)) + 32;
        } while (v2 < *(uint32_u *)&g_149e439a4);
    }
    *(uint32_u *)&g_149e439a4 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e43168))); return;
}
