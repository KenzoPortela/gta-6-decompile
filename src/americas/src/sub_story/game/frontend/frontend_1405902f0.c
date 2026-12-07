#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/camera/camera_1401017a0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_140f99810.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/stats/stats_1418b2600.h"
#include "americas/src/sub_story/game/camera/camera_141ff1310.h"
#include "americas/src/sub_story/game/physics/physics_1420ada70.h"
#include "americas/src/sub_story/game/streaming/streaming_1430620b0.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144e511b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_145304df0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1405902f0(struct s_1405902f0_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x12d0_32;
    if (__builtin_expect(!!((int32_t)v2 >= 0 && *(uint32_u *)&g_14abbef40 > v2), 0)) {
        sub_141430390(v1, 13, 0, 0);
        a1->f0x12d0_32 = 0xffffffff;
    }
    sub_140590360(a1, 0);
    sub_1405906d0(a1); return;
}

void sub_140590360(struct s_140590360_0 *a1, uint8_t a2)
{
    void *v1, *v2;
    uint128_t v3, v5;
    struct s_140590360_32 *v4;
    uint32_t v6;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1 + 48;
    if (*(uint8_t *)v2 == 2) {
        return;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        local_6c = 0;
        local_48 = 0;
        sub_1405904e0(v1, &local_6c, &local_48);
        sub_1418b2600((void *)a1 + 4720, v1, local_6c, &local_48);
    } else {
        if (__builtin_expect(!!(sub_144fe4680(v1) != 0), 0)) {
            sub_1405906a0((void *)a1 + 4720); return;
        }
        v3 = *(uint32_u *)&g_1499f7550;
        if (__builtin_expect(!!((uint8_t)sub_140590560(v1) != 0), 1)) {
            v3 = 0;
        } else if (*(uint8_t *)v2 == 3) {
            v4 = (struct s_140590360_32 *)sub_144e63d10(*(uint32_u *)(v1 + 156));
            if (v4 != NULL) {
                if ((uint8_t)sub_14529bf40(v4->f0x688_64) != 0) {
                    v3 = *(uint32_u *)&g_1499f7554;
                }
            }
        }
        local_6c = 0;
        local_58 = 0;
        sub_1405904e0(v1, &local_6c, &local_58);
        v5 = *(uint32_u *)&g_1499f755c;
        v6 = local_6c;
        local_68 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        sub_140590600((void *)a1 + 4720, v1, v3, &local_68, v6, &local_58);
    }
    return;
}

void sub_1405904e0(struct s_1405904e0_0 *a1, void *a2, void *a3)
{
    struct s_1405904e0_32 *v1;

    *(uint32_u *)a2 = 0;
    *(uint128_t *)a3 = 0;
    v1 = (struct s_1405904e0_32 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a1, 0);
    if (v1 != NULL) {
        *(uint32_u *)a2 = v1->f0x5c_32;
        *(uint128_t *)a3 = *(uint128_t *)((void *)v1 + 96);
    }
    if (a1->f0x30_8 == 4) {
        if ((uint8_t)sub_1450ed730(a1->f0x9c_32) != 0) {
            *(uint32_u *)a2 = 0xfcacfc25;
            *(uint128_t *)a3 = *(uint128_t *)&g_1499f75c0;
        }
    }
    return;
}

int32_t sub_140590560(struct s_140590560_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t local_28[12];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    sub_140f998e0(local_28, a1, 1);
    if (__builtin_expect(!!(as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_28[8] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= *(float_u *)&g_1499f7558), 0)) {
        return v1;
    }
    if (a1 == NULL || a1->f0x30_8 != 3) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return 0;
    }
    v3 = sub_144fa1860(v2);
    if (v3 != 0 && ((*(uint8_t *)(v3 + 3648) & 0x1c) != 0 || (*(uint8_t *)(v3 + 3657) & 8) != 0)) {
        return v1;
    }
    if ((uint8_t)sub_145304df0(a1, 0, 100) != 0) {
        return v1;
    }
    return 0;
}

void sub_140590600(struct s_140590600_0 *a1, struct s_141ff1310_1 *a2, float a3, void *a4, uint32_t a5, uint64_t a6)
{
    float v1;
    void *v2;
    uint32_t v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x20_f32 + *(float_u *)&g_14abbef4c;
    a1->f0x20_f32 = v1;
    if (v1 >= a3) {
        v2 = (void *)a6;
        v3 = a5;
        local_58 = 0;
        local_28 = *(uint128_t *)v2;
        local_38 = *(uint128_t *)a4;
        if ((uint8_t)sub_1430620b0(a1, a2, &local_58, &local_38, v3, &local_28) != 0) {
            local_48 = local_58;
            sub_141ff1310(a1, a2, &local_48);
        }
        a1->f0x20_32 = 0;
    }
    return;
}

uint64_t sub_1405906a0(struct s_1405906a0_0 *a1)
{
    *(uint64_u *)a1 = 0xc9742400c9742400;
    *(uint64_u *)((void *)a1 + 8) = 0xc9742400c9742400;
    a1->f0x20_64 = 0xc974240000000000;
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x28_8 = 0;
    return 0xc974240000000000;
}

void sub_1405906d0(struct s_1405906d0_0 *a1)
{
    struct s_1405906d0_32 *rbx;
    struct s_1405906d0_34 *v1, *v5;
    void *v2, *v9, *v12, *v18;
    uint32_t v3, v6, v8, v10, v11, v14, v16, v17, v24, v26, v27;
    struct s_1405906d0_36 *v4;
    struct s_1405906d0_37 *v7;
    struct s_1405906d0_38 *v13;
    uint8_t v15, v19;
    struct s_1405906d0_35 *v20;
    uint64_t v21, v22;
    struct s_1405906d0_39 *v23;
    struct s_1405906d0_40 *v25;
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    local_48 = 0;
    if ((*(uint8_t *)(v2 + 52) & 1) == 0) {
        sub_140f98070(a1->f0x8_64);
        return;
    }
    if ((uint8_t)sub_144fa4c80(v2, 13) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14530eff0(v2, 45) != 0), 0)) {
            sub_140f98070(a1->f0x8_64);
            return;
        }
        rbx = (struct s_1405906d0_32 *)sub_14546d520(v2);
        if (rbx == NULL) {
            sub_140f98070(a1->f0x8_64);
            return;
        }
        if ((rbx->f0xc9_8 & 0x10) != 0) {
            v3 = *(uint32_u *)(v2 + 156);
            v4 = (struct s_1405906d0_36 *)sub_144fa4e80(v3);
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v6 = v4->f0x2e8_32;
                if (v6 == 0x1ffff) {
                    v5 = NULL;
                } else {
                    v7 = *(ptr_u *)&g_14abb6918;
                    v8 = v6 & 0x1ffff;
                    v9 = (void *)v7->f0x28_64;
                    v10 = v7->f0x30_32;
                    v11 = *(uint32_u *)(v9 + ((uint64_t)v8 << 2));
                    if ((~v11 & v10) != 0) {
                        v5 = NULL;
                    } else if ((v11 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                        v5 = NULL;
                    } else {
                        v12 = (void *)v7->f0x0_64;
                        if (v12 == NULL) {
                            v5 = NULL;
                        } else {
                            v5 = v12 + v8 * v7->f0x8_32;
                            v13 = (struct s_1405906d0_38 *)sub_145226dc0(v5->f0x9c_32);
                            if (v13 != NULL) {
                                v14 = v13->f0x664_32;
                                if (v14 == 0x1ffff) {
                                    v15 = 0;
                                } else {
                                    v16 = *(uint32_u *)(v9 + ((uint64_t)(v14 & 0x1ffff) << 2));
                                    if ((~v16 & v10) != 0) {
                                        v15 = 0;
                                    } else {
                                        v17 = v14 & 0xfffe0000;
                                        v15 = (v16 & 0x7fe0000) == v17;
                                    }
                                }
                                if (v5 == v1) goto L_b43;
                                if (__builtin_expect(!!(v15 == 0), 0)) {
                                    sub_140f98070(a1->f0x8_64);
                                    return;
                                }
                                goto L_b43;
                            }
                        }
                    }
                }
            }
            if (v5 != v1) {
                sub_140f98070(a1->f0x8_64);
                return;
            }
            v5 = v1;
        L_b43:
            if ((uint64_t)v5 == sub_144de6230(v3)) {
                sub_140f98070(a1->f0x8_64);
                return;
            }
        }
        if (rbx->f0xb8_32 == 0) {
            sub_140f98070(a1->f0x8_64);
            return;
        }
    }
    v18 = v2 + 48;
    if (*(uint8_t *)v18 == 3) {
        if ((uint8_t)sub_144e72540(*(uint32_u *)(v2 + 156)) != 0) {
            if ((uint8_t)sub_1420ada70(v2) == 0) {
                v19 = 0;
                goto L_b30;
            }
        }
    }
    if ((*(uint8_t *)(v2 + 237) & 1) != 0) {
        v20 = (struct s_1405906d0_35 *)sub_140b07760(v2);
        if (v20 == NULL) {
            v19 = 1;
        } else {
            v21 = sub_140b08440(v20->f0x10_64, v20->f0xd0_32);
            v19 = v21;
        }
    } else if (*(uint8_t *)v18 != 3) {
        v19 = 1;
    } else {
        v22 = sub_144e511b0(a1->f0x8_64, a1->f0x64_32, 2, 1);
        v19 = v22;
    }
L_b30:
    v23 = (struct s_1405906d0_39 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, v2, 0);
    if (v23 != NULL) {
        v24 = v23->f0x124_32;
        if (v24 != 0) {
            local_48 = v24;
        }
        v25 = (struct s_1405906d0_40 *)sub_144eda820(v1->f0x9c_32);
        if (v25 != NULL) {
            v26 = v23->f0x98_32;
            if (v26 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v27 = v26;
                } else {
                    sub_1455db994();
                    v27 = v23->f0x98_32;
                }
                local_44 = v27;
                if ((v19 & ((uint8_t)sub_14110aa10(v25->f0x2f8_32, v25->f0x2fc_32, &local_44) ^ 1)) == 0) {
                    sub_140f98070(a1->f0x8_64);
                    return;
                }
                sub_1440bd100(v2, &local_48);
                return;
            }
        }
    }
    if (v19 != 0) {
        sub_1440bd100(v2, &local_48);
        return;
    }
    sub_140f98070(a1->f0x8_64);
    return;
}
