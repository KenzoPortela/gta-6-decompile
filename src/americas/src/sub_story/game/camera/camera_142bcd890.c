#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bcd890.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/scene/scene_141029ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194b0a0.h"
#include "americas/src/sub_story/game/task/ai_141c7bad0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcefd0.h"
#include "americas/src/sub_story/game/script/script_1421b6420.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/animation/animation_142ba85d0.h"
#include "americas/src/sub_story/game/peds/peds_142babf10.h"
#include "americas/src/sub_story/game/animation/animation_142bcd830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144e701f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3ab60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1c80.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

void sub_142bcd890(struct s_142bcd890_0 *a1)
{
    struct s_142bcd890_32 *v1;
    uint32_t v2;
    uint32_t local_2c;
    uint8_t local_28[9];

    sub_145ec42c0(a1);
    v1 = (struct s_142bcd890_32 *)sub_142bcd940(0xd970ce6e);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    *(uint64_u *)local_28 = 0;
    *(uint8_t *)&local_28[8] = 0;
    sub_142bcd950(local_28, v1->f0x30_32);
    if ((uint8_t)sub_145ec4330(local_28) != 0) {
        local_2c = 0;
        sub_142bcd9a0(v1, sub_142ba85d0);
        v2 = local_2c;
        if (a1->f0x0_32 < v2) {
            sub_145cf1c80(a1, v2);
        }
        sub_142bcd9a0(v1, sub_142bcd9b0);
    }
    a1->f0x10_32 = 0xd970ce6e;
    sub_14194b0a0(local_28);
    return;
}

uint64_t sub_142bcd940(uint32_t a1)
{
    if (a1 != 0) {
        return sub_142bcda10(a1);
    }
    return 0;
}

void sub_142bcd950(struct s_142bcd950_0 *a1, uint32_t a2)
{
    struct s_142bcd950_32 *v1;

    v1 = (struct s_142bcd950_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        if (v1->f0x30_32 == a2) {
            return;
        }
        sub_14194b0a0(a1);
    }
    if (a2 == 0) {
        return;
    }
    if ((uint8_t)sub_142bcde20(a2) == 0) {
        return;
    }
    sub_142bcde80(a1, a2);
    a1->f0x8_8 = 1;
    return;
}

void sub_142bcd9a0(struct s_142bcdb30_0 *a1, uint64_t a2)
{
    uint64_t r8;

    sub_142bcdb30(a1, a2, r8); return;
}

int8_t sub_142bcd9b0(struct s_145b3ab70_1 *a1, uint64_t a2, struct s_142bcd9b0_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a3->f0x4_32;
        v2 = (void *)a3->f0x8_64;
        v3 = v2 + ((uint64_t)v1 << 4);
        a3->f0x4_32 = v1 + 1;
        if (v2 != NULL) {
            sub_145741480(v3);
        }
        sub_145b3ab60(v3, a1);
        *(uint64_u *)(v3 + 8) = *(uint64_u *)&g_14800a0f8;
    }
    return 1;
}

void *sub_142bcda10(uint32_t a1)
{
    struct s_142bcda10_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v11, v13, v14, v15, v17, v18, v19;
    void *v3, *v9, *v12;
    uint128_t v6, v10;
    uint64_t v16;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_148004788;
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        v3 = (void *)v1->f0x18_64;
        v4 = v2 << 4;
    } else {
        v3 = (void *)v1->f0x18_64;
        v5 = v2 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v3 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + (v14 << 4)) != a1) goto continue_142bcda82;
                    v15 = v14 | (v8 << 4);
                    if (__builtin_expect(!!(v15 == -1), 1)) {
                        v4 = v2 << 4;
                        v16 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
                        if (v16 != (uint64_t)(v2 & 0xfffffff) * 272) {
                            return *(ptr_u *)(v3 + (v16 + 16) + 8);
                        }
                        return NULL;
                    }
                    v17 = v2 << 4;
                    if (v15 == v17) {
                        v4 = v15;
                        v16 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
                        if (v16 != (uint64_t)(v2 & 0xfffffff) * 272) {
                            return *(ptr_u *)(v3 + (v16 + 16) + 8);
                        }
                        return NULL;
                    }
                    v4 = v15;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) goto continue_142bcdb1a;
                        v16 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
                        if (v16 != (uint64_t)(v2 & 0xfffffff) * 272) {
                            return *(ptr_u *)(v3 + (v16 + 16) + 8);
                        }
                        return NULL;
                    continue_142bcdb1a:
                        v18 = v4 + 1;
                        v4 = v18;
                    } while (v17 != v4);
                    v4 = v17;
                    v16 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
                    if (v16 != (uint64_t)(v2 & 0xfffffff) * 272) {
                        return *(ptr_u *)(v3 + (v16 + 16) + 8);
                    }
                    return NULL;
                continue_142bcda82:
                    v19 = (v13 - 1) & v13;
                    v13 = v19;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v4 = v2 << 4;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v16 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v16 != (uint64_t)(v2 & 0xfffffff) * 272) {
        return *(ptr_u *)(v3 + (v16 + 16) + 8);
    }
    return NULL;
}

void sub_142bcdb30(struct s_142bcdb30_0 *a1, fn_t a2, uint64_t a3)
{
    struct s_142bcdb30_32 *v1;
    uint64_t v2, v3, v13, v20;
    struct s_142bcdb30_36 *v4;
    int32_t v5, v11, v21, v22;
    void *v6, *v12, *v18, *v23;
    int64_t v7, v9, v10, v24;
    struct s_142bcdb30_37 *v8;
    struct s_142bcdb30_33 *v14;
    struct s_142bcdb30_34 *v15;
    uint32_t v16, v17;
    struct s_142bcdb30_35 *v19;

    if ((uint8_t)sub_142bcdd00(a1->f0x30_32, a1) == 0) {
        return;
    }
    v1 = (struct s_142bcdb30_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        if (a1->f0x28_16 == 0) {
            return;
        }
        if (a2 == NULL) {
            v2 = 0;
            for (;;) {
                sub_142bac300(*(uint32_u *)(a1->f0x20_64 + (v2 << 2)));
                v2 = v2 + 1;
                if (v2 >= a1->f0x28_16) {
                    return;
                }
            }
        }
        v3 = 0;
        do {
            v4 = (struct s_142bcdb30_36 *)sub_142bac300(*(uint32_u *)(a1->f0x20_64 + (v3 << 2)));
            if (v4 == NULL) goto L_b31;
            v5 = v4->f0x50_32;
            if (v5 < 1) goto L_b31;
            v6 = (void *)v4->f0x48_64;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v6 + (v7 << 3));
                if (v8 == NULL) goto continue_142bcdc7c;
                for (;;) {
                    if ((uint8_t)a2(v8->f0x8_64, v8->f0x0_32, a3)   == 0) {
                        return;
                    }
                    v8 = (struct s_142bcdb30_37 *)v8->f0x10_64;
                    if (v8 != NULL) continue;
                    v9 = (int32_t)v4->f0x50_32;
                    v10 = (int32_t)v7;
                    do {
                        v7 = v10 + 1;
                        if (v7 >= v9) goto L_b31;
                        v8 = *(ptr_u *)(v4->f0x48_64 + (v10 << 3) + 8);
                        v10 = v7;
                    } while (v8 == NULL);
                }
            continue_142bcdc7c:
                v7 = v7 + 1;
            } while (v5 != v7);
        L_b31:
            v3 = v3 + 1;
        } while (v3 < a1->f0x28_16);
    } else {
        v11 = v1->f0x28_32;
        if (v11 < 1) {
            return;
        }
        v12 = (void *)v1->f0x20_64;
        v13 = 0;
        for (;;) {
            v14 = *(ptr_u *)(v12 + (v13 << 3));
            if (v14 != NULL) break;
            v13 = v13 + 1;
            if ((uint64_t)v11 == v13) {
                return;
            }
        }
        do {
            v15 = (struct s_142bcdb30_34 *)sub_142bac300(*(uint32_u *)(a1->f0x20_64 + ((uint64_t)v14->f0x4_32 << 2)));
            if (v15 != NULL) {
                v16 = v15->f0x50_32;
                if (v16 != 0) {
                    v17 = v14->f0x8_32;
                    v18 = (void *)v15->f0x48_64;
                    v19 = *(ptr_u *)(v18 + ((uint64_t)(v17 % v16) << 3));
                    for (; v19 != NULL; v19 = v19->f0x10_64) {
                        if (v19->f0x0_32 != v17) continue;
                        v20 = v19->f0x8_64;
                        if (v20 == 0) break;
                        if ((uint8_t)a2(v20, v14->f0x0_32, a3, v18)   != 0) break;
                        return;
                    }
                }
            }
            v14 = (struct s_142bcdb30_33 *)v14->f0x10_64;
            if (v14 != NULL) continue;
            v21 = v1->f0x28_32;
            v22 = v13 + 1;
            if (v22 >= v21) continue;
            v23 = (void *)v1->f0x20_64;
            v24 = (int64_t)v22 + 1;
            for (;;) {
                v14 = *(ptr_u *)(v23 + (v24 << 3) - 8);
                if (v14 != NULL) break;
                if (v24 < v21) {
                    v24 = v24 + 1;
                } else {
                    break;
                }
            }
            v13 = v24 - 1;
        } while (v14 != NULL);
    }
    return;
}

int32_t sub_142bcdd00(uint32_t a1, struct s_142bcdd00_1 *a2)
{
    struct s_142bcdd00_32 *v1;
    uint32_t v2;
    struct s_142bcdd00_33 *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_148004790;
    v2 = v1->f0x28_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a1 % v2) << 3));
    for (;;) {
        if (v3 == NULL) break;
        if (v3->f0x0_32 == a1) {
            return sub_142bcdd50(a1, a2->f0x30_32 == a1 ? (uint64_t)a2 : 0, 1);
        }
        v3 = (struct s_142bcdd00_33 *)v3->f0x10_64;
    }
    return 0;
}

int32_t sub_142bcdd50(uint32_t a1, struct s_142bcdd50_1 *a2, uint8_t a3)
{
    struct s_142bcdd50_32 *v1;
    uint32_t v2, v6;
    struct s_142bcdd50_33 *v3;
    int16_t v4;
    uint64_t v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_148004790;
    v2 = v1->f0x28_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a1 % v2) << 3));
    if (v3 == NULL) {
        return 0;
    }
    while (v3->f0x0_32 != a1) {
        v3 = (struct s_142bcdd50_33 *)v3->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    if (__builtin_expect(!!(a3 != 0 && v3->f0x8_32 == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(v3->f0xc_8 != 0), 1)) {
        return 1;
    }
    if (a2 == NULL || a2->f0x30_32 != a1) {
        a2 = (struct s_142bcdd50_1 *)sub_142bcda10(a1);
        if (a2 == NULL) {
            return 0;
        }
    }
    v4 = a2->f0x28_16;
    if (v4 == 0) {
        v3->f0xc_8 = 1;
        return 1;
    }
    v5 = 0;
    do {
        if ((v3->f0x4_32 >> ((uint32_t)v5 & 0x1f)) & 1) goto continue_b18;
        if ((uint8_t)sub_142bac580(*(uint32_u *)(a2->f0x20_64 + (v5 << 2))) == 0) {
            return 0;
        }
        v6 = atomic_or32((uint64_t)&v3->f0x4_32, (uint32_t)1 << ((uint8_t)v5 & 0x1f));
    continue_b18:
        v5 = v5 + 1;
    } while (v4 != v5);
    v3->f0xc_8 = 1;
    return 1;
}

int32_t sub_142bcde20(uint32_t a1)
{
    struct s_142bcde20_32 *v1;
    uint32_t v2, v4;
    struct s_142bcde20_33 *v3;

    v1 = *(ptr_u *)&g_148004790;
    v2 = v1->f0x28_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 0;
    }
    v3 = *(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a1 % v2) << 3));
    if (v3 == NULL) {
        return 0;
    }
    while (v3->f0x0_32 != a1) {
        v3 = (struct s_142bcde20_33 *)v3->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_142bcdd50(a1, 0, 0) == 0), 1)) {
        return 0;
    }
    v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
    return 1;
}

void sub_142bcde80(void *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_142bcde80_32 *v2;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)a1;
        if (v2 != NULL && v2->f0x30_32 == a2) {
            return;
        }
        v1 = sub_142bcda10(a2);
    }
    *(uint64_u *)a1 = v1;
    return;
}

void *sub_142bcdeb0(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v6;
    struct s_142bcdeb0_32 *v3;
    uint16_t v4;
    void *v5, *v8;
    struct s_142bcdeb0_33 *v7;

    if (a1 < 1) {
        return NULL;
    }
    v1 = (uint64_t)a3 | 0x601efa8200000000;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + (v2 << 4));
        if (v3 == NULL) goto continue_142bcdf15;
        v4 = v3->f0x28_16;
        if (v4 == 0) goto continue_142bcdf15;
        v5 = (void *)v3->f0x20_64;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + (v6 << 3));
            if ((((uint64_t)v7->f0x0_32 << 32) | v7->f0x4_32) == v1) {
                v8 = (void *)v7->f0x20_64;
                if (v8 == NULL) break;
                return v8;
            }
            v6 = v6 + 1;
        } while (v4 != v6);
    continue_142bcdf15:
        v2 = v2 + 1;
    } while (v2 != (uint32_t)a1);
    return NULL;
}

void sub_142bcdf30(void)
{
    sub_140abe3e0(); return;
}

void sub_142bcdf40(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    struct s_142bcdf40_32 *v3, *v4;
    struct s_142bcdf40_33 *v5;

    v1 = *(uint32_u *)&g_14abcdc08;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(*(uint64_u *)&g_14abcdc00 + ((uint64_t)(a1 % v1) << 3));
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 != a1) {
        for (;;) {
            v4 = (struct s_142bcdf40_32 *)v3->f0x10_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_32 != a1) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = (void *)v3 + 16;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x10_64;
    v5 = *(ptr_u *)&g_14abcdc18;
    if (v5 != NULL) {
        sub_144fefc30((void *)v3 + 4);
        v3->f0x0_64 = v5->f0x10_64;
        v5->f0x10_64 = (uint64_t)v3;
        v5->f0x8_32 = v5->f0x8_32 - 1;
    }
    *(uint32_u *)&g_14abcdc10 = *(uint32_u *)&g_14abcdc10 - 1;
    return;
}

void sub_142bcdfc0(struct s_142bcdfc0_0 *a1, uint32_t a2)
{
    struct s_142bcdfc0_32 *v1, *v2;

    v1 = (struct s_142bcdfc0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        if (v1->f0x30_32 == a2) {
            return;
        }
        sub_14194b0a0(a1);
    }
    if (a2 == 0) {
        return;
    }
    sub_142bcde80(a1, a2);
    v2 = (struct s_142bcdfc0_32 *)a1->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    sub_142bce010(a2, v2); return;
}

void sub_142bce010(uint32_t a1, struct s_142bce010_1 *a2)
{
    struct s_142bce010_32 *v1;
    uint32_t v2, v4, v6, v8, v11, v14, v16, v18, v25;
    struct s_142bce010_33 *v3;
    void *v5, *v17, *v20, *v24;
    struct s_142bce010_34 *v7;
    uint16_t v9;
    uint64_t v10, v13, v19, v21, v26, v29;
    int32_t v12;
    uint8_t v15;
    struct s_142bce010_35 *v22, *v23;
    struct s_142bce010_36 *v27;
    struct s_142bce010_37 *v28;

    if (a1 == 0) {
        return;
    }
    if (a2->f0x30_32 != a1) {
        a2 = (struct s_142bce010_1 *)sub_142bcda10(a1);
        if (a2 == NULL) {
            return;
        }
    }
    v1 = *(ptr_u *)&g_148004790;
    v2 = v1->f0x28_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a1 % v2) << 3));
        for (; v3 != NULL; v3 = v3->f0x10_64) {
            if (v3->f0x0_32 == a1) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
                return;
            }
        }
    }
    v5 = (void *)v1 + 80;
    sub_140004b40(v5);
    v6 = v1->f0x28_32;
    if (v6 != 0) {
        v7 = *(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a1 % v6) << 3));
        for (; v7 != NULL; v7 = v7->f0x10_64) {
            if (v7->f0x0_32 == a1) {
                v8 = atomic_add32((uint64_t)&v7->f0x8_32, 1);
                sub_144d9dab0(v5); return;
            }
        }
    }
    sub_142275410(a2);
    v9 = a2->f0x28_16;
    if (v9 != 0) {
        v10 = 0;
        do {
            sub_142bce270(*(uint32_u *)(a2->f0x20_64 + (v10 << 2)));
            v10 = v10 + 1;
        } while (v9 != v10);
    }
    v11 = v1->f0x28_32;
    if (!(v11 == 0)) {
        v14 = v11;
        v15 = v1->f0x40_8 == 0;
    } else {
        v12 = (uint32_t)sub_1400f6200(10);
        v1->f0x28_32 = v12;
        v1->f0x20_64 = sub_144f97130(v12 > -1 ? (uint64_t)(uint32_t)v12 << 3 : 0xffffffffffffffff);
        if (v12 != 0) {
            v13 = 0;
            do {
                *(uint64_u *)(v1->f0x20_64 + (v13 << 3)) = 0;
                v13 = v13 + 1;
            } while ((uint32_t)v12 != v13);
        }
        v1->f0x40_8 = 1;
        v14 = v12;
        v15 = 0;
    }
    v16 = v1->f0x30_32 + 1;
    v1->f0x30_32 = v16;
    if (v16 != v14 || v15 != 0) {
        v17 = (void *)v1->f0x20_64;
    } else {
        v18 = (uint32_t)sub_1400f6200(v14);
        v19 = (uint64_t)v18 << 3;
        v17 = (void *)sub_144f97130((int32_t)v18 > -1 ? v19 : 0xffffffffffffffff);
        memset(v17, 0, v19);
        v20 = (void *)v1->f0x20_64;
        if (v14 != 0) {
            v21 = 0;
            do {
                v22 = *(ptr_u *)(v20 + (v21 << 3));
                while (v22 != NULL) {
                    v23 = (struct s_142bce010_35 *)v22->f0x10_64;
                    v24 = v17 + ((uint64_t)(v22->f0x0_32 % v18) << 3);
                    v22->f0x10_64 = *(uint64_u *)v24;
                    *(ptr_u *)v24 = v22;
                    v22 = v23;
                }
                v21 = v21 + 1;
            } while (v21 != v14);
        }
        v1->f0x28_32 = v18;
        if (v20 == NULL) {
            v25 = v18;
        } else {
            sub_144d9c130(v20);
            v25 = v1->f0x28_32;
        }
        v1->f0x20_64 = (uint64_t)v17;
        v14 = v25;
    }
    v26 = a1 % v14;
    v27 = (struct s_142bce010_36 *)v1->f0x38_64;
    if (v27 == NULL) {
        v28 = NULL;
    } else {
        v28 = (struct s_142bce010_37 *)v27->f0x10_64;
        if (v28 == NULL) {
            __trap("bp");
        }
        v29 = *(uint64_u *)(v17 + (v26 << 3));
        v27->f0x10_64 = v28->f0x0_64;
        v27->f0x8_32 = v27->f0x8_32 + 1;
        v28->f0x0_32 = a1;
        v28->f0x4_64 = 0x100000000;
        v28->f0xc_8 = 0;
        v28->f0x10_64 = v29;
    }
    *(ptr_u *)(v1->f0x20_64 + (v26 << 3)) = v28;
    sub_144d9dab0(v5); return;
}

void sub_142bce270(uint32_t a1)
{
    uint32_t v1, v3, v4, v6, v7, v9, v11, v12, v13, v14, v15;
    struct s_142bce270_32 *v2;
    struct s_142bce270_33 *v5;
    void *v8, *v10;
    uint32_t local_34;
    uint8_t local_30[8];
    uint32_t local_28;
    uint32_t local_24;

    if (a1 == 0) {
        return;
    }
    local_34 = a1;
    v1 = *(uint32_u *)&g_14abcdc08;
    if (v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_14abcdc00 + ((uint64_t)(a1 % v1) << 3));
        for (; v2 != NULL; v2 = v2->f0x10_64) {
            if (__builtin_expect(!!(v2->f0x0_32 == a1), 0)) {
                v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
                return;
            }
        }
    }
    sub_140004b40(&g_14abcdc30);
    v4 = *(uint32_u *)&g_14abcdc08;
    if (v4 != 0) {
        v5 = *(ptr_u *)(*(uint64_u *)&g_14abcdc00 + ((uint64_t)(a1 % v4) << 3));
        for (; v5 != NULL; v5 = v5->f0x10_64) {
            if (v5->f0x0_32 == a1) {
                v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
                sub_144d9dab0(&g_14abcdc30);
                return;
            }
        }
    }
    v7 = *(uint32_u *)(*(uint64_u *)&g_148004768 + ((uint64_t)(a1 % *(uint32_u *)&g_148004770) << 2));
    if (v7 != -1) {
        v8 = *(ptr_u *)&g_148004758;
        v9 = v7;
        for (;;) {
            v10 = v8 + (uint64_t)v9 * 12;
            if (*(uint32_u *)v10 == a1) break;
            v11 = *(uint32_u *)(v10 + 8);
            if (v11 == -1) {
                sub_144d9dab0(&g_14abcdc30);
                return;
            }
            v9 = v11;
        }
        v12 = *(uint32_u *)(v10 + 4);
        if (v12 != -1) {
            v13 = v12 & 0x3fffff;
            if (v13 != 0x3fffff) {
                v14 = *(uint32_u *)&g_1480046e4;
                v15 = ((v14 & 0x3f) << 22) | v13;
                sub_144d9edb0(*(uint32_u *)&g_1480046e0, &local_28, v15);
                sub_144e701f0(local_30, local_28);
                if (*(uint16_u *)local_30 != 0xffff) {
                    *(uint64_u *)local_30 = 0x10fffffff;
                    sub_1451d0a60(&local_24, v15, v14);
                    sub_144fefc40(local_30, local_24, (__clobbered_r8 & 0xffffffffffff0000) | 16);
                    sub_142bac750(&local_34, local_30);
                    sub_144fefc30(local_30);
                }
            }
        }
    }
    sub_144d9dab0(&g_14abcdc30);
    return;
}
