#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d86370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_14005acb0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/task/ai_140d87a50.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/physics/physics_1424e3550.h"
#include "americas/src/sub_story/game/vfx/vfx_14486fc50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144e97680.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/physics/physics_145185ae0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/peds/peds_1454bfbf0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140d86370(void)
{
    uint8_t local_1038[48];
    uint8_t local_1008[4096];

    __chkstk();
    sub_144e52aa0(local_1038, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_1008, 4096);
    sub_140d863c0();
    sub_144e529a0(local_1038);
    return 1;
}

void sub_140d863c0(void)
{
    uint32_t v1;
    struct s_140d870f0_0 *v2;
    uint128_t v3;
    struct s_140d873c0_2 *v4;
    uint128_t local_18;

    v1 = *(uint32_u *)&g_146d8274c;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (*(uint32_u *)&g_149e71d10 == 0) {
            if ((uint8_t)sub_140d86480(*(uint32_u *)&g_146d82748) == 0) {
                sub_140d86990();
                *(uint32_u *)&g_146d8274c = 1;
                sub_140d864a0(); return;
            }
        }
    } else if (v1 == 2) {
        v2 = (struct s_140d870f0_0 *)sub_140d86d20(*(uint32_u *)&g_149e71d30);
        *(uint32_u *)&g_149e71d30 = 0;
        *(uint32_u *)&g_146d8274c = 3;
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v3 = *(uint32_u *)&g_149e71fe8;
            v4 = *(ptr_u *)&g_149e71fc0;
            local_18 = *(uint128_t *)&g_149e71fd0;
            sub_140d870f0(v2, v4, &local_18, v3);
        }
    } else if (v1 == 1) {
        if ((uint8_t)sub_140d86480(*(uint32_u *)&g_146d82748) != 0) {
            sub_140d870a0(); return;
        }
    }
    return;
}

int8_t sub_140d86480(uint32_t a1)
{
    return (a1 - 24 < 5) | (a1 == 34);
}

void sub_140d864a0(void)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_140d86b10_0 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v9, v10;
    uint64_t v3;
    uint8_t local_38[16];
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
    v1 = (struct s_140d86b10_0 *)sub_140d86d20(*(uint32_u *)&g_149e71d30);
    v2 = *(uint32_u *)&g_149e71fb8;
    *(uint32_u *)&g_146d8274c = 3;
    *(uint32_u *)&g_149e71d30 = 0;
    *(uint32_u *)&local_38[4] = 0;
    v3 = (((uint64_t)v2 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    *(ptr_u *)&local_38[8] = (void *)local_38 - v3;
    *(uint32_u *)local_38 = v2;
    if (v2 != 0) {
        v4 = (uint32_t)sub_1454bfbf0(*(uint32_u *)&g_146d82748);
        if (__builtin_expect(!!(v4 != 8), 0)) {
            if (v4 != 4) {
                v5 = 0;
                do {
                    sub_140d865e0(0, local_38);
                    v6 = v5 + 1;
                    v5 = v6;
                } while (v5 < *(uint32_u *)&g_149e71fb8);
            } else {
                v7 = 0;
                do {
                    sub_140d865e0(sub_145310cd0(*(uint64_u *)(*(uint64_u *)(g_149e71db8 + ((int64_t)(int32_t)v7 << 3)) - 1780)), local_38);
                    v8 = v7 + 1;
                    v7 = v8;
                } while (v7 < *(uint32_u *)&g_149e71fb8);
            }
        } else {
            v9 = 0;
            do {
                sub_140d865e0(*(uint64_u *)(*(uint64_u *)(g_149e71db8 + ((int64_t)(int32_t)v9 << 3)) - 32) & 0xfffffffffffffff0, local_38);
                v10 = v9 + 1;
                v9 = v10;
            } while (v9 < *(uint32_u *)&g_149e71fb8);
        }
    }
    if (v1 != NULL) {
        sub_140d86b10(v1, local_38);
    }
    return;
}

void sub_140d865e0(struct s_140d86620_0 *a1, struct s_140d865e0_1 *a2)
{
    uint32_t v1;
    void *v2;

    if (a1 != NULL) {
        if ((uint8_t)sub_140d86620(a1, *(uint32_u *)&g_146d82748, *(uint64_u *)&g_149e71d18) != 0) {
            v2 = (void *)a2->f0x8_64;
            v1 = a2->f0x4_32;
            a2->f0x4_32 = v1 + 1;
            *(ptr_u *)(v2 + ((uint64_t)v1 << 3)) = a1;
        }
    }
    return;
}

int32_t sub_140d86620(struct s_140d86620_0 *a1, int32_t a2, void *a3)
{
    uint32_t v1, v4, v5, v14, v24;
    struct s_140d86620_32 *v2;
    uint8_t v3, v6, v7, v11, v17, v18, v19, v21;
    uint64_t v8, v10, v12, v16, v20, v22, v25;
    struct s_140d86620_37 *v9;
    struct s_140447980_0 *v13;
    struct s_140d86620_34 *v15;
    void *v23;
    bool v26;

    if (__builtin_expect(!!((uint8_t)sub_144e8f2f0(a1, &g_149e72030) != 0), 1)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140d86620_32 *)sub_1450d9470(v1);
    if (__builtin_expect(!!(v2 == NULL || v2->f0x30_8 != 2), 0)) {
        v3 = a1->f0x30_8;
        if (__builtin_expect(!!(v3 != 3), 0)) {
            if (v3 != 2) {
                return 0;
            }
            v4 = a2 - 29;
            if (__builtin_expect(!!(v4 > 6), 0)) {
                v5 = a2 - 10;
                if (v5 > 5) {
                    return 0;
                }
                switch ((uint64_t)v5) {
                case 0:
                    if (a1->f0xfa_8 == 0) goto L_140d8687f;
                    return 0;
                case 1:
                    v6 = a1->f0xfa_8 - 9;
                    break;
                case 2:
                    if (a1->f0xfa_8 == 1) goto L_140d8687f;
                    return 0;
                case 3:
                    v7 = a1->f0xfa_8 - 5;
                    goto L_b41;
                case 4:
                    return 0;
                case 5:
                    v6 = a1->f0xfa_8 - 12;
                    break;
                default:
                    __unreachable();
                }
                if (v6 <= 2) goto L_140d8687f;
                return 0;
            }
            switch ((uint64_t)v4) {
            case 0:
                v7 = a1->f0xfa_8 - 7;
                goto L_b41;
            case 1:
                if (a1->f0xfa_8 != 0) {
                    return 0;
                }
                if ((uint8_t)sub_1451b1100(*(uint32_u *)(a1->f0x20_64 + 92)) == 0) goto L_140d8687f;
                return 0;
            case 2:
                if (a1->f0xfa_8 != 0) {
                    return 0;
                }
                v8 = sub_1451b1100(*(uint32_u *)(a1->f0x20_64 + 92));
                break;
            case 3:
                v8 = sub_144e24560(a1->f0x20_64, a1->f0xfa_8);
                break;
            case 4: case 5:
                return 0;
            case 6:
                v8 = sub_1424e3550(a1->f0x20_64, a1->f0xfa_8);
                break;
            default:
                __unreachable();
            }
            if ((uint8_t)v8 == 0) {
                return 0;
            L_b41:
                if (v7 > 1) {
                    return 0;
                }
            }
        L_140d8687f:
            v9 = (struct s_140d86620_37 *)sub_144eb3750(v1);
            if (__builtin_expect(!!(v9 == NULL), 1)) {
                return 1;
            }
            v10 = sub_144e238f0(v9->f0x9c_32);
            return ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
        }
        if (__builtin_expect(!!(a2 != 22), 0)) {
            if (__builtin_expect(!!(a2 < 23), 0)) {
                if (__builtin_expect(!!(a2 != 21), 0)) {
                    if (a2 == 20) goto L_140d867fd;
                    v11 = 0;
                    goto L_b5;
                }
            } else {
                if (a2 <= 36) {
                    if (a2 != 23) {
                        if (a2 == 36) goto L_140d867fd;
                        v11 = 0;
                        goto L_b5;
                    }
                    v12 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
                    v11 = (uint8_t)v12 ^ 1;
                    goto L_b6;
                }
                if (__builtin_expect(!!(a2 != 37), 0)) {
                    if (a2 == 38) {
                        v11 = (uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
                        goto L_b5;
                    }
                    v11 = 0;
                    goto L_b5;
                }
            }
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0) {
                v11 = (*(uint8_t *)(sub_144e59150(v1) + 43) & 8) == 0;
                goto L_b5;
            L_140d867fd:
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0) {
                    v11 = (*(uint8_t *)(sub_144e59150(v1) + 43) >> 3) & 1;
                    goto L_b5;
                }
            }
            v11 = 0;
        } else {
            v11 = (uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
        }
    L_b5:
        if ((uint32_t)(a2 - 36) < 3) {
            v13 = (struct s_140447980_0 *)sub_144fe0500(v1);
            if (v13 == NULL) {
                v11 = 0;
            } else if ((uint8_t)sub_140447980(v13) == 0) {
                v11 = 0;
            }
        }
    L_b6:
        v14 = a1->f0x9c_32;
        v15 = (struct s_140d86620_34 *)sub_144dd7540(v14);
        v16 = sub_144e238f0(v14);
        v17 = ~(uint8_t)v16 & (v11 != 0);
        if (__builtin_expect(!!(v15 != NULL), 1)) {
            v18 = (v15->f0x898_64 == 0) | ((v15->f0x10_8 & 0x20) == 0);
        } else {
            v18 = 1;
        }
        v19 = (a2 == 23) ^ (uint8_t)sub_144e72530(v14);
        v20 = sub_144e23920(v14);
        v21 = v17 & ((((uint8_t)sub_144db7b40(v14) | (uint8_t)v20 | v19) ^ 1) & v18);
        v22 = ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | v21;
        if (a2 != 23 || a3 == NULL || v21 == 0) {
            return v22;
        }
        v23 = a3 + 4;
        if (*(uint32_u *)v23 == 0) {
            return 0;
        }
        v24 = *(uint32_u *)(a1->f0x20_64 + 392);
        v25 = 0;
        do {
            v26 = (uint32_t)sub_144e66270(*(uint32_u *)(a3 + (v25 << 2) + 8)) == v24;
            v22 = (v22 & 0xffffffffffffff00) | (uint8_t)v26;
            if (v26) {
                return v22;
            }
            v25 = v25 + 1;
        } while (v25 < *(uint32_u *)v23);
        return v22;
    }
    return 0;
}

void sub_140d86990(void)
{
    int32_t v1;
    int32_t v2, v3, v4, v10;
    uint128_t v5, v7;
    struct s_1407e7cc0_0 *v6;
    uint64_t v8, v9;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = *(uint32_u *)&g_146d82748;
    v2 = (uint32_t)sub_1454bfbf0((uint32_t)v1);
    if (__builtin_expect(!!(v2 != 8), 0)) {
        if (v2 != 4) {
            return;
        }
        local_50 = 0;
        if (v1 < 29) {
            v3 = v1 - 10;
            if (v3 > 4) {
                v4 = 0;
            } else {
                switch ((uint64_t)v3) {
                case 0:
                    local_50 = 4;
                    v4 = 4;
                    break;
                case 1:
                    local_50 = 16;
                    v4 = 16;
                    break;
                case 2: case 3:
                    local_50 = 256;
                    v4 = 256;
                    break;
                case 4:
                    local_50 = 4;
                    v4 = 4;
                    break;
                default:
                    __unreachable();
                }
            }
        } else if ((uint32_t)(v1 - 29) > 2) {
            if (v1 != 32) {
                if (__builtin_expect(!!(v1 != 35), 1)) {
                    v4 = 0;
                } else {
                    local_50 = 16;
                    v4 = 16;
                }
            } else {
                local_50 = 16;
                v4 = 16;
            }
        } else {
            local_50 = 4;
            v4 = 4;
        }
        local_4c = v4;
        v6 = *(ptr_u *)&g_14a9ec940;
        v5 = *(uint128_t *)&g_149e71d20;
        local_68 = (uint64_t)&local_4c;
        local_70 = (uint64_t)&local_50;
        v7 = u128(0x41c8000041c80000, 0x41c8000041c80000);
        v8 = (uint64_t)local_18;
        v9 = (uint64_t)local_28;
    } else {
        if ((uint32_t)(v1 - 20) > 2) {
            if (v1 != 23) {
                if ((uint32_t)(v1 - 36) < 3) {
                    v10 = 16;
                } else {
                    v10 = 0;
                }
            } else {
                v10 = 32;
            }
        } else {
            v10 = 16;
        }
        v5 = *(uint128_t *)&g_149e71d20;
        v6 = *(ptr_u *)&g_14ab72e08;
        local_4c = v10;
        local_68 = (uint64_t)&local_4c;
        local_70 = (uint64_t)&local_50;
        local_50 = v10 | 0x40;
        v7 = u128(0x41c8000041c80000, 0x41c8000041c80000);
        v8 = (uint64_t)local_38;
        v9 = (uint64_t)local_48;
    }
    *(uint128_t *)v8 = v7;
    *(uint128_t *)v9 = v5;
    *(uint32_u *)&g_149e71fb8 = (uint32_t)sub_1407e7cc0(v6, v9, v8, &g_149e71db8, 64, local_70, local_68, 0);
    return;
}

void sub_140d86b10(struct s_140d86b10_0 *a1, struct s_140d86b10_1 *a2)
{
    uint32_t v1, v3, v6, v20, v22, v24;
    uint64_t v2, v10, v11;
    bool v4, v19, v21, v26, v30;
    struct s_140d873c0_1 *v5;
    struct s_140d86b10_32 *v7, *v13;
    uint128_t v8, v12, v14, v15, v16, v17, v18;
    void *v9;
    int64_t v23, v25, v27, v28, v29;
    uint8_t local_98[16];
    uint128_t local_88;

    v1 = *(uint32_u *)&g_149e71418;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_149e71418, v1, v1 + 1);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = (struct s_140d873c0_1 *)sub_140d87190(a1->f0x8_64);
            if (v5 == NULL) {
                sub_140323580(&g_149e71418);
                return;
            }
            v6 = a2->f0x4_32;
            if (v6 == 0) {
                v7 = NULL;
                v8 = 0;
            } else {
                v9 = (void *)a2->f0x8_64;
                v10 = (uint64_t)v6 << 3;
                v11 = 0;
                v12 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
                v8 = 0;
                v7 = NULL;
                do {
                    v13 = *(ptr_u *)(v9 + v11);
                    VCALL(v13, 39)(v13, local_98);
                    v14 = *(uint128_t *)local_98;
                    v15 = v_fsub32x4(*(uint128_t *)v5, v14);
                    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v19 = (v_fcmp_uge32x4(v18, v12) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    if (__builtin_expect(!!(v19), 0)) {
                        v8 = v14;
                        v12 = v18;
                    }
                    v7 = v19 ? v13 : v7;
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
            local_88 = v8;
            sub_140d873c0(a1, v5, v7, &local_88, 0, 1);
            sub_140323580(&g_149e71418);
            return;
        }
        v20 = atomic_cas32((uint64_t)&g_149e71418, v1, v1 + 256);
        v21 = v1 == v20;
        if (v1 != v20) {
            v1 = v21 ? v2 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)*(uint64_u *)&g_149e71420 >> 7) & 0xffffff;
        if (v22 != 0) {
            v23 = *(uint64_u *)&g_149e71420;
            v24 = v22;
            for (;;) {
                if (__builtin_expect(!!(v23 < 4294967296), 0)) {
                    pause();
                    v23 = *(uint64_u *)&g_149e71420;
                } else {
                    v25 = atomic_cas64((uint64_t)&g_149e71420, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                    v26 = v23 == v25;
                    v27 = v26 ? v23 : v25;
                    if (v23 == v27) goto L_b17;
                    v23 = v27;
                }
                if (v24 == 1) break;
                v24 = v24 - 1;
            }
        }
        v28 = *(uint64_u *)&g_149e71420;
        do {
            *(uint64_u *)local_98 = v28;
            for (; v28 <= 4294967295; v28 = *(uint64_u *)local_98) {
                if ((uint8_t)sub_140006180(&g_149e71420, 1, local_98) != 0) goto L_b17;
            }
            v29 = atomic_cas64((uint64_t)&g_149e71420, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
            v30 = v28 == v29;
            v28 = v30 ? v28 : v29;
        } while (*(uint64_u *)local_98 != (uint64_t)v28);
    L_b17:
        v1 = v2;
    }
}

void *sub_140d86d20(uint32_t a1)
{
    uint32_t v1, v2, v5, v6, v12, v13, v16, v18, v20, v29, v31, v33, v41, v43, v45;
    bool v3, v7, v14, v17, v22, v26, v30, v35, v39, v42, v47, v51;
    uint64_t v4, v8, v15, v27, v28, v40;
    struct s_140323580_0 *v9;
    void *v10;
    uint8_t v11;
    uint64_t v19, v21, v23, v24, v25, v32, v34, v36, v37, v38, v44, v46, v48, v49, v50;
    uint64_t local_40;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_149e713b8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e713b8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = sub_14486fc50(*(uint32_u *)&g_14a9f3f1c, *(uint64_u *)&g_14a9f3f20, a1);
            if (v4 == 0) {
                sub_140323580(&g_149e713b8);
                v5 = *(uint32_u *)&g_149e713d0;
                for (;;) {
                    if ((v5 & 0x1ff0000) == 0) {
                        v6 = atomic_cas32((uint64_t)&g_149e713d0, v5, v5 + 1);
                        v7 = v5 == v6;
                        if (v5 != v6) {
                            v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                            continue;
                        }
                        v8 = sub_14486fc50(*(uint32_u *)&g_14a9f3eec, *(uint64_u *)&g_14a9f3ef0, a1);
                        if (v8 != 0) {
                            v9 = (struct s_140323580_0 *)&g_149e713d0;
                            v10 = *(ptr_u *)v8;
                            break;
                        }
                        sub_140323580(&g_149e713d0);
                        v11 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4704);
                        if (v11 == 1) {
                            v12 = *(uint32_u *)&g_149e713e8;
                            for (;;) {
                                if ((v12 & 0x1ff0000) == 0) {
                                    v13 = atomic_cas32((uint64_t)&g_149e713e8, v12, v12 + 1);
                                    v14 = v12 == v13;
                                    if (v12 == v13) break;
                                    v12 = v14 ? (uint64_t)v12 : (uint64_t)v13;
                                } else {
                                    v15 = v12;
                                    v16 = atomic_cas32((uint64_t)&g_149e713e8, v12, v12 + 256);
                                    v17 = v12 == v16;
                                    if (v12 != v16) {
                                        v12 = v17 ? v15 : (uint64_t)v16;
                                        continue;
                                    }
                                    v18 = ((uint32_t)*(uint64_u *)&g_149e713f0 >> 7) & 0xffffff;
                                    v19 = *(uint64_u *)&g_149e713f0;
                                    v20 = v18;
                                    while (v20 != 0) {
                                        if (__builtin_expect(!!(v19 < 4294967296), 0)) {
                                            pause();
                                            v19 = *(uint64_u *)&g_149e713f0;
                                        } else {
                                            v21 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                                            v22 = v19 == v21;
                                            v23 = v22 ? v19 : v21;
                                            if (v19 == v23) goto L_b55;
                                            v19 = v23;
                                        }
                                        v20 = v20 - 1;
                                    }
                                    v24 = *(uint64_u *)&g_149e713f0;
                                    do {
                                        local_40 = v24;
                                        for (; v24 <= 4294967295; v24 = local_40) {
                                            if ((uint8_t)sub_140006180(&g_149e713f0, 1, &local_40) != 0) goto L_b55;
                                        }
                                        v25 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                                        v26 = v24 == v25;
                                        v24 = v26 ? v24 : v25;
                                    } while (local_40 != (uint64_t)v24);
                                L_b55:
                                    v12 = v15;
                                }
                            }
                        }
                        v27 = sub_14486fc50(*(uint32_u *)&g_14a9f3f0c, *(uint64_u *)&g_14a9f3f10, a1);
                        if (v27 == 0) {
                            sub_14241e170(&g_149e713e8, v11);
                            return NULL;
                        }
                        v10 = *(ptr_u *)v27;
                        sub_14241e170(&g_149e713e8, v11);
                        return v10;
                    }
                    v28 = v5;
                    v29 = atomic_cas32((uint64_t)&g_149e713d0, v5, v5 + 256);
                    v30 = v5 == v29;
                    if (v5 != v29) {
                        v5 = v30 ? v28 : (uint64_t)v29;
                        continue;
                    }
                    v31 = ((uint32_t)*(uint64_u *)&g_149e713d8 >> 7) & 0xffffff;
                    v32 = *(uint64_u *)&g_149e713d8;
                    v33 = v31;
                    while (v33 != 0) {
                        if (__builtin_expect(!!(v32 < 4294967296), 0)) {
                            pause();
                            v32 = *(uint64_u *)&g_149e713d8;
                        } else {
                            v34 = atomic_cas64((uint64_t)&g_149e713d8, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                            v35 = v32 == v34;
                            v36 = v35 ? v32 : v34;
                            if (v32 == v36) goto L_b35;
                            v32 = v36;
                        }
                        v33 = v33 - 1;
                    }
                    v37 = *(uint64_u *)&g_149e713d8;
                    do {
                        local_40 = v37;
                        for (; v37 <= 4294967295; v37 = local_40) {
                            if ((uint8_t)sub_140006180(&g_149e713d8, 1, &local_40) != 0) goto L_b35;
                        }
                        v38 = atomic_cas64((uint64_t)&g_149e713d8, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                        v39 = v37 == v38;
                        v37 = v39 ? v37 : v38;
                    } while (local_40 != (uint64_t)v37);
                L_b35:
                    v5 = v28;
                }
            } else {
                v9 = (struct s_140323580_0 *)&g_149e713b8;
                v10 = *(ptr_u *)v4;
            }
            sub_140323580(v9);
            return v10;
        }
        v40 = v1;
        v41 = atomic_cas32((uint64_t)&g_149e713b8, v1, v1 + 256);
        v42 = v1 == v41;
        if (v1 != v41) {
            v1 = v42 ? v40 : (uint64_t)v41;
            continue;
        }
        v43 = ((uint32_t)*(uint64_u *)&g_149e713c0 >> 7) & 0xffffff;
        v44 = *(uint64_u *)&g_149e713c0;
        v45 = v43;
        while (v45 != 0) {
            if (__builtin_expect(!!(v44 < 4294967296), 0)) {
                pause();
                v44 = *(uint64_u *)&g_149e713c0;
            } else {
                v46 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                v47 = v44 == v46;
                v48 = v47 ? v44 : v46;
                if (v44 == v48) goto L_b17;
                v44 = v48;
            }
            v45 = v45 - 1;
        }
        v49 = *(uint64_u *)&g_149e713c0;
        do {
            local_40 = v49;
            for (; v49 <= 4294967295; v49 = local_40) {
                if ((uint8_t)sub_140006180(&g_149e713c0, 1, &local_40) != 0) goto L_b17;
            }
            v50 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
            v51 = v49 == v50;
            v49 = v51 ? v49 : v50;
        } while (local_40 != (uint64_t)v49);
    L_b17:
        v1 = v40;
    }
}

void sub_140d870a0(void)
{
    struct s_140d87210_0 *v1;
    uint32_t v2;
    uint128_t local_18;

    v1 = (struct s_140d87210_0 *)sub_140d86d20(*(uint32_u *)&g_149e71d30);
    *(uint32_u *)&g_149e71d30 = 0;
    *(uint32_u *)&g_146d8274c = 3;
    if (v1 != NULL) {
        v2 = *(uint32_u *)&g_149e71db4;
        local_18 = *(uint128_t *)&g_149e71d20;
        sub_140d87210(v1, v2, &local_18);
    }
    return;
}

void sub_140d870f0(struct s_140d870f0_0 *a1, struct s_140d873c0_2 *a2, void *a3, float a4)
{
    struct s_140d870f0_32 *v1;
    uint8_t v2;
    uint128_t v3;
    uint128_t local_38;

    v1 = (struct s_140d870f0_32 *)sub_140d87190(a1->f0x8_64);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x106_8;
    if (__builtin_expect(!!((uint32_t)((uint64_t)v2 - 1) > 1 && v2 != 4), 0)) {
        v3 = (uint128_t)as_u32((*(float_u *)&g_149e72008 - *(float_u *)&g_149e71ff8) * a4 * 0.5f);
        *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v3, v3, -1, -1, 4, -1), *(uint128_u *)a3);
    }
    local_38 = *(uint128_t *)a3;
    sub_140d873c0(a1, v1, a2, &local_38, 0, 0);
    return;
}

uint64_t sub_140d87190(struct s_140d87190_0 *a1)
{
    int32_t v1;
    void *v2;
    struct s_140d87190_32 *v3;
    uint64_t v4, v5;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = v2 + 104;
    v4 = 0;
    v5 = v1;
    do {
        if (*(uint64_u *)((void *)v3 - 40) == 0) goto continue_b8;
        if (sub_144da31b0(v3) != 0) {
            if (v3->f0x68_32 == 2) {
                return (uint64_t)v2 + v4 * 272;
            }
        } else {
            if (sub_1451dc190(v3->f0x8_64) == 0) goto continue_b8;
            if (v3->f0x68_32 == 2) {
                return (uint64_t)v3 - 104;
            }
        }
    continue_b8:
        v3 = (void *)v3 + 272;
        v4 = v4 + 1;
        v5 = v5 - 1;
    } while (v5 != 0);
    return 0;
}

void sub_140d87210(struct s_140d87210_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v4, v5, v8, v10;
    uint8_t v2, v15;
    uint128_t v3, v6, v18, v19, v20, v21, v22;
    void *v7, *v16, *v17;
    uint32_t v9, v13;
    struct s_140d87210_32 *v11;
    uint16_t v12;
    bool v14;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    v1 = sub_140d87190(a1->f0x8_64);
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        local_a0 = v1;
        v4 = (uint64_t)a2 << 2;
        v5 = 0;
        v6 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        v7 = NULL;
        do {
            v8 = v5 + (uint64_t)g_149e71d34;
            if (*(uint16_u *)v8 == 0xffff) goto continue_b14;
            v9 = *(uint32_u *)v8;
            v10 = (uint64_t)v9 & 0xffff;
            if (__builtin_expect(!!(v10 == 0xffff || (uint32_t)v10 > 4799), 1)) {
                v1 = v9;
                goto continue_b14;
            }
            v11 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v10 << 3) + 3120);
            if (v11 == NULL) {
                v1 = v9;
                goto continue_b14;
            }
            v12 = v11->f0x8_16;
            v13 = v9 >> 16;
            v14 = v12 != 0;
            v15 = v11->f0x48_16 != 0;
            if (v13 >= v12) {
                v1 = v13;
                goto continue_b14;
            }
            if ((v14 | v15) == 0) {
                v1 = v13;
                goto continue_b14;
            }
            v16 = (void *)v11->f0x0_64;
            if (v16 == NULL) {
                v1 = v13;
                goto continue_b14;
            }
            v1 = (uint64_t)v13 * 52;
            v17 = v16 + v1;
            v18 = *(uint128_u *)v17;
            v19 = v_fsub32x4(v18, *(uint128_u *)a3);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v22, v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && v7 != NULL) goto continue_b14;
            local_98 = v18;
            v1 = sub_144e97680(a1->f0x64_32, a1->f0x68_64, &local_98);
            if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
                v6 = v22;
                v7 = v17;
            }
        continue_b14:
            v5 = v5 + 4;
        } while (v4 != v5);
        if (v7 == NULL) {
            v2 = 0;
            v3 = 0;
        } else {
            v2 = 1;
            v3 = *(uint128_u *)v7;
        }
        v1 = local_a0;
    }
    local_88 = v3;
    sub_140d873c0(a1, v1, 0, &local_88, v2, 0);
    return;
}

void sub_140d873c0(struct s_140d873c0_0 *a1, struct s_140d873c0_1 *a2, struct s_140d873c0_2 *a3, struct s_140d873c0_3 *a4, uint8_t a5, uint8_t a6)
{
    uint128_t xmm3;
    uint8_t v1, v2, v4, v7, v31;
    void *v3;
    uint128_t v5, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27,
        v28, v29, v34, v40;
    bool v6;
    struct s_140d873c0_33 *v8;
    float v11, v25;
    uint32_t v30, v33, v36, v37;
    struct s_140d873c0_34 *v32;
    struct s_140d873c0_32 *v35;
    struct s_140222c10_0 *v38;
    uint64_t v39;
    uint8_t local_f9;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a6;
    v2 = a5;
    v3 = *(ptr_u *)(a2->f0x40_64 + 240);
    sub_145186410(&local_f8, a2->f0xcc_32, a2->f0x105_8);
    v4 = a2->f0x104_8;
    if (v4 != 6) {
        v5 = *(uint128_t *)(g_14a9ed780 + ((uint32_t)v4 << 4));
    } else {
        v5 = v_fadd32x4(local_f8, *(uint128_u *)&g_14a9f4960);
    }
    v6 = a3 == NULL;
    if (__builtin_expect(!!((v6 & (v2 ^ 1)) == 0), 0)) {
        v7 = a2->f0x106_8;
        if (__builtin_expect(!!(v7 != 2), 0)) {
            if (v7 == 1) {
                *(uint128_t *)a4 = v_shuffle32x4(*(uint128_t *)a4, local_f8, 0, 1, 6, 3);
            } else if (v7 == 4) {
                v8 = (struct s_140d873c0_33 *)a1->f0x68_64;
                a4->f0x8_f32 = *(float_u *)(v8->f0x0_64 + 12) + v8->f0x1c_f32;
            }
        } else {
            local_88 = *(uint128_t *)a4;
            sub_144de4a80(&local_e8, &local_88, __noarg, xmm3);
            *(uint128_t *)a4 = local_e8;
        }
        v9 = *(uint128_t *)a4;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0) {
            if (v1 != 0) {
                local_98 = *(uint128_t *)a4;
                if ((uint8_t)sub_144e97680(a1->f0x64_32, a1->f0x68_64, &local_98) == 0) goto L_b8;
                v9 = *(uint128_t *)a4;
            }
            v10 = local_f8;
            v11 = a2->f0xe4_f32;
            v12 = v_fsub32x4(v10, v9);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) >= v11 * v11) {
                v15 = v_fsub32x4(v5, v10);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v9, v10), v15), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v21 = rcpps(v20);
                v22 = v_fmuladd32x4(v15, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v20) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10);
                v23 = v_fsub32x4(v22, v9);
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = a2->f0xe8_f32;
                v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                if (v25 * v25 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
                    local_a8 = *(uint128_t *)a4;
                    if ((uint8_t)sub_140d87a50(v3, &local_a8, a3, 0) != 0) {
                        a2->f0xd0_32 = 0;
                        *(uint128_t *)a2 = *(uint128_t *)a4;
                        *(uint128_t *)((void *)a2 + 32) = v5;
                        v27 = v_fsub32x4(*(uint128_t *)a4, v22);
                        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        a2->f0xe0_32 = rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))));
                        if (v6) {
                            v30 = 0x1ffff;
                        } else {
                            v31 = a3->f0x30_8;
                            v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3));
                            v33 = (uint32_t)(((uint64_t)a3 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                            v30 = (((uint32_t)v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
                        }
                        a2->f0xb0_32 = v30;
                        sub_140224000(a2); return;
                    }
                }
            }
        }
    }
L_b8:
    if (sub_144da31b0((void *)a2 + 104) == 0) {
        if (sub_1451dc190(a2->f0x70_64) == 0) {
            return;
        }
    }
    if (a2->f0x108_8 > 4 || a1->f0x8_64 == 0) {
        sub_140d879c0(a2); return;
    }
    v34 = local_f8;
    local_f9 = 0;
    v35 = (struct s_140d873c0_32 *)a2->f0x40_64;
    v36 = a2->f0xe8_32;
    v37 = a2->f0xe4_32;
    v38 = (struct s_140222c10_0 *)v35->f0xe0_64;
    v39 = v35->f0xf0_64;
    local_b8 = v5;
    local_c8 = v34;
    sub_140222c10(v38, &local_e8, &local_c8, &local_b8, v39, v37, v36, &local_f9);
    v40 = *(uint128_t *)a2;
    *(uint128_t *)a2 = local_e8;
    *(uint128_t *)a2 = v_shuffle32x4(v40, local_f8, 0, 1, 6, 3);
    local_d8 = *(uint128_t *)a2;
    sub_144de4a80(&local_e8, &local_d8, __noarg, __noarg);
    *(uint128_t *)a2 = v_shuffle32x4(v40, local_e8, 0, 1, 6, 3);
    a2->f0x108_8 = a2->f0x108_8 + 1;
    if ((uint8_t)sub_140d87890(a2, a1) == 0) {
        sub_140d879c0(a2);
    }
    return;
}

int32_t sub_140d87890(struct s_140d87890_0 *a1, struct s_140d87890_1 *a2)
{
    uint32_t v1, v4, v6, v7;
    struct s_140d87890_32 *v2;
    struct s_140d87890_33 *v3;
    struct s_144dd3550_0 *v5;
    uint32_t local_2c;

    sub_140004b40(&g_149e72010);
    if (*(uint32_u *)&g_146d8274c != 3) {
        v1 = 0;
        sub_144d9dab0(&g_149e72010);
        return v1;
    }
    *(uint32_u *)&g_149e71d10 = 0;
    if (a1 == NULL) {
        v1 = 0;
        sub_144d9dab0(&g_149e72010);
        return v1;
    }
    v2 = (struct s_140d87890_32 *)a1->f0x40_64;
    if (v2 != NULL) {
        v3 = (struct s_140d87890_33 *)v2->f0xf0_64;
        if (v3 != NULL) {
            v4 = v3->f0x70_32;
            v5 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v4, &local_2c);
            *(uint64_u *)&g_149e71d18 = sub_144dd3550(v5, local_2c, 201);
            *(uint32_u *)&g_146d82748 = *(uint8_t *)(*(uint64_u *)(a1->f0x40_64 + 240) + 109);
        }
    }
    v6 = *(uint32_u *)&g_146d82748;
    *(uint128_t *)&g_149e71d20 = *(uint128_t *)a1;
    sub_140d87990(v6);
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v7 = 0;
    } else {
        v7 = a2->f0xf0_32;
    }
    *(uint32_u *)&g_149e71d30 = v7;
    *(uint32_u *)&g_146d8274c = 0;
    v1 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(&g_149e72010);
    return v1;
}

void sub_140d87990(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 - 1;
    if (v1 <= 8) {
        if (((uint32_t)447 >> (v1 & 0x1f)) & 1) {
            *(uint32_u *)&g_149e71d10 = *(uint32_u *)&g_149e71d10 | *(uint32_u *)(g_146683f9c + ((uint64_t)v1 << 2));
        }
    }
    return;
}

void sub_140d879c0(struct s_140d879c0_0 *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_140d87a10_0 *v2;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 104);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_140d87a10_0 *)sub_1451dc190(a1->f0x70_64);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    sub_140d87a10(v2, 0); return;
}
