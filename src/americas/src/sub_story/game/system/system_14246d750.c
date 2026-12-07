#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246d750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/audio/audio_140881410.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77bd0.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413d9d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/camera/camera_14243ea40.h"
#include "americas/src/sub_story/game/camera/camera_1424484b0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

int32_t sub_14246d750(void)
{
    int32_t v1;

    v1 = *(uint32_u *)&g_149dbe574;
    *(uint32_u *)&g_149dbe574 = v1 > -2 ? v1 + 1 : 0;
    return v1;
}

void sub_14246d770(uint64_t a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v6, v8, v10, v12, v14, v16;
    bool v3, v13, v18, v22;
    uint64_t v5, v7, v9, v11;
    uint64_t v15, v17, v19, v20, v21;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_1475a4160;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1475a4160, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1475a1d34;
            if (v4 == 0) {
                sub_140465670(&g_1475a4160); return;
            }
            v5 = (uint64_t)v4 * 240;
            v6 = (uint32_t)a2 << 8;
            v7 = 0;
            do {
                v8 = *(uint32_u *)(g_1475a1d70 + v7);
                if ((uint8_t)sub_140a77d80(v8) == 0) goto continue_b22;
                if (sub_144f3d090(*(uint64_u *)(sub_1408815c0(v8) + 656)) == a1) {
                    v9 = v7 + (uint64_t)g_1475a1de0;
                    v10 = *(uint32_u *)v9;
                    *(uint32_u *)v9 = (v10 & 0x400) ^ (v10 & 0x200) ^ ((v10 & 0xfffffeff) | v6) ^ 0x200;
                }
            continue_b22:
                v7 = v7 + 240;
            } while (v5 != v7);
            sub_140465670(&g_1475a4160); return;
        }
        v11 = v1;
        v12 = atomic_cas32((uint64_t)&g_1475a4160, v1, v1 + 0x10000);
        v13 = v1 == v12;
        if (v1 != v12) {
            v1 = v13 ? v11 : (uint64_t)v12;
            continue;
        }
        v14 = ((uint32_t)*(uint64_u *)&g_1475a4170 >> 7) & 0xffffff;
        if (v14 != 0) {
            v15 = *(uint64_u *)&g_1475a4170;
            v16 = v14;
            for (;;) {
                if (__builtin_expect(!!(v15 < 4294967296), 0)) {
                    pause();
                    v15 = *(uint64_u *)&g_1475a4170;
                } else {
                    v17 = atomic_cas64((uint64_t)&g_1475a4170, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v18 = v15 == v17;
                    v19 = v18 ? v15 : v17;
                    if (v15 == v19) goto L_b17;
                    v15 = v19;
                }
                if (v16 == 1) break;
                v16 = v16 - 1;
            }
        }
        v20 = *(uint64_u *)&g_1475a4170;
        do {
            local_48 = v20;
            for (; v20 <= 4294967295; v20 = local_48) {
                if ((uint8_t)sub_140006180(&g_1475a4170, 1, &local_48) != 0) goto L_b17;
            }
            v21 = atomic_cas64((uint64_t)&g_1475a4170, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
            v22 = v20 == v21;
            v20 = v22 ? v20 : v21;
        } while (local_48 != (uint64_t)v20);
    L_b17:
        v1 = v11;
    }
}

int8_t sub_14246d910(struct s_14246d910_0 *a1, void *a2)
{
    struct s_14246d910_32 *v1;

    v1 = (struct s_14246d910_32 *)sub_1405354d0(a1->f0x48_64, a1->f0x70_64);
    if (v1 != NULL) {
        *(uint32_u *)a2 = *(uint32_u *)(v1->f0x10_64 + 36);
    }
    return v1 != NULL;
}

void sub_14246d950(struct s_14246d950_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_14246d950_32 *v1;
    void *v2;
    uint8_t v3;
    struct s_1407e3090_0 *v4;
    struct s_14246d950_33 *v5;
    uint32_t v6, v7;
    uint8_t local_5c[20];
    uint8_t local_48[32];

    if (a1 != NULL) {
        v1 = (struct s_14246d950_32 *)sub_144dd30d0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)(v1->f0x8_64 & 0xfffffffffffffff0);
            v3 = *(uint8_t *)(v2 + 48);
            v4 = (struct s_1407e3090_0 *)sub_1453df200(v3);
            if (v4 != NULL) {
                v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
                v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                *(ptr_u *)local_48 = local_5c;
                *(uint32_u *)&local_5c[4] = a3;
                *(uint32_u *)local_5c = a2;
                *(uint32_u *)&local_5c[8] = a4;
                *(ptr_u *)&local_48[8] = (void *)sub_14246da40;
                *(uint32_u *)&local_5c[12] = (((uint32_t)v3 & 0x1f) << 17) | v6 | ((v7 << 5) & 0xffc00000);
                *(ptr_u *)&local_48[16] = (void *)sub_1424484b0;
                *(uint32_u *)&local_5c[16] = 0;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_1407e3090(v4, v2, 0xe68a4a98, local_48);
            }
        }
    }
    return;
}

void sub_14246da40(struct s_14246da40_0 *a1)
{
    int32_t v1, v4, v5, v6, v7, v16, v17, v18, v19, v22, v24, v28, v30, v31, v34;
    uint64_t v2, v12, v20, v27, v29, v33;
    struct s_14246da40_32 *v3;
    void *v8, *v9, *v10, *v26;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_14246da40_33 *v14;
    struct s_14246da40_34 *v15;
    struct s_14246da40_35 *v21;
    struct s_1450dc4c0_0 *v23;
    struct s_14246da40_36 *v25;
    struct s_14246da40_37 *v32;

    v1 = a1->f0xc_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v8 + (uint32_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x10_32;
    if (__builtin_expect(!!((v11 & 6) != 0), 0)) {
        v12 = VTCALL(v10, 44)(v9, v3, v7, v5);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v7, v5);
    }
    if (__builtin_expect(!!(v12 == 0), 0)) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if (__builtin_expect(!!((v11 & 2) != 0), 0)) {
        v14 = (struct s_14246da40_33 *)sub_144dd9c70(v13, 0xe68a4a98);
    } else {
        v14 = (struct s_14246da40_33 *)sub_1452cd000(v13, 0xe68a4a98);
    }
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_14246da40_34 *)sub_140007d70(v14->f0x40_64);
    if (v15 == NULL) {
        return;
    }
    v16 = v14->f0x90_32;
    v17 = a1->f0x0_32;
    v18 = a1->f0x4_32;
    v19 = v16 != v17 ? v18 : (((v18 == a1->f0x8_32) | ((v18 == 1) & (v16 == v17))) == 0 ? v18 : 0);
    if (v19 != 0) {
        v20 = v17;
    } else {
        v14->f0x90_32 = v17;
        v20 = a1->f0x0_32;
    }
    v21 = (struct s_14246da40_35 *)sub_14243bf90(v20);
    if (__builtin_expect(!!(v21 == NULL || v21->f0x10_8 == 0 || v19 > 12), 0)) {
        return;
    }
    if (__builtin_expect(!!(!(((uint32_t)4099 >> (v19 & 0x1f)) & 1)), 0)) {
        return;
    }
    v22 = a1->f0x0_32;
    v23 = (struct s_1450dc4c0_0 *)sub_14243c3f0(sub_1450e1520(v15->f0x9c_32), v19, v22);
    if (v23 == NULL) {
        v24 = *(uint32_u *)&g_1475a1b94;
        if (v24 != 0) {
            v25 = *(ptr_u *)&g_14abb6918;
            v26 = (void *)g_1475a1b98;
            v27 = v24;
            do {
                v28 = *(uint32_u *)v26;
                if (v28 == 0x1ffff) {
                    v29 = 0;
                } else {
                    v30 = v28 & 0x1ffff;
                    v31 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v30 << 2));
                    if ((~v31 & v25->f0x30_32) != 0) {
                        v29 = 0;
                    } else if ((v31 & 0x7fe0000) != (v28 & 0xfffe0000)) {
                        v29 = 0;
                    } else {
                        v29 = v30 * v25->f0x8_32 + v25->f0x0_64;
                    }
                }
                if (__builtin_expect(!!(v29 == (uint64_t)v15 && *(uint32_u *)(v26 + 8) == v19), 0)) {
                    *(uint32_u *)(v26 + 4) = v22;
                    return;
                }
                v26 = v26 + 12;
                v27 = v27 - 1;
            } while (v27 != 0);
        }
        if (v24 != *(uint32_u *)&g_1475a1b90) {
            *(uint32_u *)&g_1475a1b94 = v24 + 1;
            v32 = *(ptr_u *)&g_14abb6918;
            v33 = (uint64_t)v24 * 12;
            *(uint32_u *)(g_1475a1ba0 + v33) = v19;
            *(uint32_u *)(g_1475a1b9c + v33) = v22;
            v34 = (uint32_t)(((uint64_t)v15 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
            *(uint32_u *)(g_1475a1b98 + v33) = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
        }
    } else {
        sub_1450dc4c0(v23);
        if ((uint8_t)sub_144da28f0(v15->f0x9c_32) != 0) {
            sub_140368560(a1->f0x0_32, v19, v23); return;
        }
    }
    return;
}

int32_t sub_14246dce0(struct s_14246dce0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint8_t a5, uint8_t a6)
{
    void *v1;
    uint32_t v2;
    uint8_t v3, v4;
    uint8_t local_68[29];

    v1 = *(ptr_u *)&g_14aab7e28;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = a6;
        v4 = a5;
        sub_1413da170(local_68);
        *(uint32_u *)&local_68[8] = a2;
        *(uint32_u *)&local_68[20] = a3;
        *(uint32_u *)&local_68[16] = a4;
        *(uint8_t *)&local_68[26] = v4;
        *(uint8_t *)&local_68[28] = v3;
        if (__builtin_expect(!!(a1->f0x30_8 != 3), 0)) {
            v2 = 0xffffffff;
        } else {
            *(ptr_u *)local_68 = a1;
            v2 = (uint32_t)sub_14246d750();
        }
        sub_14243ea40(v1 + 112, local_68, v2);
    }
    return v2;
}

void sub_14246dd90(uint64_t a1, struct s_14246ddf0_1 *a2, void *a3, uint16_t a4, uint64_t a5)
{
    uint8_t v1;
    uint128_t local_28;

    v1 = *(uint8_t *)(sub_145124ac0(a2, *(uint64_u *)(*(uint64_u *)&g_149e8d7c0 + ((uint64_t)a4 << 3)), a5) + 708);
    local_28 = *(uint128_t *)a3;
    sub_14246ddf0(a1, a2, &local_28, v1, 1);
    return;
}

void sub_14246ddf0(uint64_t a1, struct s_14246ddf0_1 *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v5;
    uint32_t v2, v4, v7, v9, v10;
    uint128_t v3;
    struct s_14246ddf0_32 *v6;
    struct s_14246ddf0_33 *v8;
    uint64_t v11;

    v1 = a5;
    if (a1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_1475a3b44;
    if (v2 == *(uint32_u *)&g_1475a3b40) {
        return;
    }
    v3 = *(uint128_t *)a3;
    if (a2 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = a2->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    v8 = *(ptr_u *)&g_14abbe940;
    v9 = (uint32_t)((a1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000;
    *(uint32_u *)&g_1475a3b44 = v2 + 1;
    v11 = (uint64_t)v2 * 48;
    *(uint128_t *)(g_1475a3b50 + v11) = v3;
    *(uint32_u *)(g_1475a3b60 + v11) = v4;
    *(uint32_u *)(g_1475a3b64 + v11) = v10 | v9;
    *(uint32_u *)(g_1475a3b68 + v11) = a4;
    *(uint32_u *)(g_1475a3b6c + v11) = 0;
    *(uint8_t *)(g_1475a3b70 + v11) = v1;
    return;
}

void sub_14246ded0(uint64_t a1, struct s_14246ddf0_1 *a2, void *a3)
{
    uint128_t local_18;

    if (a2 != NULL) {
        local_18 = *(uint128_t *)a3;
        sub_14246ddf0(a1, a2, &local_18, 3, 0);
    }
    return;
}

void sub_14246df00(uint64_t a1, struct s_14246df00_1 *a2)
{
    uint64_t v1;

    if (((a2 == NULL) | (a1 == 0)) == 0) {
        *(uint32_u *)&g_14a9b33d4 = *(uint32_u *)&g_14abbef40;
        if ((uint8_t)sub_14246df60(*(uint32_u *)(a2->f0x20_64 + 392)) != 0) {
            v1 = sub_14246dfb0(a2->f0x9c_32);
            sub_14246d770(a1, (uint8_t)v1); return;
        }
    }
    return;
}

int8_t sub_14246df60(uint32_t a1)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = sub_144e7e0f0(sub_144ddb100(0), 0xade886b4, 168);
        if (v1 != 0) {
            v2 = sub_14246dfc0(v1 + 8, a1);
            if (v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_14246dfb0(uint32_t a1)
{
    return sub_144e72540(a1);
}

uint64_t sub_14246dfc0(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = 0;
    for (;;) {
        v2 = a1 + v1;
        if ((uint32_t)sub_144e66270(*(uint32_u *)(v2 + 4)) == a2) break;
        if (v1 == 7992) {
            v2 = NULL;
            break;
        }
        v1 = v1 + 8;
    }
    return (uint64_t)v2;
}
