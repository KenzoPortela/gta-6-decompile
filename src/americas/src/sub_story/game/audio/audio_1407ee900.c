#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407ee900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/stats/stats_140354d70.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"
#include "americas/src/sub_story/game/camera/camera_1407ed780.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/renderer/renderer_142924ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_142925190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de5900.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_1451dcff0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/audio/audio_1453ce250.h"
#include "americas/src/sub_story/game/audio/audio_1453e4c60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d9ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d9fd0.h"

void sub_1407ee900(struct s_1407ee900_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v5, v7, v8, v11, v14;
    uint32_t v2, v6, v10, v12, v13, v15, v18;
    uint8_t v4;
    struct s_1407ee900_36 *v9;
    struct s_1456da130_3 *v16;
    void *v17;
    uint64_t local_280;
    uint64_t local_278;
    uint8_t local_270[12];
    uint8_t local_264[12];
    uint8_t local_258[12];
    uint8_t local_24c[12];
    uint8_t local_240[12];
    uint8_t local_234[12];
    uint8_t local_228[100];
    uint8_t local_1c4[384];

    local_280 = a2;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 6) != 0), 1)) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    v5 = *(int32_u *)(g_14a210cb8 + v3);
    sub_1407eebb0(local_258);
    *(uint64_u *)&local_228[24] = 16;
    *(uint32_u *)&local_228[96] = 0;
    *(uint64_u *)&local_1c4[12] = 0;
    *(uint64_u *)&local_1c4[44] = 16;
    *(uint32_u *)&local_1c4[116] = 0;
    *(uint64_u *)&local_1c4[132] = 0;
    *(uint64_u *)&local_1c4[164] = 16;
    *(uint32_u *)&local_1c4[236] = 0;
    *(uint64_u *)&local_1c4[252] = 0;
    *(uint64_u *)&local_1c4[284] = 16;
    *(uint32_u *)&local_1c4[356] = 0;
    *(uint64_u *)&local_1c4[372] = 0;
    *(uint32_u *)&local_1c4[380] = 0;
    sub_1407eecf0(a1->f0x28_64, local_228);
    v6 = *(uint32_u *)&local_1c4[380];
    if (v6 == 0) {
        return;
    }
    local_278 = v5 * 1840 + (uint64_t)g_14a94bbb0;
    v7 = (uint64_t)local_1c4;
    v8 = 0;
    do {
        v9 = *(ptr_u *)&g_14abbe8c8;
        v10 = *(uint32_u *)&g_1476b4fb8;
        v11 = ((uint64_t)*(uint32_u *)v7 << 32) + v8;
        v12 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v13 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
        *(uint32_u *)local_264 = v13;
        *(uint64_u *)&local_264[4] = v11;
        if ((uint8_t)sub_1407ef0a0(local_264, v10) != 0) goto continue_b10;
        *(uint32_u *)local_270 = v13;
        *(uint64_u *)&local_270[4] = v11;
        v14 = sub_1407eeea0(local_270);
        if ((uint32_t)v14 == -1) {
            if ((uint8_t)sub_1456d9ef0(a1, local_280) != 0) {
                v15 = *(uint32_u *)&g_1476b4fb8;
                *(uint32_u *)local_234 = v13;
                *(uint64_u *)&local_234[4] = v11;
                sub_142924ee0(local_234, v15);
                goto continue_b10;
            }
            v16 = *(ptr_u *)(v7 + 12);
            *(uint32_u *)local_240 = v13;
            *(uint64_u *)&local_240[4] = v11;
            v14 = sub_1456d9fd0(local_240, a1, v16);
            if ((uint32_t)v14 == -1) goto continue_b10;
        }
        v17 = (void *)g_1476b4ff0 + (uint64_t)(uint32_t)v14 * 3392;
        sub_1407eec00(v17, local_278, a1, local_280, local_258, *(uint32_u *)&g_1476b4fb8);
        if (*(uint8_t *)v17 != 1) goto continue_b10;
        v18 = *(uint32_u *)&g_1476b4fb8;
        *(uint32_u *)local_24c = v13;
        *(uint64_u *)&local_24c[4] = v11;
        if ((uint8_t)sub_142924ee0(local_24c, v18) != 0) {
            sub_1407ede20((uint32_t)v14);
        }
    continue_b10:
        v8 = v8 + 1;
        v7 = v7 + 120;
    } while (v6 != v8);
    return;
}

void sub_1407eebb0(struct s_1407eebb0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = *(uint8_t *)&g_14abbe2e0;
    a1->f0x8_32 = *(uint32_u *)&g_1476b8710;
    v2 = *(uint64_u *)&g_1476b8708;
    a1->f0x0_64 = v2;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1), 1)) {
            return;
        }
    }
    a1->f0x0_32 = 0;
    return;
}

void sub_1407eec00(struct s_1407eec00_0 *a1, void *a2, struct s_1407eec00_2 *a3, struct s_1453e4c60_0 *a4, uint64_t a5, uint32_t a6)
{
    struct s_1407eecc0_0 *v1;
    uint32_t v2, v5;
    uint64_t v3;
    uint128_t v4;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1407eecc0_0 *)a3->f0x28_64;
    v2 = a6;
    v3 = a5;
    a1->f0x10_64 = (uint8_t)sub_1407eecc0(v1) == 0 ? 0 : (uint64_t)v1;
    sub_1407ef2c0(a1, a3, a4, v3);
    v4 = *(uint128_t *)((void *)a1 + 3360);
    local_68 = *(uint128_t *)((void *)a1 + 3376);
    local_58 = v4;
    if (__builtin_expect(!!((uint32_t)sub_144de5900(&local_58, &local_68, a2 + 1472, a2 + 1536) == 0), 0)) {
        v5 = a1->f0x60_32 + 1;
    } else {
        v5 = 0;
    }
    a1->f0x60_32 = v5;
    a1->f0xc_32 = v2;
    return;
}

int8_t sub_1407eecc0(struct s_1407eecc0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x10_32;
        v3 = sub_144ee1290();
        v1 = v2 == (uint32_t)v3;
    }
    return v1;
}

void sub_1407eecf0(struct s_1453ce250_0 *a1, struct s_1407eecf0_1 *a2)
{
    void *v1, *v5, *v11, *v12, *v13;
    int32_t v2, v7;
    uint64_t v3, v4, v6, v9, v14;
    bool v8;
    int32_t v10;
    uint128_t local_15c8;
    uint64_t local_15b8;
    uint8_t local_15a8[88];
    uint8_t local_1550[16];
    uint8_t local_1540[5376];

    __chkstk();
    a2->f0x1e0_32 = 0;
    if (a1 == NULL) {
        return;
    }
    *(ptr_u *)&local_1550[8] = local_1540;
    *(uint64_u *)local_1550 = 48;
    sub_1453ce250(a1, local_1550);
    v1 = *(ptr_u *)&local_1550[8];
    v2 = *(uint32_u *)&local_1550[4];
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 112;
        v4 = 0;
        do {
            v5 = v1 + v4;
            v6 = sub_142925210(*(uint64_u *)(v5 + 8), 5);
            if (v6 == 0) goto continue_b12;
            local_15b8 = *(uint64_u *)(v5 + 16);
            local_15c8 = *(uint128_u *)v5;
            v7 = *(uint32_u *)(v5 + 28);
            v8 = v7 == 0;
            if (v8) {
                v9 = 0;
            } else {
                v9 = (uint64_t)v7 << 2;
                memcpy(local_15a8, v5 + 32, v9);
            }
            *(uint128_u *)&local_15a8[64] = *(uint128_u *)(v5 + 96);
            v10 = a2->f0x1e0_32;
            *(uint64_u *)&local_15a8[80] = v6;
            a2->f0x1e0_32 = v10 + 1;
            v11 = (void *)a2 + (int64_t)v10 * 120;
            *(uint64_u *)(v11 + 16) = local_15b8;
            *(uint128_u *)v11 = local_15c8;
            v12 = v11 + 28;
            *(uint32_u *)v12 = 0;
            if (!v8) {
                v13 = v11 + 24;
                if (*(uint32_u *)v13 < v7) {
                    *(uint32_u *)v13 = v7;
                }
                memcpy(v11 + 32, local_15a8, v9);
                *(uint32_u *)v12 = v7;
            }
            *(uint128_u *)(v11 + 96) = *(uint128_u *)&local_15a8[64];
            *(uint64_u *)(v11 + 112) = v6;
        continue_b12:
            v4 = v4 + 112;
        } while (v3 != v4);
        v14 = 0;
        do {
            *(uint64_u *)(v1 + v14 + 24) = 16;
            v14 = v14 + 112;
        } while (v3 != v14);
    }
    *(uint32_u *)&local_1550[4] = 0;
    if (__builtin_expect(!!((void *)local_1540 != v1 && v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    return;
}

int32_t sub_1407eeea0(struct s_1407eeea0_0 *a1)
{
    int32_t v1;
    struct s_1407eeea0_32 *v2;
    uint32_t v3, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21;
    uint64_t v4, v9, v19, v20;
    void *v5, *v8;

    v1 = *(uint32_u *)&g_1476b4fec;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = a1->f0x0_32;
    v4 = ((int64_t)v1 << 2) + ((int64_t)v1 << 3);
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
        v5 = (void *)&g_1476b4fbc;
        do {
            v6 = *(uint32_u *)v5;
            if (v6 != 0x1ffff) {
                v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
                if ((~v7 & v2->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v6 & 0xfffe0000) && v2->f0x0_64 != 0) goto continue_1407ef021;
            }
            if (*(uint32_u *)(v5 + 4) != a1->f0x4_32 || *(uint32_u *)(v5 + 8) != a1->f0x8_32) goto continue_1407ef021;
            if ((uint64_t)v5 == (int64_t)v1 * 12 + (uint64_t)&g_1476b4fbc) {
                return 0xffffffff;
            }
            return (uint32_t)(((uint64_t)v5 + 0xfffffffeb894b044) >> 2) * 0xaaaaaaab;
        continue_1407ef021:
            v5 = v5 + 12;
            v4 = v4 - 12;
        } while (v4 != 0);
    } else {
        v8 = (void *)v2->f0x28_64;
        v9 = (uint64_t)v3 & 0x1ffff;
        v10 = v2->f0x30_32;
        v11 = *(uint32_u *)(v8 + (v9 << 2));
        if ((~v11 & v10) != 0) {
            v5 = (void *)&g_1476b4fbc;
            do {
                v12 = *(uint32_u *)v5;
                if (v12 != 0x1ffff) {
                    v13 = *(uint32_u *)(v8 + ((uint64_t)(v12 & 0x1ffff) << 2));
                    if ((~v13 & v10) == 0 && (v13 & 0x7fe0000) == (v12 & 0xfffe0000) && v2->f0x0_64 != 0) goto continue_1407ef08d;
                }
                if (*(uint32_u *)(v5 + 4) != a1->f0x4_32 || *(uint32_u *)(v5 + 8) != a1->f0x8_32) goto continue_1407ef08d;
                if ((uint64_t)v5 == (int64_t)v1 * 12 + (uint64_t)&g_1476b4fbc) {
                    return 0xffffffff;
                }
                return (uint32_t)(((uint64_t)v5 + 0xfffffffeb894b044) >> 2) * 0xaaaaaaab;
            continue_1407ef08d:
                v5 = v5 + 12;
                v4 = v4 - 12;
            } while (v4 != 0);
        } else {
            v14 = v3 & 0xfffe0000;
            v15 = v11 & 0x7fe0000;
            v5 = (void *)&g_1476b4fbc;
            do {
                v16 = *(uint32_u *)v5;
                if (__builtin_expect(!!(v16 != 0x1ffff), 1)) {
                    v17 = v16 & 0x1ffff;
                    v18 = *(uint32_u *)(v8 + ((uint64_t)v17 << 2));
                    if ((~v18 & v10) != 0) {
                        v19 = 0;
                    } else if ((v18 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                        v19 = 0;
                    } else {
                        v19 = v17 * v2->f0x8_32 + v2->f0x0_64;
                    }
                } else {
                    v19 = 0;
                }
                if (v15 != v14) {
                    v20 = 0;
                } else {
                    v20 = v2->f0x8_32 * (uint32_t)v9 + v2->f0x0_64;
                }
                if (v19 != v20 || *(uint32_u *)(v5 + 4) != a1->f0x4_32 || *(uint32_u *)(v5 + 8) != a1->f0x8_32) goto continue_1407eef3c;
                if ((uint64_t)v5 == (int64_t)v1 * 12 + (uint64_t)&g_1476b4fbc) {
                    return 0xffffffff;
                }
                return (uint32_t)(((uint64_t)v5 + 0xfffffffeb894b044) >> 2) * 0xaaaaaaab;
            continue_1407eef3c:
                v5 = v5 + 12;
                v4 = v4 - 12;
            } while (v4 != 0);
        }
    }
    if ((uint64_t)v5 == (int64_t)v1 * 12 + (uint64_t)&g_1476b4fbc) {
        v21 = 0xffffffff;
    } else {
        v21 = (uint32_t)(((uint64_t)v5 + 0xfffffffeb894b044) >> 2) * 0xaaaaaaab;
    }
    return v21;
}

uint64_t sub_1407ef0a0(struct s_1407ef0a0_0 *a1, uint32_t a2)
{
    int32_t v1;
    struct s_1407ef0a0_32 *v2;
    uint32_t v3, v6, v7, v10, v11, v13, v14, v15, v16, v18, v19, v20, v23;
    void *v4, *v8;
    uint64_t v5, v9, v12, v17, v21, v22;

    v1 = *(uint32_u *)&g_1476b8680;
    if (v1 < 1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = a1->f0x0_32;
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
        v4 = (void *)&g_1476b8500;
        v5 = ((int64_t)v1 << 2) + ((int64_t)v1 << 3);
        for (;;) {
            v6 = *(uint32_u *)v4;
            if (v6 != 0x1ffff) {
                v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
                if ((~v7 & v2->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v6 & 0xfffe0000) && v2->f0x0_64 != 0) goto continue_1407ef1c0;
            }
            if (*(uint32_u *)(v4 + 4) == a1->f0x4_32 && *(uint32_u *)(v4 + 8) == a1->f0x8_32) break;
        continue_1407ef1c0:
            if (v5 == 12) {
                return 0;
            }
            v4 = v4 + 12;
            v5 = v5 - 12;
        }
    } else {
        v8 = (void *)v2->f0x28_64;
        v9 = (uint64_t)v3 & 0x1ffff;
        v10 = v2->f0x30_32;
        v11 = *(uint32_u *)(v8 + (v9 << 2));
        if (__builtin_expect(!!((~v11 & v10) != 0), 0)) {
            v4 = (void *)&g_1476b8500;
            v12 = ((int64_t)v1 << 2) + ((int64_t)v1 << 3);
            for (;;) {
                v13 = *(uint32_u *)v4;
                if (__builtin_expect(!!(v13 != 0x1ffff), 0)) {
                    v14 = *(uint32_u *)(v8 + ((uint64_t)(v13 & 0x1ffff) << 2));
                    if ((~v14 & v10) == 0 && (v14 & 0x7fe0000) == (v13 & 0xfffe0000) && v2->f0x0_64 != 0) goto continue_1407ef237;
                }
                if (*(uint32_u *)(v4 + 4) == a1->f0x4_32 && *(uint32_u *)(v4 + 8) == a1->f0x8_32) break;
            continue_1407ef237:
                if (v12 == 12) {
                    return 0;
                }
                v4 = v4 + 12;
                v12 = v12 - 12;
            }
        } else {
            v15 = v3 & 0xfffe0000;
            v16 = v11 & 0x7fe0000;
            v4 = (void *)&g_1476b8500;
            v17 = ((int64_t)v1 << 2) + ((int64_t)v1 << 3);
            for (;;) {
                v18 = *(uint32_u *)v4;
                if (__builtin_expect(!!(v18 != 0x1ffff), 0)) {
                    v19 = v18 & 0x1ffff;
                    v20 = *(uint32_u *)(v8 + ((uint64_t)v19 << 2));
                    if ((~v20 & v10) != 0) {
                        v21 = 0;
                    } else if ((v20 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                        v21 = 0;
                    } else {
                        v21 = v19 * v2->f0x8_32 + v2->f0x0_64;
                    }
                } else {
                    v21 = 0;
                }
                if (__builtin_expect(!!(v16 != v15), 0)) {
                    v22 = 0;
                } else {
                    v22 = v2->f0x8_32 * (uint32_t)v9 + v2->f0x0_64;
                }
                if (v21 == v22 && *(uint32_u *)(v4 + 4) == a1->f0x4_32 && *(uint32_u *)(v4 + 8) == a1->f0x8_32) break;
                if (v17 == 12) {
                    return 0;
                }
                v4 = v4 + 12;
                v17 = v17 - 12;
            }
        }
    }
    if (__builtin_expect(!!((uint64_t)v4 != (int64_t)v1 * 12 + (uint64_t)&g_1476b8500), 0)) {
        v23 = (uint32_t)(((uint64_t)v4 + 0xfffffffeb8947b00) >> 2) * 0xaaaaaaab;
        if (v23 != -1) {
            *(uint32_u *)(g_1476b8684 + ((uint64_t)v23 << 2)) = a2;
            return 0x1476b4a01;
        }
    }
    return 0;
}

void sub_1407ef2c0(struct s_1407ef2c0_0 *a1, void *a2, struct s_1453e4c60_0 *a3, uint64_t a4)
{
    void *v1, *v6, *v13, *v20, *v22, *v25, *v28, *v64;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v12, v14, v15, v16, v18, v26, v27, v29, v30, v31, v33,
        v34, v35, v36, v37, v38, v39, v47, v50, v52, v53, v55, v56, v65;
    uint32_t v11, v19, v21, v24, v32;
    int32_t v17, v63;
    uint64_t v23, v46;
    float v40, v41, v42, v43, v44, v45, v48, v49, v57, v58, v59, v60, v61, v62, v66, v67;
    bool v51;
    struct s_1407ef2c0_32 *v54;
    uint8_t local_238[16];
    uint32_t local_204;
    uint32_t local_200;
    uint8_t local_1fc[20];
    uint32_t local_1e4;
    uint8_t local_1e0[88];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    *(uint64_u *)&local_1fc[12] = a4;
    *(uint64_u *)((void *)a1 + 3360) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 3368) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 3376) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 3384) = 0xff7fffffff7fffff;
    a1->f0xd10_32 = 0;
    sub_1407efb40(a1, local_128, a2);
    v1 = (void *)a1 + 1168;
    v2 = *(uint128_t *)local_128;
    v3 = *(uint128_t *)&local_128[48];
    v4 = *(uint128_t *)&local_128[16];
    v5 = *(uint128_t *)&local_128[32];
    v6 = (void *)a1 + 1152;
    v7 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)v6);
    *(uint32_u *)local_1fc = 0;
    v8 = v_fmul32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v9 = (uint32_t)v8;
    v10 = v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v2, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v3)));
    sub_145362750(local_1e0);
    *(uint128_t *)&local_1e0[8] = v10;
    local_138 = v10;
    *(uint128_u *)local_238 = 0;
    v11 = (uint32_t)sub_144f413e0(&local_138, local_1fc, 0, 0, *(uint64_u *)local_238, __unset(stack_30), 0, local_1e0, 0);
    if (v11 == 0) {
        return;
    }
    v12 = *(uint128_t *)v6;
    v13 = (void *)a1 + 1280;
    local_158 = v12;
    local_168 = *(uint128_t *)v1;
    sub_1407efd60(&local_158, &local_168, local_128, local_1e0, &local_1e4);
    v14 = a1->f0x4a0_32;
    v15 = a1->f0x4a4_32;
    v16 = a1->f0x4a8_32;
    v17 = a1->f0xd10_32;
    v18 = v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v3)));
    a1->f0xd10_32 = v17 + 1;
    v19 = *(uint32_u *)local_1e0;
    v20 = v13 + ((int64_t)v17 << 4);
    *(uint64_u *)v20 = v18;
    *(uint32_u *)(v20 + 8) = v19;
    *(uint32_u *)(v20 + 12) = 0;
    local_148 = v18;
    *(uint32_u *)&local_1fc[8] = v19;
    v21 = local_1e4;
    *(uint32_u *)&local_1fc[4] = v21;
    sub_1407ef920(a1, &local_148, v19, v21);
    if (a1->f0x170_32 != 0) {
        v22 = (void *)a1 + 372;
        *(uint128_t *)&local_1e0[72] = v2;
        *(uint128_t *)&local_1e0[56] = v3;
        *(uint128_t *)&local_1e0[40] = v4;
        *(uint128_t *)&local_1e0[24] = v5;
        v23 = 0;
        do {
            v24 = *(uint32_u *)((void *)a1 + (v23 << 2) + 112);
            v25 = v22 + (uint64_t)(uint16_t)v24 * 12;
            v26 = *(uint32_u *)v25;
            v27 = *(uint32_u *)(v25 + 4);
            v28 = v22 + (uint64_t)(v24 >> 16) * 12;
            v29 = *(uint32_u *)v28;
            v30 = *(uint32_u *)(v25 + 8);
            v31 = *(uint32_u *)(v28 + 4);
            v32 = *(uint32_u *)local_1fc;
            v33 = v_fmuladd32x4(v5, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v3)));
            v34 = *(uint32_u *)(v28 + 8);
            local_200 = v32;
            local_204 = v32;
            v35 = v_fmuladd32x4(v5, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v3)));
            if (v11 != 1) {
                v36 = v32;
                v37 = v32;
            } else {
                *(uint128_u *)local_238 = 0;
                sub_1453e4c60(a3, v33, v_shuffle32x4(v33, v33, 1, 1, 3, 3), &local_200, *(uint64_u *)local_238, __unset(stack_30), 1, 0);
                *(uint128_u *)local_238 = 0;
                sub_1453e4c60(a3, v35, v_shuffle32x4(v35, v35, 1, 1, 3, 3), &local_204, *(uint64_u *)local_238, __unset(stack_30), 1, 0);
                v36 = local_200;
                v37 = local_204;
            }
            v38 = *(uint32_u *)&local_1fc[8];
            v39 = *(uint32_u *)&local_1fc[4];
            v40 = as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2));
            v41 = as_f32((uint32_t)v36) - v40;
            v42 = as_f32((uint32_t)v_shuffle64x2(v35, v35, 1, 2));
            v43 = as_f32((uint32_t)v37) - v42;
            local_178 = v_shuffle32x4(v_shuffle32x4(v33, v36, 0, 1, 4, 3), v33, 0, 1, 2, 4);
            sub_1407ef920(a1, &local_178, v38, v39);
            local_188 = v_shuffle32x4(v_shuffle32x4(v35, v37, 0, 1, 4, 3), v35, 0, 1, 2, 4);
            sub_1407ef920(a1, &local_188, v38, v39);
            if (v41 > 0.0f || v43 > 0.0f) {
                if (!(0.0f > v43 * v41)) {
                    v44 = as_f32((uint32_t)v36);
                    v45 = as_f32((uint32_t)v37);
                    v46 = v33;
                    v47 = v35;
                } else {
                    v48 = as_f32(as_u32(v41) & 0x7fffffff);
                    v49 = v48 / (as_f32(as_u32(v43) & 0x7fffffff) + v48);
                    v47 = v_fmuladd32x4(v_fsub32x4(v35, v33), v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0), v33);
                    v44 = f32_fma(v49, as_f32((uint32_t)v37) - as_f32((uint32_t)v36), as_f32((uint32_t)v36));
                    v50 = v_shuffle64x2(v47, v47, 1, 2);
                    v51 = 0.0f > v41;
                    if (v51) {
                        v52 = v35;
                        v53 = v47;
                        v40 = as_f32((uint32_t)v50);
                        v45 = as_f32((uint32_t)v37);
                    } else {
                        v52 = v47;
                        v53 = v33;
                        v42 = as_f32((uint32_t)v50);
                        v45 = v44;
                        v44 = as_f32((uint32_t)v36);
                    }
                    if (v51) {
                        v33 = v47;
                        v47 = v35;
                    }
                    v35 = v52;
                    v43 = as_f32(as_u32(v43) & (uint32_t)-(int32_t)(v41 < 0.0f));
                    v46 = v33;
                    v33 = v53;
                    v41 = f32_max_x86(0.0f, v41);
                }
                v54 = *(ptr_u *)&local_1fc[12];
                v55 = v_fsub32x4(v35, v33);
                v56 = v_fmul32x4(v55, v55);
                v57 = 1.0f / v54->f0x8_f32;
                v58 = v54->f0x4_f32;
                v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
                v60 = as_f32(rsqrtss(as_u32(v59)));
                a1->f0x8_f32 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v59) & as_u32(f32_fma(f32_fma(v60 * v60 * v59, -0.5f, 0.5f), v60, v60) * v59)), 0.5f * (v45 + (v44 - (v42 + v40))) * v54->f0x0_f32 * *(float_u *)&g_14abbef4c, a1->f0x8_f32);
                v33 = v46;
                v61 = f32_min_x86(v41 * v57, 1.0f) * v58;
                v35 = v47;
                v62 = f32_min_x86(v43 * v57, 1.0f) * v58;
            } else {
                v44 = as_f32((uint32_t)v36);
                v61 = 0.0f;
                v45 = as_f32((uint32_t)v37);
                v62 = 0.0f;
            }
            v63 = a1->f0xd10_32;
            v4 = *(uint128_t *)&local_1e0[40];
            v5 = *(uint128_t *)&local_1e0[24];
            v3 = *(uint128_t *)&local_1e0[56];
            v23 = v23 + 1;
            v64 = v13 + ((int64_t)v63 << 4);
            *(uint64_u *)v64 = v33;
            *(float_u *)(v64 + 8) = v44;
            *(float_u *)(v64 + 12) = v61;
            a1->f0xd10_32 = v63 + 2;
            *(uint64_u *)(v64 + 16) = v35;
            *(float_u *)(v64 + 24) = v45;
            v2 = *(uint128_t *)&local_1e0[72];
            *(float_u *)(v64 + 28) = v62;
        } while (v23 < a1->f0x170_32);
    }
    ((void (*)(FD_ANYARGS))sub_1407efb30)(a1, local_128,   &v65);
    a1->f0x4_32 = v65;
    v66 = *(float_u *)local_1fc;
    if (v11 != 1) {
        v67 = 0.0f;
    } else {
        v67 = as_f32((uint32_t)sub_140047380((void *)a3 + 32, (uint64_t)*(uint128_t *)&local_1e0[8]));
        v65 = a1->f0x4_32;
    }
    a1->f0x0_8 = as_f32((uint32_t)v65) > v66 + 1.0f + v67;
    return;
}

void sub_1407ef920(void *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v3, v5, v6, v7, v8, v9, v10, v11;
    void *v2, *v4;

    v1 = *(uint128_t *)a2;
    v2 = a1 + 3360;
    v3 = v_fmin_x86_32x4(v1, *(uint128_u *)v2);
    *(uint128_t *)v2 = v3;
    v4 = a1 + 3376;
    v5 = v_fmax_x86_32x4(v1, *(uint128_u *)v4);
    v6 = *(uint128_t *)a2;
    *(uint128_t *)v4 = v5;
    v7 = v_shuffle32x4(v_shuffle32x4(v6, a3, 0, 1, 4, 3), v6, 0, 1, 2, 4);
    v8 = v_fmin_x86_32x4(v7, v3);
    v9 = v_fmax_x86_32x4(v7, v5);
    *(uint128_t *)v2 = v8;
    *(uint128_t *)v4 = v9;
    v10 = *(uint128_t *)a2;
    v11 = v_shuffle32x4(v_shuffle32x4(v10, a4, 0, 1, 4, 3), v10, 0, 1, 2, 4);
    *(uint128_t *)v2 = v_fmin_x86_32x4(v11, v8);
    *(uint128_t *)v4 = v_fmax_x86_32x4(v11, v9);
    return;
}

void sub_1407ef9a0(struct s_1407ef9a0_0 *a1, struct s_1407ef9a0_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v8, v10, v12;
    bool v3, v9, v14, v18;
    float v4, v5, v6;
    uint64_t v7;
    uint64_t v11, v13, v15, v16, v17;
    uint8_t local_48[8];

    v1 = *(uint32_u *)&g_147ec8848;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147ec8848, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a1->f0xd0_64 == 0 || *(uint8_t *)&g_147ec8860 == 0) {
                a2->f0x0_64 = 0;
            } else {
                sub_1451dcff0(a1, local_48, a3);
                v4 = *(float_u *)local_48;
                v6 = *(float_u *)&local_48[4] - v4;
                v5 = a1->f0x8_f32;
                a2->f0x0_f32 = f32_fma(v6, a1->f0x0_f32, v4);
                a2->f0x4_32 = (uint32_t)-(int32_t)(0.0f < v5) & as_u32(v6 * 1000.0f / v5);
            }
            sub_140323580(&g_147ec8848); return;
        }
        v7 = v1;
        v8 = atomic_cas32((uint64_t)&g_147ec8848, v1, v1 + 256);
        v9 = v1 == v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)*(uint64_u *)&g_147ec8850 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = *(uint64_u *)&g_147ec8850;
            v12 = v10;
            for (;;) {
                if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                    pause();
                    v11 = *(uint64_u *)&g_147ec8850;
                } else {
                    v13 = atomic_cas64((uint64_t)&g_147ec8850, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = *(uint64_u *)&g_147ec8850;
        do {
            *(uint64_u *)local_48 = v16;
            for (; v16 <= 4294967295; v16 = *(uint64_u *)local_48) {
                if ((uint8_t)sub_140006180(&g_147ec8850, 1, local_48) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&g_147ec8850, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (*(uint64_u *)local_48 != (uint64_t)v16);
    L_b17:
        v1 = v7;
    }
}

void sub_1407efb30(struct s_1407efb30_0 *a1, void *a2)
{
    sub_1407efc80(a1, a1->f0x8_32, a2); return;
}

void sub_1407efb40(struct s_1407efba0_0 *a1, void *a2, void *a3)
{
    v256_t v1;
    uint128_t v2, v3;
    uint8_t local_48[64];

    v1 = *(v256_u *)(a3 + 64);
    *(v256_u *)&local_48[16] = *(v256_u *)(a3 + 80);
    *(v256_u *)local_48 = v1;
    v2 = *(uint128_t *)(a3 + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_48[48] = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    sub_1407efba0(a1, a2, local_48);
    return;
}

void sub_1407efba0(struct s_1407efba0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = a1->f0x20_32;
    v2 = *(uint128_t *)a3;
    v3 = a1->f0x24_32;
    v4 = *(uint128_t *)(a3 + 16);
    v5 = a1->f0x28_32;
    v6 = *(uint128_t *)(a3 + 32);
    v7 = a1->f0x38_32;
    v8 = a1->f0x48_32;
    v9 = a1->f0x58_32;
    v10 = a1->f0x30_32;
    v11 = a1->f0x34_32;
    v12 = a1->f0x40_32;
    v13 = a1->f0x44_32;
    v14 = a1->f0x50_32;
    v15 = v_fmuladd32x4(v2, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(a3 + 48));
    v16 = a1->f0x54_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v6, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v2)));
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v2)));
    *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v2)));
    *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v15));
    return;
}

float sub_1407efc80(struct s_1407efc80_0 *a1, uint128_t a2, void *a3)
{
    bool v1;
    uint128_t v2, v3, v6;
    float v4, v5, v8;
    uint32_t v7;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    v1 = f32_unordered(as_f32((uint32_t)a2), 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)a2), 0.0f) || v1), 0)) {
        v2 = *(uint128_t *)((void *)a1 + 1152);
        v3 = *(uint128_t *)((void *)a1 + 1168);
        local_68 = v3;
        local_58 = v2;
        sub_1407efd60(&local_58, &local_68, a3, &local_70, &local_6c);
        v4 = a1->f0x4b0_f32;
        v5 = as_f32(local_6c);
        if (!(v4 > as_f32((uint32_t)a2))) {
            v6 = v_fsub32x4(v3, v2);
            v7 = as_u32((as_f32((uint32_t)a2) - v4) / (as_f32((uint32_t)v6) * as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3))) + v5);
        } else {
            v8 = as_f32(local_70);
            v7 = as_u32((v5 - v8) * as_f32((uint32_t)a2) / v4 + v8);
        }
    } else {
        v7 = 0xff7fffff;
    }
    return as_f32(v7);
}

void sub_1407efd60(struct s_1407efd60_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v23, v24;
    float v22;

    v1 = (void *)a5;
    v2 = a1->f0x0_32;
    v3 = *(uint128_t *)a3;
    v4 = a1->f0x4_32;
    v5 = *(uint128_t *)(a3 + 16);
    v6 = a1->f0x8_32;
    v7 = *(uint128_t *)(a3 + 32);
    v8 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v9 = v_fmuladd32x4(v7, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(a3 + 48))));
    v10 = v_fmul32x4(v8, 0x3f800000);
    v11 = (uint32_t)v10;
    v12 = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v3)));
    v13 = v_fmul32x4(v8, 0x3f80000000000000);
    v14 = (uint32_t)v13;
    v15 = v_fmuladd32x4(v7, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v3)));
    v16 = v_fmul32x4(u128(0x3f800000, 0x0), v8);
    v17 = (uint32_t)v16;
    v18 = v_fmuladd32x4(v7, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v3)));
    v19 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(0x3f800000, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), 0x3f80000000000000)));
    v20 = v_shuffle32x4(v_fmax_x86_32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), 0), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2));
    *(float_u *)a4 = v22 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    v23 = v_shuffle32x4(v_fmax_x86_32x4(v19, 0), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    *(float_u *)v1 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) + v22;
    return;
}
