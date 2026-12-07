#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430be660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e40.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_140c7d270.h"
#include "americas/src/sub_story/game/peds/peds_140c7d320.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148da0.h"
#include "americas/src/sub_story/game/audio/audio_1411c3d80.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/audio/audio_141354a90.h"
#include "americas/src/sub_story/game/peds/peds_1414329a0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/task/ai_1417a1130.h"
#include "americas/src/sub_story/game/audio/audio_1417a11f0.h"
#include "americas/src/sub_story/game/network/network_141a4bf60.h"
#include "americas/src/sub_story/game/network/network_141a4f2b0.h"
#include "americas/src/sub_story/game/network/network_141abd040.h"
#include "americas/src/sub_story/game/task/ai_141abd5a0.h"
#include "americas/src/sub_story/game/network/network_141abda30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6a00.h"
#include "americas/src/sub_story/game/camera/camera_142bcaa00.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/audio/audio_1430be090.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_144fde440.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"
#include "americas/src/sub_story/game/script/script_1457f95e0.h"
#include "americas/src/sub_story/game/peds/peds_145827d90.h"

int32_t sub_1430be660(struct class_1463c9590 *a1)
{
    uint32_t v1;
    struct s_1430be660_32 *v2;
    struct s_1430be660_33 *v3;

    if ((uint8_t)sub_1430bef30(a1) == 0) {
        v1 = 1;
    } else if (a1->f0x240_64 == 0) {
        v1 = 1;
    } else {
        sub_1430bfcc0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        sub_1430bef80(a1);
        v2 = (struct s_1430be660_32 *)a1->f0x240_64;
        v3 = (struct s_1430be660_33 *)sub_141a4f2b0(v2->f0x780_64, v2->f0x7c8_32);
        if (v3 == NULL) {
            v1 = 0;
        } else {
            sub_1430bfcf0(a1, ((struct s_140057c80_38 *)(v3->f0x40_64)));
            v1 = 0;
        }
    }
    return v1;
}

void sub_1430be6d0(struct class_1463c9590 *a1)
{
    struct s_141667d80_0 *v1, *v2;
    uint64_t v3;

    v1 = (struct s_141667d80_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = NULL;
        v3 = a1->f0x2f0_32;
        v1 = NULL;
    } else {
        sub_141abd2e0(a1, v1);
        v2 = (struct s_141667d80_0 *)a1->f0x10_64;
        v3 = a1->f0x2f0_32;
    }
    sub_1430bf6d0(v2, v3, v1);
    if ((uint8_t)sub_1430bee70(a1) == 0) {
        if ((uint8_t)sub_1430bf720(a1) == 0) {
            if ((uint8_t)sub_1430beed0(a1) == 0) {
                sub_1430bf900(a1); return;
            }
        }
    }
    return;
}

void sub_1430be750(struct class_1463c9590 *a1)
{
    sub_145827ee0(a1); return;
}

int32_t sub_1430be760(struct class_1463c9590 *a1)
{
    struct s_1430be760_32 *v1;
    struct s_1430be760_33 *v2;
    struct s_1402f0750_0 *v3;
    struct class_14633ab10 *v4, *v5;
    uint32_t v6, v7;

    v1 = (struct s_1430be760_32 *)sub_141354a90(a1->f0x2f4_32);
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_1430be760_33 *)a1->f0x230_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 1;
    }
    sub_1402f0750(((struct class_14633aab0 *)(v2->f0x50_64)), 0xbdeeba8e);
    sub_14042fa70(((struct class_14633aab0 *)(v2->f0x50_64)), 0x2da2a11e, v1->f0x98_32);
    v3 = (struct s_1402f0750_0 *)v2->f0x50_64;
    if (v3 != NULL) {
        v4 = (struct class_14633ab10 *)v2->f0x40_64;
        if (v4 == NULL) {
            v5 = (struct class_14633ab10 *)sub_1401379f0(40);
            ((struct class_14633ab10 *)(v5))->ctor(((void *)(&g_1463c9ab8)));
            v2->f0x40_64 = (uint64_t)v5;
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
            sub_1452bc090(v3, ((struct class_14633ab10 *)(v2->f0x40_64)));
        } else {
            v4->f0x20_32 = 0x3fb36f35;
            v4->f0x24_16 = 0;
        }
    }
    if ((uint8_t)sub_1430bef30(a1) == 0) {
        v7 = 1;
    } else {
        sub_1430bef60(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        a1->f0x340_8 = a1->f0x340_8 | 0x80;
        sub_1430bef80(a1);
        v7 = 0;
    }
    return v7;
}

void sub_1430be850(struct class_1463c9590 *a1)
{
    struct s_141abd2e0_1 *v1;

    v1 = (struct s_141abd2e0_1 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_141abd2e0(a1, v1);
    }
    if ((uint8_t)sub_1430bee70(a1) == 0) {
        sub_1430beed0(a1); return;
    }
    return;
}

void sub_1430be890(struct s_1430be890_0 *a1, uint32_t a2)
{
    struct s_1430be920_0 *v1;
    struct s_1430be890_32 *v2;
    uint32_t v3, v4;
    struct s_1430be890_33 *v5;
    uint64_t v6;

    if (a2 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = a2 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = NULL;
        } else if ((v4 & 0x7fe0000) != (a2 & 0xfffe0000)) {
            v1 = NULL;
        } else {
            v1 = (struct s_1430be920_0 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    if ((uint8_t)sub_1430be920(v1) != 0) {
        v5 = (struct s_1430be890_33 *)sub_144fa1860(a1->f0x9c_32);
        if (v5 != NULL) {
            v6 = v5->f0xe60_64;
            if ((v6 >> 39) & 1) {
                v5->f0xe60_64 = v6 | 0x200000000000000;
            }
        }
    }
    return;
}

int8_t sub_1430be920(struct s_1430be920_0 *a1)
{
    struct s_1430be920_32 *v1;
    struct s_1430be920_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_1430be920_32 *)sub_144fbbe70(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1430be920_33 *)v1->f0x40_64;
            return (v2->f0x38_8 & 2) >> 1;
        }
    }
    return 0;
}

void sub_1430be950(struct class_1463c9590 *a1, struct s_144f3ef00_1 *a2)
{
    struct s_1430be950_32 *v1;
    struct s_1430be950_33 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_1430be950_32 *)sub_141a4bf60(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1430be950_33 *)v1->f0x38_64;
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_1404cdb40(a2, v2->f0x8_32)));
        if (v3 != 0) {
            v4 = v2->f0x30_32;
            if (v4 != 0) {
                sub_1430bed90(((void *)(a1->f0x250_64)), v3, v4); return;
            }
        }
    }
    return;
}

int32_t sub_1430be9b0(struct class_1463c9590 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t rsi;
    struct s_1430be9b0_32 *v1;
    struct s_1430be9b0_33 *v2;
    struct s_1430be9b0_34 *v3;
    uint32_t v4, v5, v7, v9, v10, v13, v15, v16, v17, v20, v21;
    void *v6, *v11, *v14;
    uint128_t v8, v12;
    struct s_144e4e3b0_3 *v18;
    uint64_t v19;
    uint32_t local_4c;

    if ((a1->f0x341_8 & 0x40) != 0) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v1 = (struct s_1430be9b0_32 *)a1->f0x230_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1430be9b0_33 *)sub_144d9f7c0(a2);
    if (__builtin_expect(!!(((a3 == 0) | (v2 == NULL)) != 0), 0)) {
        return 0;
    }
    v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v4 = v3->f0x20_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = a5;
    v6 = (void *)v3->f0x28_64;
    v7 = v4 - 1;
    v8 = (uint8_t)a3 & 0x7f;
    v9 = a3 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = ((char *)(v6)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) != a3) goto continue_1430bea7c;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return 0;
                }
                local_4c = a4;
                v18 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v6)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 20)), &local_4c);
                if (v18 == NULL) {
                    return 0;
                }
                v19 = sub_144f14c70(v2->f0x14_32, 1);
                sub_1430beb50(a1, v1, v18, (uint8_t)v19, v5);
                sub_14042fa70(((struct class_14633aab0 *)(v1->f0x50_64)), 0x1fe8e3a, 0.2f);
                v20 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), 0x10d40156, 1);
                a1->f0x341_8 = a1->f0x341_8 | 0x40;
                return v20;
            continue_1430bea7c:
                v21 = (v15 - 1) & v15;
                v15 = v21;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}

void sub_1430beb50(struct class_1463c9590 *a1, struct s_1430beb50_1 *a2, struct s_144e4e3b0_3 *a3, uint8_t a4, uint32_t a5)
{
    uint128_t v1, v10, v14;
    int32_t v2, v3, v4, v6, v9, v11, v12, v15, v17, v18, v19, v21;
    struct s_1430beb50_32 *v5;
    struct s_1453de340_3 *v7;
    void *v8, *v13, *v16;
    struct s_144e4e3b0_3 *v20;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a5;
    sub_140b9df60(((struct class_14633aab0 *)(a2->f0x50_64)), 0xd22b2ecc, a3);
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0x599678e2, v1);
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0xfdeaea7d, 1.0f);
    sub_1430bed00(a1, &local_3c);
    v2 = local_3c;
    v3 = v2 != 0 ? v2 : 0xe0c02e41;
    sub_140210950(((struct class_14633aab0 *)(a2->f0x50_64)), 0x15fc778, v2 == 0 ? (uint32_t)0x1aecde4d : 0xbee46552);
    sub_140210950(((struct class_14633aab0 *)(a2->f0x50_64)), 0x50661b06, v3);
    v4 = a4 != 0 ? (uint32_t)0x6b39fc1 : 0xd723c1b3;
    v5 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v6 = v5->f0x20_32;
    if (v6 == 0) {
        v7 = (struct s_1453de340_3 *)sub_1402a23d0(0x9746f072, 0x6f0783f5);
        sub_140a0d870(((struct class_14633aab0 *)(a2->f0x50_64)), 0x4c3d384c, v7); return;
    }
    v8 = (void *)v5->f0x28_64;
    v9 = v6 - 1;
    v10 = (uint8_t)v4 & 0x73;
    v11 = v4 >> 7;
    for (;;) {
        v12 = v11 & v9;
        v13 = ((char *)(v8)) + (uint64_t)v12 * 272;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = ((char *)(v13)) + 16;
            v17 = (uint16_t)v15;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(((char *)(v16)) + (v18 << 4)) != v4) goto continue_1430bec6b;
                v19 = (v12 << 4) | v18;
                if (v19 == -1) {
                    v7 = (struct s_1453de340_3 *)sub_1402a23d0(0x9746f072, 0x6f0783f5);
                    sub_140a0d870(((struct class_14633aab0 *)(a2->f0x50_64)), 0x4c3d384c, v7); return;
                }
                local_40 = 0x71c21326;
                v20 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v8)) + (uint64_t)(v19 >> 4) * 272 + ((v18 & 0xf) << 4) + 20)), &local_40);
                if (v20 == NULL) {
                    v7 = (struct s_1453de340_3 *)sub_1402a23d0(0x9746f072, 0x6f0783f5);
                    sub_140a0d870(((struct class_14633aab0 *)(a2->f0x50_64)), 0x4c3d384c, v7); return;
                }
                sub_140b9df60(((struct class_14633aab0 *)(a2->f0x50_64)), 0x25f77fe2, v20);
                v7 = (struct s_1453de340_3 *)sub_1402a23d0(0x9746f072, 0x6f0783f5);
                sub_140a0d870(((struct class_14633aab0 *)(a2->f0x50_64)), 0x4c3d384c, v7); return;
            continue_1430bec6b:
                v21 = (v17 - 1) & v17;
                v17 = v21;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    v7 = (struct s_1453de340_3 *)sub_1402a23d0(0x9746f072, 0x6f0783f5);
    sub_140a0d870(((struct class_14633aab0 *)(a2->f0x50_64)), 0x4c3d384c, v7); return;
}

void sub_1430bed00(struct class_1463c9590 *a1, void *a2)
{
    struct s_1430bed00_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1430bed00_33 *v3;
    uint64_t v6;

    v1 = (struct s_1430bed00_32 *)sub_1457f95e0(a1->f0x2f8_32);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v2 = a1->f0x2e0_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
            sub_1430bd410(a2, v1->f0x40_32, a1->f0x10_64, v6); return;
        }
    }
    v6 = 0;
    sub_1430bd410(a2, v1->f0x40_32, a1->f0x10_64, v6); return;
}

void sub_1430bed90(void *a1, uint64_t a2, uint64_t a3)
{
    if (a1 == NULL || *(uint64_u *)a1 == 0) {
        return;
    }
    sub_1430c7ef0(a1, ((void *)(a2)), a3); return;
}

uint64_t sub_1430beda0(struct s_1456eb0f0_0 *a1)
{
    struct class_1463cb8a0 *v1;
    void *v2;

    v1 = (struct class_1463cb8a0 *)sub_144d9c140(8, 24);
    v2 = ((char *)((void *)v1)) + 16;
    sub_141317f00(v2);
    if (v1 != NULL) {
        v1->f0x8_64 = 0x100000001;
        v1->vt = ((struct class_1463cb8a0_vtbl *)((void *)&g_1463cb8a0));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1456eb0f0)(a1, v2, v1)));
}

void *sub_1430bee10(struct s_1430bee10_0 *a1)
{
    void *v1;
    uint8_t v2;
    struct s_1430bee10_32 *v3;

    v1 = (void *)class_1462e6510__vf36((struct class_1462e6510 *)a1);
    if (v1 == NULL) {
        return v1;
    }
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a95df40 + 192);
    if (v2 != 255) {
        v3 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16)));
        if (v3 != NULL) {
            if (v3->f0x9c_32 == 0) {
                return ((void *)(sub_1404f9e40()));
            }
        }
    }
    return v1;
}

int8_t sub_1430bee70(struct class_1463c9590 *a1)
{
    struct s_1430bee70_32 *v1;
    struct s_1430bee70_33 *v2;
    uint8_t v3;

    v1 = (struct s_1430bee70_32 *)a1->f0x230_64;
    if (v1 != NULL) {
        v2 = (struct s_1430bee70_33 *)v1->f0x40_64;
        if (v2 == NULL) {
            if (v1->f0x50_64 == 0) {
                return 1;
            }
        } else {
            v3 = 1;
            if (__builtin_expect(!!(v2->f0x24_8 == 0), 1)) {
                return v3;
            }
        }
    }
    if ((uint8_t)sub_1430bef20(a1->f0xd4_32) == 0) {
        return 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14546c910)(a1, 4,   &v1);
    return 1;
}

int8_t sub_1430beed0(struct class_1463c9590 *a1)
{
    struct s_1430beed0_32 *v1;

    if (a1->f0x10_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
        return 1;
    }
    v1 = (struct s_1430beed0_32 *)a1->f0x240_64;
    if (v1 == NULL || v1->f0x10_16 != 4 || (v1->f0x804_8 & 0x40) != 0) {
        return 0;
    }
    if (!(a1->f0xd4_f32 > 0.0f)) {
        return 0;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    return 1;
}

int8_t sub_1430bef20(float a1)
{
    return a1 > 10.0f;
}

int32_t sub_1430bef30(struct class_1463c9590 *a1)
{
    uint32_t v1;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        return sub_1430bf3e0(a1);
    }
    if (v1 == 1) {
        return sub_1430bf370(a1);
    }
    return 0;
}

void sub_1430bef60(struct s_141667d80_0 *a1)
{
    struct s_1430bef60_32 *v1;

    v1 = (struct s_1430bef60_32 *)sub_141667d80(a1);
    if (v1 != NULL) {
        v1->f0x3c_16 = v1->f0x3c_16 & 0xfe67;
    }
    return;
}

void sub_1430bef80(struct class_1463c9590 *a1)
{
    struct s_1430bef80_32 *v1;
    struct s_1430bef80_33 *v2;
    struct s_141abda30_1 *v3;

    v1 = (struct s_1430bef80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    sub_1430beff0(a1);
    if ((uint8_t)sub_141abd5a0(a1->f0x2f0_32) != 0) {
        v2 = (struct s_1430bef80_33 *)sub_144ef6280(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x3b_8 = v2->f0x3b_8 | 4;
        }
    }
    sub_1430bf140(v1->f0x9c_32);
    v3 = (struct s_141abda30_1 *)sub_1417a11f0(a1);
    if (v3 != NULL) {
        sub_141abda30(a1, v3); return;
    }
    return;
}

void sub_1430beff0(struct class_1463c9590 *a1)
{
    struct s_1430bf1b0_0 *v1;
    struct s_1430beff0_32 *v2;
    struct s_1430beff0_33 *v3;
    uint128_t v4, v5, v8;
    uint8_t v6, v7;
    uint8_t local_60[4];
    uint8_t local_5c[4];

    v1 = (struct s_1430bf1b0_0 *)sub_1430bf170(a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1430bf1b0(v1) == 0) {
        return;
    }
    if (a1->f0x240_64 != 0) {
        v2 = (struct s_1430beff0_32 *)a1->f0x10_64;
        if (v2 != NULL) {
            v3 = (struct s_1430beff0_33 *)sub_144d9f7c0(v2->f0x9c_32);
            if (v3 != NULL) {
                v4 = sub_144e2d5a0(((struct s_140341340_1 *)(sub_144edcaf0(v3))), v2, local_60, 2, 0);
                v5 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v3)) + 5264)), v2, local_5c, 2, 0);
                v6 = (a1->f0x340_32 >> 16) & 1;
                v7 = (v3->f0x1e06_8 & 2) >> 1;
                v8 = sub_1430bf1e0(v2, v1, sub_1430bf1c0(a1), v5, (uint32_t)v4, v6, v7);
                a1->f0x314_32 = v8;
                a1->f0x310_32 = v8;
                sub_140c7d590(((struct s_14008e810_0 *)(a1->f0x240_64)), v8);
                a1->f0x318_32 = v4;
            }
        }
    }
    return;
}

void sub_1430bf140(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144d9f7c0(a1)));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145828380(((struct s_1430b9530_0 *)(v1 + 7696))); return;
    }
    return;
}

void *sub_1430bf170(struct class_1463c9590 *a1)
{
    struct s_1430bf170_32 *v1;
    void *v2;

    v1 = (struct s_1430bf170_32 *)sub_141a4bf60(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x28_64;
        if (v2 != NULL) {
            return v2;
        }
    }
    return ((void *)(sub_141bf6a40(a1->f0x2ec_32)));
}

int8_t sub_1430bf1b0(struct s_1430bf1b0_0 *a1)
{
    return a1->f0x3c_8 & 1;
}

void *sub_1430bf1c0(struct class_1463c9590 *a1)
{
    struct s_1430bf1c0_32 *v1;
    void *v2;

    v1 = (struct s_1430bf1c0_32 *)sub_141a4bf60(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x30_64;
    }
    return v2;
}

uint128_t sub_1430bf1e0(struct s_144e2d5a0_1 *a1, struct s_144e2d5a0_0 *a2, void *a3, uint128_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2;
    float v3, v6, v7, v10, v12, v13, v14, v16, v17, v18, v19;
    uint128_t v4, v8, v9, v15;
    bool v5;
    uint64_t v11;
    uint8_t local_4c[4];

    v1 = a6;
    v2 = a7;
    v3 = f32_min_x86(as_f32(a5) - as_f32((uint32_t)a4), 2.0f);
    v4 = sub_144e2d5a0(a2, a1, local_4c, 2, 0);
    v5 = a3 != NULL;
    v6 = *(float_u *)(v5 ? (uint64_t)a3 : (uint64_t)a2 + 48);
    v7 = *(float_u *)(v5 ? (uint64_t)a3 + 8 : (uint64_t)a2 + 56);
    if (v2 == 0) {
        v8 = (uint128_t)as_u32(v7);
        v9 = (uint128_t)as_u32(v6);
    } else {
        v8 = insert128(0x3f800000, as_u32(f32_max_x86(1.0f, v7)), 0, 32);
        v9 = insert128(0x3f800000, as_u32(f32_max_x86(1.0f, v6)), 0, 32);
    }
    v10 = v3 + as_f32((uint32_t)a4);
    if (v1 != 0) {
        v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v8)), v8, v9);
    }
    v11 = v5 ? (uint64_t)a3 + 4 : (uint64_t)a2 + 52;
    if (!(v10 > as_f32((uint32_t)v4))) {
        v12 = as_f32((uint32_t)v9) * as_f32((uint32_t)v4);
        v13 = as_f32((uint32_t)v4) - v12;
        if (v13 >= 1e-6f) {
            v14 = (v10 - v12) / v13;
            v15 = insert128(0x3f800000, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14))), 1.0f - as_f32((uint32_t)v9), as_f32((uint32_t)v9))), 0, 32);
        } else {
            v15 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) <= v10), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v9);
        }
    } else {
        v16 = *(float_u *)v11;
        v17 = v16 * as_f32((uint32_t)v4);
        v18 = v17 - as_f32((uint32_t)v4);
        if (v18 >= 1e-6f) {
            v19 = (v10 - as_f32((uint32_t)v4)) / v18;
            v15 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19))), v16 + -1.0f, 1.0f));
        } else {
            v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 <= v10), (uint128_t)as_u32(v16), u128(0x3f8000003f800000, 0x3f8000003f800000));
        }
    }
    return v15;
}

int32_t sub_1430bf370(struct class_1463c9590 *a1)
{
    struct s_140821290_0 *v1;

    v1 = (struct s_140821290_0 *)a1->f0x240_64;
    if (v1 == NULL) {
        return 0;
    }
    sub_140c7d590(v1, a1->f0x310_32);
    sub_140c7d320(((struct s_14008e810_0 *)(a1->f0x240_64)), -1.0f);
    sub_140821290(((struct s_14008e810_0 *)(a1->f0x240_64)));
    return sub_1430bf670(((struct class_146657060 *)(a1->f0x230_64)), ((struct s_14008e810_0 *)(a1->f0x240_64)), 0xd245876c);
}

int32_t sub_1430bf3e0(struct class_1463c9590 *a1)
{
    struct s_1430bf3e0_33 *v1;
    struct s_1430bf3e0_34 *v2;
    uint32_t v3, v5, v7, v9, v10, v13, v15, v16, v17, v21;
    struct s_1430bf3e0_35 *v4;
    void *v6, *v11, *v14;
    uint128_t v8, v12, v23;
    uint64_t v18, v25;
    struct s_140821290_0 *v19;
    v256_t v20;
    struct s_1430bf3e0_37 *v22;
    float v24;
    uint8_t local_104[12];
    uint8_t local_f8[48];
    uint8_t local_c0[24];
    uint8_t local_a8[32];
    uint8_t local_88[79];

    v1 = (struct s_1430bf3e0_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x240_64 == 0) {
        return 0;
    }
    if ((a1->f0x341_8 & 0x10) == 0) {
        v2 = (struct s_1430bf3e0_34 *)sub_141354a90(a1->f0x2f4_32);
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2->f0x90_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v5 = v4->f0x20_32;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)v4->f0x28_64;
        v7 = v5 - 1;
        v8 = (uint8_t)v3 & 0x7f;
        v9 = v3 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = ((char *)(v6)) + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) != v3) goto continue_1430bf4a7;
                    v17 = (v10 << 4) | v16;
                    if (v17 == -1) {
                        return 0;
                    }
                    *(uint32_u *)local_88 = v2->f0x94_32;
                    v18 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v6)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 20)), local_88)));
                    if (v18 == 0) {
                        return 0;
                    }
                    sub_144fde440(((struct s_140380920_0 *)(a1->f0x240_64 + 320)), local_f8, 0);
                    sub_140f7b380(((struct s_14008e810_0 *)(a1->f0x240_64)), 1);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint32_u *)&local_c0[8] = 0;
                    *(ptr_u *)local_c0 = (void *)&g_1466e1700;
                    *(uint64_u *)&local_c0[16] = v18;
                    v19 = (struct s_140821290_0 *)a1->f0x240_64;
                    *(uint64_u *)local_104 = 0x40a40c0;
                    *(uint32_u *)&local_104[8] = 0;
                    sub_140c7d270(((struct s_14020bbd0_32 *)(local_a8)), ((uint64_t)(local_c0)), ((struct s_14001b020_1 *)(local_104)));
                    v20 = *(v256_u *)local_f8;
                    *(v256_u *)&local_88[16] = *(v256_u *)&local_f8[16];
                    *(v256_u *)local_88 = v20;
                    *(uint128_t *)&local_88[48] = 0;
                    *(uint32_u *)&local_88[64] = 0x1ffff;
                    *(uint64_u *)&local_88[68] = 0;
                    *(uint16_u *)&local_88[76] = 255;
                    *(uint8_t *)&local_88[78] = 0;
                    sub_1453b2ce0(local_88);
                    sub_140c7cc80(v19, v1, ((struct s_1403823f0_1 *)(local_88)), ((struct s_140c7cc90_3 *)(local_a8)), 1);
                    goto break_b19;
                continue_1430bf4a7:
                    v21 = (v15 - 1) & v15;
                    v15 = v21;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                return 0;
            }
            v9 = v10 + 1;
        }
    }
break_b19:
    v22 = (struct s_1430bf3e0_37 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v22 == NULL) {
        v23 = 0xbf800000;
    } else {
        v24 = v22->f0x1e3c_f32;
        if (!(v24 > 0.0f)) {
            v23 = 0xbf800000;
        } else {
            v23 = (uint128_t)as_u32(v24);
        }
    }
    sub_140c7d320(((struct s_14008e810_0 *)(a1->f0x240_64)), v23);
    sub_140821290(((struct s_14008e810_0 *)(a1->f0x240_64)));
    v25 = sub_1430bf670(((struct class_146657060 *)(a1->f0x230_64)), ((struct s_14008e810_0 *)(a1->f0x240_64)), 0xa0c0763c);
    return v25;
}

int8_t sub_1430bf670(struct s_1430bf670_0 *a1, struct s_1430bf670_1 *a2, uint32_t a3)
{
    struct s_1430bf670_32 *v1;
    struct s_1430bf670_33 *v2;

    if (((a2 == NULL) | (a1 == NULL)) == 0) {
        v1 = (struct s_1430bf670_32 *)a2->f0x640_64;
        if (v1 != NULL) {
            if ((v1->f0x22c_8 & 1) != 0) {
                v2 = (struct s_1430bf670_33 *)a2->f0x7c0_64;
                sub_140210530(((struct class_14633aab0 *)(a1->f0x50_64)), ((struct class_14633aab0 *)(*(uint64_u *)((v2 != NULL ? (uint64_t)v2 : (uint64_t)a2 + 1520) + 80))), a3);
                return 1;
            }
        }
    }
    return 0;
}

void sub_1430bf6d0(struct s_141667d80_0 *a1, uint32_t a2, struct s_1430bf6d0_2 *a3)
{
    struct s_1430bf6d0_32 *v1;

    if (a3 == NULL) {
        return;
    }
    if ((uint8_t)sub_141abd5a0(a2) != 0) {
        if ((uint8_t)sub_1430be5a0(a1) != 0) {
            v1 = (struct s_1430bf6d0_32 *)sub_144ef6280(a3->f0x9c_32);
            if (v1 != NULL) {
                v1->f0x3b_8 = v1->f0x3b_8 & 0xfb;
            }
        }
    }
    return;
}

int8_t sub_1430bf720(struct class_1463c9590 *a1)
{
    struct s_141148da0_0 *v1;
    void *v2, *v10, *v15, *v18;
    uint128_t v3, v12, v16, v23;
    float v4;
    int32_t v5, v7, v9, v11, v13, v14, v17, v19, v20, v21, v24;
    struct s_1430bf720_32 *v6;
    struct s_1430bf720_33 *v8;
    struct class_14655f2f0 *v22;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (struct s_141148da0_0 *)a1->f0x240_64;
    if (v1 == NULL || a1->f0x230_64 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_141148da0)(v1,   &v3);
    v4 = a1->f0x320_f32;
    if (0.0f >= v4) {
        return 0;
    }
    if (v4 > as_f32((uint32_t)v3)) {
        return 0;
    }
    v5 = a1->f0x2f4_32;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        return 0;
    }
    v6 = (struct s_1430bf720_32 *)sub_1416680e0(v5);
    if (v6 == NULL) {
        return 0;
    }
    if (as_f32((uint32_t)v3) >= a1->f0x324_f32) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        return 1;
    }
    v7 = v6->f0x90_32;
    if (v7 == 0) {
        return 0;
    }
    v8 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v9 = v8->f0x20_32;
    if (v9 == 0) {
        return 0;
    }
    v10 = (void *)v8->f0x28_64;
    v11 = v9 - 1;
    v12 = (uint8_t)v7 & 0x7f;
    v13 = v7 >> 7;
    for (;;) {
        v14 = v13 & v11;
        v15 = ((char *)(v10)) + (uint64_t)v14 * 272;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v17 != 0) {
            v18 = ((char *)(v15)) + 16;
            v19 = (uint16_t)v17;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(((char *)(v18)) + (v20 << 4)) != v7) goto continue_1430bf82b;
                v21 = (v14 << 4) | v20;
                if (v21 == -1) {
                    return 0;
                }
                *(uint32_u *)local_78 = v6->f0x94_32;
                v22 = (struct class_14655f2f0 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v10)) + (uint64_t)(v21 >> 4) * 272 + ((v20 & 0xf) << 4) + 20)), local_78);
                if (v22 == NULL) {
                    return 0;
                }
                if ((uint8_t)sub_1430bfb60(((void *)(a1->f0x240_64)), (uint16_t)a1->f0x340_32, local_78, v22) == 0) {
                    return 0;
                }
                v23 = *(uint128_t *)(((char *)(v2)) + 112);
                local_98 = *(uint128_t *)&local_78[48];
                local_88 = v23;
                if ((uint8_t)sub_1430aa460(&local_88, &local_98) == 0) {
                    return 0;
                }
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                return 1;
            continue_1430bf82b:
                v24 = (v19 - 1) & v19;
                v19 = v24;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
        v13 = v14 + 1;
    }
    return 0;
}

void sub_1430bf900(struct class_1463c9590 *a1)
{
    struct s_1430bf1b0_0 *v1;
    struct s_1430bfb10_2 *v2;
    struct s_140c7d590_0 *v3;
    struct s_1430bf900_33 *v4;
    struct s_1430bf900_34 *v5;
    uint128_t v6, v7, v9;
    float v8, v12;
    uint8_t v10, v11;
    uint8_t local_60[4];
    uint8_t local_5c[4];

    v1 = (struct s_1430bf1b0_0 *)sub_1430bf170(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1430bfb10_2 *)sub_141a4bf60(a1);
    v3 = (struct s_140c7d590_0 *)a1->f0x240_64;
    if (((v3 != NULL) & (uint8_t)sub_1430bfb10(v3, (uint16_t)a1->f0x340_32, v2, v1)) != 1) {
        return;
    }
    v4 = (struct s_1430bf900_33 *)a1->f0x10_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1430bf900_34 *)sub_144d9f7c0(v4->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144e2d5a0(((struct s_140341340_1 *)(sub_144edcaf0(v5))), v4, local_60, 2, 0);
    v7 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v5)) + 5264)), v4, local_5c, 2, 0);
    v8 = as_f32((uint32_t)v6) - a1->f0x318_f32;
    if (v8 > 1.0f) {
        a1->f0x340_8 = a1->f0x340_8 | 0x40;
    }
    if (!(v8 > 0.2f)) {
        v9 = a1->f0x314_32;
    } else {
        v10 = (a1->f0x340_32 >> 16) & 1;
        v11 = (v5->f0x1e06_8 & 2) >> 1;
        v9 = sub_1430bf1e0(v4, v1, sub_1430bf1c0(a1), v7, (uint32_t)v6, v10, v11);
        a1->f0x314_32 = v9;
        a1->f0x318_32 = v6;
    }
    v12 = a1->f0x310_f32;
    if (f32_lessgreater(as_f32((uint32_t)v9), v12) || f32_unordered(as_f32((uint32_t)v9), v12)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = a1->f0x314_32;
        }
        sub_1404f9550(((char *)((void *)a1)) + 784, v9, 0.5f, 0, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
        sub_140c7d590(((struct s_14008e810_0 *)(a1->f0x240_64)), a1->f0x310_32); return;
    }
    return;
}

int8_t sub_1430bfb10(struct s_1430bfb10_0 *a1, uint16_t a2, struct s_1430bfb10_2 *a3, struct s_1430bf1b0_0 *a4)
{
    uint64_t v1;
    uint32_t v2;

    if (a3 == NULL) {
        return 0;
    }
    if ((!((a2 >> 9) & 1) & a3->f0x51_8) != 1) {
        return 0;
    }
    v1 = sub_1430bf1b0(a4);
    if ((uint8_t)v1 != 0) {
        if (__builtin_expect(!!(a1 != NULL), 0)) {
            v2 = a1->f0x10_32 - 3;
            if ((uint16_t)v2 > 1) {
                return 0;
            }
            v1 = v2;
        }
        return 1;
    }
    return 0;
}

int32_t sub_1430bfb60(void *a1, uint16_t a2, void *a3, struct class_14655f2f0 *a4)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint8_t local_d8[48];
    uint8_t local_a8[64];

    v1 = !((a2 >> 9) & 1) & (a1 != NULL);
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 == 1) {
        sub_144fde440(((struct s_140380920_0 *)(((char *)(a1)) + 320)), local_d8, 0);
        v3 = *(uint128_t *)local_d8;
        v4 = *(uint32_u *)&local_d8[12];
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = *(uint128_t *)&local_d8[32];
        v7 = *(uint128_t *)&local_d8[16];
        v8 = v_fadd32x4(v3, v3);
        v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v13 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v5));
        v14 = v_fmuladd32x4(v_fneg32x4(v5), v12, v_fmul32x4(v9, v8));
        v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_a8 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3), v6);
        *(uint128_t *)&local_a8[16] = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v6);
        *(uint128_t *)&local_a8[32] = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v6);
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v7);
        sub_1430b7750(local_a8, a3, a4);
    }
    return v2;
}

void sub_1430bfcc0(struct s_1430bfcc0_0 *a1)
{
    struct s_1430bfcc0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1430bfcc0_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x1e04_16 = v1->f0x1e04_16 & 0xfe67;
        }
    }
    return;
}

void sub_1430bfcf0(struct class_1463c9590 *a1, struct s_1430bfcf0_1 *a2)
{
    uint32_t v1, v2, v5, v6, v8, v12, v15, v16, v21, v22, v23, v27, v28, v30;
    uint64_t v3, v4, v7, v10, v17, v18, v20, v25, v31, v32;
    struct s_1430bfcf0_32 *v9;
    bool v11, v26;
    struct s_1430bfcf0_33 *v13;
    float v14;
    void *v19, *v36;
    struct s_1430bfcf0_34 *v24;
    struct s_1430bfcf0_35 *v29;
    int64_t v33, v34;
    struct class_1463c9590 *v35;
    uint8_t local_88[72];

    *(ptr_u *)local_88 = a2;
    *(ptr_u *)&local_88[64] = a1;
    *(uint64_u *)&local_88[40] = 0x7ea9dfc47ea9dfc4;
    *(uint64_u *)&local_88[32] = 0x3f80000000000000;
    *(uint32_u *)&local_88[48] = 0xb795166d;
    v1 = a2->f0x1c_32;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[8] = 0xffffffff;
    *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
    v2 = v1 & 0x7fffffff;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return;
    }
    *(uint64_u *)&local_88[56] = v2;
    v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = (int32_t)(v4 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v4 & 0x1f);
        if ((v8 & v5) == 0) {
            v9 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_88));
            v10 = v9->f0x20_64;
            v11 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_88)), ((struct s_1400525e0_35 *)((v10 != 1 ? v10 + (uint64_t)v9 + 32 : 0) + v7))) != 0;
            if (v11) {
                v12 = v8;
            } else {
                v12 = 0;
            }
            if (v11) break;
            v5 = v5 | v8;
            v6 = v6 | v12;
        } else if ((v8 & v6) != 0) break;
        v7 = v7 + 80;
        if (v3 == v7) {
            v4 = *(uint64_u *)&local_88[56];
            break;
        }
        v4 = v4 + 1;
    }
    v13 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
    v14 = *(float_u *)&local_88[32];
    *(uint32_u *)&local_88[16] = v4;
    v15 = v13->f0x1c_32;
    v16 = v15 & 0x7fffffff;
    if (!(v14 > 0.0f)) {
        v17 = 0;
    } else {
        if (v16 == 0) {
            return;
        }
        v18 = v13->f0x20_64;
        v19 = (void *)((v18 == 1 ? 0 : v18 + (uint64_t)v13 + 32) + 72);
        v17 = 0;
        while (!(*(float_u *)v19 >= v14)) {
            v17 = v17 + 1;
            if (v16 == v17) {
                v17 = 0;
                break;
            }
            v19 = ((char *)(v19)) + 80;
        }
    }
    *(uint32_u *)&local_88[12] = v17;
    *(uint32_u *)&local_88[8] = 0xffffffff;
    *(uint32_u *)&local_88[28] = 0;
    *(uint64_u *)&local_88[20] = 0xffffffff;
    if (v16 == 0) {
        return;
    }
    v20 = 0;
    v21 = 0;
    v22 = 0;
    for (;;) {
        v23 = (int32_t)(v20 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v20 & 0x1f);
        if ((v23 & v21) == 0) {
            v24 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_88));
            v25 = v24->f0x20_64;
            v26 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_88)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v17 + v20) % v16) * 80 + (v25 != 1 ? v25 + (uint64_t)v24 + 32 : 0)))) != 0;
            v27 = v26 ? v23 : 0;
            if (v26) break;
            v21 = v21 | v23;
            v22 = v22 | v27;
        } else if ((v23 & v22) != 0) break;
        v28 = (uint32_t)v20 + 1;
        if (v16 == v28) {
            v20 = v16;
            break;
        }
        v20 = v28;
    }
    v29 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
    v30 = v29->f0x1c_32 & 0x7fffffff;
    if ((uint32_t)v20 < v30) {
        v31 = v29->f0x20_64;
        v32 = (uint64_t)&v29->f0x20_64 + v31;
        if (((v32 == 0) | (v31 == 1)) == 0) {
            v33 = (int32_t)((uint32_t)v20 + *(uint32_u *)&local_88[12]);
            v34 = v33 / v30;
            if ((int32_t)v34 != v34) __trap("de");
            v35 = ((struct class_1463c9590 *)(*(ptr_u *)&local_88[64]));
            v36 = (void *)(v32 + (uint64_t)(uint32_t)(v33 % v30) * 80);
            v35->f0x320_32 = *(uint32_u *)(((char *)(v36)) + 72);
            v35->f0x324_32 = *(uint32_u *)(((char *)(v36)) + 76);
        }
    }
    return;
}
