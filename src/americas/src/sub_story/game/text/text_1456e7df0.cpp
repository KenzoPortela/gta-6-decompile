#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/system/system_140324e60.h"
#include "americas/src/sub_story/game/system/system_140327dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/peds/peds_1403e20d0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/scene/scene_1405eb070.h"
#include "americas/src/sub_story/game/renderer/renderer_140613060.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140876b40.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/camera/camera_140a4f9e0.h"
#include "americas/src/sub_story/game/camera/camera_140a505e0.h"
#include "americas/src/sub_story/game/camera/camera_140a50610.h"
#include "americas/src/sub_story/game/camera/camera_140a51040.h"
#include "americas/src/sub_story/game/camera/camera_140a51540.h"
#include "americas/src/sub_story/game/camera/camera_140a516f0.h"
#include "americas/src/sub_story/game/camera/camera_140a51a00.h"
#include "americas/src/sub_story/game/camera/camera_140a51a70.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c456c0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_140f58e20.h"
#include "americas/src/sub_story/game/task/ai_141088f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088f90.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/network/network_141498e30.h"
#include "americas/src/sub_story/game/text/text_1414bf9c0.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/task/ai_1416287d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/audio/audio_141bab0e0.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/task/ai_143c6b070.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/system/system_144690590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa820.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/peds/peds_14526f740.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

uint64_t sub_1456e7df0(struct s_1456e8810_0 *a1)
{
    return sub_1456e8810(a1);
}

int32_t sub_1456e7e00(struct s_140613120_0 *a1, struct s_140613060_1 *a2)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_140613060(a1, a2) == 0x5891fda9);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

int8_t sub_1456e7e50(struct class_14665a4f0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_1456e8f00(a1) == 15;
    return v1;
}

void sub_1456e7e70(struct class_14665a4f0 *a1)
{
    struct s_1456e7e70_33 *v1;
    uint32_t v2, v4, v6, v8, v9, v10;
    struct s_1456e7e70_34 *v3;
    void *v5, *v7;

    v1 = (struct s_1456e7e70_33 *)sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v1->f0x15d0_8 = v1->f0x15d0_8 & 0xf7;
    v1->f0x15dc_8 = v1->f0x15dc_8 & 0xfb;
    sub_140876cc0(((struct s_140876f40_0 *)(sub_145451dc0(v1))), ((struct s_140003340_34 *)(((char *)((void *)a1)) + 2160)));
    v2 = a1->f0x748_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v2 & 0x1ffff;
    v5 = (void *)v3->f0x28_64;
    v6 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2));
    if ((~v6 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v7 = (void *)v3->f0x0_64;
        if (v7 != NULL) {
            v8 = v3->f0x8_32;
            v9 = v4 * v8;
            if ((uint8_t)sub_144f40610(*(uint32_u *)(((char *)(v7)) + v9 + 156)) != 0) {
                v10 = (v9 / v8) & 0x1ffff;
                v1->f0x1890_32 = (*(uint32_u *)(((char *)(v5)) + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            }
        }
    }
    return;
}

int32_t sub_1456e7f40(struct s_1456e7f40_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = a1->f0x370_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = v1;
    while (a1->f0x8_64 != (uint64_t)a2) {
        if (v2 == 1) {
            return 0;
        }
        a1 = ((struct s_140327dc0_0 *)(((char *)((void *)a1)) + 88));
        v2 = v2 - 1;
    }
    return a1->f0x30_32;
}

void sub_1456e7f70(struct s_140a502e0_0 *a1, void *a2)
{
    void *v1;
    struct s_1456e7fc0_0 *v2;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1456e7fc0_0 *)sub_140a502e0(a1, a2);
    if (v2 != NULL) {
        sub_1456e7fc0(v2);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1456e7fc0(struct s_1456e7fc0_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x74_32 == 0) {
        a1->f0x74_32 = v1;
    }
    a1->f0x78_32 = v1;
    return;
}

void sub_1456e7fe0(struct class_14665a4f0 *a1, struct s_1456e7fe0_1 *a2)
{
    struct s_140f59450_1 *v1;
    struct s_1456e7fe0_33 *v2;
    struct s_140a50d20_0 *v3;
    void *v4;
    struct s_1456e7fe0_32 *v5;
    bool v6;

    v1 = (struct s_140f59450_1 *)sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_140a505e0(a2, v1) != 0) {
            v2 = (struct s_1456e7fe0_33 *)sub_144fa1860(a2->f0x9c_32);
            if (v2 != NULL) {
                v2->f0xe42_8 = v2->f0xe42_8 | 0x10;
            }
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e44478)));
    v3 = ((struct s_140a50d20_0 *)(*(ptr_u *)*(uint64_u *)&g_14a9ec5b0));
    v4 = (void *)sub_140a50d20(v3, ((struct s_1400016d0_33 *)(sub_145311dc0(((struct class_1463ca1c0 *)(a1))))));
    if (v4 != NULL) {
        sub_1456e80c0(v4, 5, a2);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
    v5 = (struct s_1456e7fe0_32 *)sub_14130ca10();
    v6 = !((a1->f0x9f4_32 >> 18) & 1);
    ((struct class_14653a4b0 *)((struct class_14653a4b0 *)v5))->ctor(((struct s_1411e4d50_1 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), v6);
    v5->f0x181_8 = 1;
    v5->f0x183_8 = 1;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v5, 0); return;
}

void sub_1456e80c0(void *a1, uint32_t a2, void *a3)
{
    void *v1, *v2, *v3, *v7, *v8;
    uint32_t v4, v5;
    bool v6;
    uint64_t v9, v10;

    v1 = ((char *)(a1)) + ((uint64_t)a2 << 6);
    v2 = ((char *)(v1)) + 56;
    v3 = ((char *)(v1)) + 40;
    v4 = *(uint32_u *)v3;
    v5 = *(uint32_u *)v2;
    v6 = v5 < v4;
    v7 = ((char *)(v1)) + 72;
    v8 = ((char *)(v1)) + 88;
    v9 = *(uint32_u *)v7 < (v6 ? v5 : v4) ? (uint64_t)v7 : (v6 ? (uint64_t)v2 : (uint64_t)v3);
    v10 = *(uint32_u *)v8 < *(uint32_u *)v9 ? (uint64_t)v8 : v9;
    *(uint32_u *)v10 = *(uint32_u *)&g_14abbef40;
    *(ptr_u *)(v10 + 8) = a3;
    return;
}

struct class_14653a4b0 *class_14653a4b0::ctor(struct s_1411e4d50_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14653a4b0_vtbl *)((void *)&g_14653a4b0));
    sub_1411e4d50(((struct class_1464029b0 *)(((char *)((void *)this)) + 256)), a2);
    *(uint64_u *)(((char *)((void *)this)) + 368) = 0x40000000;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0x4cbebc20;
    this->f0x180_8 = a3;
    this->f0x181_32 = 0;
    this->f0x188_64 = 0xffffffff;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1ab;
    if ((*(uint8_t *)&g_14a955045 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955040, 0x80000000000);
    }
    if ((*(uint64_u *)&g_14a9550c0 & 0x80000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c0, 0x80000000000);
    }
    return this;
}

void sub_1456e81c0(struct class_14665a4f0 *a1)
{
    struct s_1456e81c0_32 *v1;
    uint32_t v2, v5, v6;
    void *v3, *v7, *v15;
    struct s_1456e81c0_33 *v4;
    struct s_1456e81c0_34 *v8;
    uint8_t v9;
    struct s_144edb730_0 *v10;
    struct s_1456e81c0_35 *v11;
    struct s_1456e81c0_36 *v12;
    struct s_1456e8810_0 *v13;
    struct s_140792d60_1 *v14;
    uint64_t v16;
    uint128_t local_b0;
    uint8_t local_a0[120];

    v1 = (struct s_1456e81c0_32 *)a1->f0x10_64;
    v2 = a1->f0x748_32;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if (__builtin_expect(!!((~v6 & v4->f0x30_32) != 0), 1)) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                v3 = ((char *)(v7)) + v5 * v4->f0x8_32;
                v8 = (struct s_1456e81c0_34 *)sub_144fc0920(*(uint32_u *)(((char *)(v3)) + 156));
                if (v8 == NULL) {
                    v9 = 0;
                    goto L_b6;
                }
                if ((uint8_t)sub_140d153c0(v8->f0x14_32, ((void *)(v8->f0x18_64)), v1) == 0) {
                    v9 = 0;
                    goto L_b6;
                }
                v10 = (struct s_144edb730_0 *)sub_144fa1860(v1->f0x9c_32);
                if (v10 == NULL) {
                    v9 = 0;
                    goto L_b6;
                }
                if ((uint8_t)sub_144edb730(v10, 67) == 0) {
                    v9 = 0;
                    goto L_b6;
                }
                v9 = (uint8_t)sub_144edb730(v10, 162);
                goto L_b6;
            }
            v3 = NULL;
        }
    }
    v9 = 0;
L_b6:
    v11 = (struct s_1456e81c0_35 *)sub_14130ca10();
    if (v11 != NULL) {
        local_b0 = *(uint128_u *)&g_14a94ff78;
        ((struct class_146539c30 *)((struct class_146539c30 *)v11))->ctor(v3, ((struct s_140007b80_0 *)(&local_b0)), v9);
        v11->f0x201_8 = 1;
        v12 = (struct s_1456e81c0_36 *)sub_144f3a1d0(v1->f0x9c_32);
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            if ((uint8_t)sub_140d140b0(v12->f0x8_64) != 0) {
                sub_14030c270(((struct s_14030c270_0 *)(local_a0)), v1);
                v13 = (struct s_1456e8810_0 *)sub_14030c2b0(((struct s_14030c2b0_0 *)(local_a0)));
                sub_14030c370(((struct s_14030c370_0 *)(local_a0)));
                if (v13 != NULL) {
                    if (sub_1456e7df0(v13) != 0) {
                        v14 = (struct s_140792d60_1 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
                        v15 = ((char *)((void *)v11)) + 400;
                        if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(v14)), ((struct s_14005d3e0_40 *)(v15))) == 0) {
                            sub_140792d60(((struct class_1464029b0 *)(v15)), v14);
                        }
                    }
                }
            }
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
    if (__builtin_expect(!!((a1->f0x9f9_8 & 0x20) != 0), 0)) {
        v16 = sub_14526f780(v1->f0x9c_32);
        if (v16 != 0) {
            sub_140c456c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v16))))), 81, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 2160)), 0, 35);
        }
    }
    return;
}

int32_t sub_1456e83e0(struct class_14665a4f0 *a1)
{
    uint32_t v1;
    uint64_t v2, v21, v22;
    struct s_1456e83e0_32 *v3;
    struct s_1456e83e0_33 *v4;
    void *v5, *v23, *v24;
    uint128_t v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v25, v26;
    float v8;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((a1->f0x9f4_8 & 8) == 0) {
        v1 = 0;
    } else {
        v2 = sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v1 = 0;
        } else {
            v3 = (struct s_1456e83e0_32 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
            if ((uint8_t)sub_144ffa820(v3->f0x10_32, v3->f0x48_32) == 0) {
                v1 = 0;
            } else {
                v4 = (struct s_1456e83e0_33 *)a1->f0x10_64;
                v5 = ((char *)((void *)v4)) + 112;
                v6 = *(uint128_t *)v5;
                local_c8 = v6;
                sub_144dc3790(&local_c8, &local_68);
                v7 = *(uint128_t *)(v2 + 112);
                local_d8 = v7;
                sub_144dc3790(&local_d8, &local_78);
                v8 = *(float_u *)&g_14a950af0;
                v9 = v_fsub32x4(local_78, local_68);
                v10 = (uint128_t)as_u32(v8 * v8);
                v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v1 = 0;
                } else {
                    local_e8 = v6;
                    sub_144dc3790(&local_e8, &local_88);
                    local_f8 = v7;
                    sub_144dc3790(&local_f8, &local_98);
                    v13 = v_fsub32x4(local_98, local_88);
                    v14 = *(uint128_t *)(((char *)((void *)v4)) + 80);
                    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v18 = rsqrtps(v17);
                    v19 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v13, v14), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18)), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    if (__builtin_expect(!!((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                        v21 = sub_140a3a100(a1, v4);
                        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                        if (__builtin_expect(!!((uint8_t)v21 == 0), 0)) {
                            return v1;
                        }
                        v22 = sub_14526f770(v4->f0x9c_32);
                        if (__builtin_expect(!!(v22 == 0), 1)) {
                            return v1;
                        }
                        v23 = (void *)(v22 + 6304);
                        if ((uint8_t)sub_1405b7950(((struct s_140183fc0_32 *)(v23))) == 0) {
                            return v1;
                        }
                        v24 = (void *)sub_140a3a4e0(((struct s_140183fc0_32 *)(v23)));
                        if (v24 != NULL) {
                            local_108 = *(uint128_t *)v5;
                            sub_144dc3790(&local_108, &local_a8);
                            VCALL(v24, 4)(v24, &local_b8);
                            v25 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_b8, local_a8), v13), 0, 0, 1, 2, 7);
                            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                                v1 = 0;
                            }
                        }
                    } else {
                        v1 = 0;
                    }
                }
            }
        }
    }
    return v1;
}

int32_t sub_1456e8630(struct class_14665a4f0 *a1, struct s_1456e8630_1 *a2)
{
    uint64_t v1, v3, v7, v8, v10, v15;
    struct s_1456e8630_32 *v2;
    struct s_1456e8630_33 *v4;
    uint32_t v5, v11, v12;
    void *v6, *v9;
    struct s_1456e8630_36 *v13;
    struct s_1456e8630_37 *v14;

    v1 = sub_144dc06c0(a1->f0x82c_32);
    a1->f0x82c_32 = *(uint32_u *)&g_14abbef40;
    if (a2 == NULL) {
        a1 = NULL;
    } else {
        v2 = (struct s_1456e8630_32 *)sub_144eda700(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_144dc06c0(v2->f0x10864_32);
            a1 = (struct class_14665a4f0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            if ((uint32_t)v3 <= (uint32_t)v1) {
                return (uint64_t)a1;
            }
            v4 = (struct s_1456e8630_33 *)v2->f0x640_64;
            if (v4 != NULL) {
                v5 = v4->f0x4_32;
                if (v5 != 0) {
                    v6 = (void *)v4->f0x8_64;
                    v7 = (uint64_t)v5 << 3;
                    v8 = 0;
                    do {
                        v9 = ((char *)(v6)) + v8;
                        if ((uint32_t)sub_144dc06c0(*(uint32_u *)(((char *)(v9)) + 4)) > (uint32_t)v1) goto continue_b7;
                        v10 = ((uint64_t)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), *(uint32_u *)v9)));
                        if (v10 == 0) goto continue_b7;
                        if (*(int8_t *)(v10 + 182) >= 0 && (*(uint8_t *)(v10 + 125) & 1) == 0) {
                            return (uint64_t)a1;
                        }
                    continue_b7:
                        v8 = v8 + 8;
                    } while (v7 != v8);
                }
            }
        }
        v11 = 0;
        for (;;) {
            v12 = (uint32_t)sub_141088f70(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), a2);
            a1 = (struct class_14665a4f0 *)(((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v11 < v12));
            if (v11 >= v12) break;
            v13 = (struct s_1456e8630_36 *)sub_141088f90(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), a2, v11);
            if (v13 == NULL) goto continue_1456e8710;
            v14 = (struct s_1456e8630_37 *)sub_1451e6790(v13->f0x9c_32);
            if (v14 == NULL) goto continue_1456e8710;
            v15 = sub_1456e7f40(((struct s_140327dc0_0 *)(v14->f0x10_64)), a2);
            if ((uint32_t)v15 == 0) goto continue_1456e8710;
            if ((uint32_t)sub_144dc06c0((uint32_t)v15) <= (uint32_t)v1) break;
        continue_1456e8710:
            v11 = v11 + 1;
        }
    }
    return (uint64_t)a1;
}

void *sub_1456e8780(struct class_14665a4f0 *a1)
{
    int32_t v1;
    void *v2;
    struct s_1456e8780_32 *v3;

    a1->f0x9fd_8 = a1->f0x9fd_8 | 8;
    v1 = a1->f0x578_32;
    if (v1 == 2) {
        v2 = ((char *)((void *)a1)) + 1360;
        if ((uint8_t)sub_1414bfbe0(2, ((void *)(a1->f0x580_64))) != 0) {
            v3 = (struct s_1456e8780_32 *)sub_1456e8a50(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1552)), ((struct s_143442c10_32 *)(((char *)((void *)a1)) + 1408)), 1);
            if (v3 != NULL) {
                v3->f0x133_8 = v3->f0x133_8 | 4;
                sub_1416287d0(((struct class_1465b4690 *)(v2)));
                return (void *)v3;
            }
        }
        v3 = NULL;
        sub_1416287d0(((struct class_1465b4690 *)(v2)));
        return (void *)v3;
    }
    if (v1 - 1 >= 2) {
        sub_1456e8da0(a1);
    }
    return NULL;
}

uint64_t sub_1456e8810(struct s_1456e8810_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint64_t local_20;
    uint8_t local_18[16];

    local_20 = 0;
    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 == 255), 0)) {
        v2 = 0;
    } else {
        *(ptr_u *)local_18 = a1;
        *(ptr_u *)&local_18[8] = &local_20;
        ((fn_t)*(uint64_u *)(g_146663118 + ((uint64_t)v1 << 3)))(local_18, v1, g_146663118);
        v2 = local_20;
    }
    return v2;
}

void sub_1456e8860(struct class_14665a4f0 *a1, struct s_1456e8860_1 *a2)
{
    struct s_1456e8860_32 *v1;
    uint64_t v2, v5;
    struct s_1456e8860_33 *v3;
    uint32_t v4;
    struct s_1456e8860_34 *v6;
    struct s_140a39650_0 *v7;
    struct s_1403e6780_0 *v8;
    void *v9;
    uint8_t local_a8[120];

    v1 = (struct s_1456e8860_32 *)sub_144fa1860(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0xe42_8 = v1->f0xe42_8 & 0xef;
    }
    v2 = a1->f0x9f8_64;
    if (__builtin_expect(!!(!((v2 >> 37) & 1)), 1)) {
        return;
    }
    v3 = (struct s_1456e8860_33 *)sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
    if (v3 == NULL) {
        a1->f0x9f8_64 = v2 & 0xffffffdfffffffff;
        return;
    }
    if (sub_144e58980(v3->f0x9c_32) == 0) {
        a1->f0x9f8_64 = v2 & 0xffffffdfffffffff;
        return;
    }
    a1->f0x9f8_64 = v2 | 0x1000000000;
    if ((uint8_t)sub_144690590(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        v4 = a2->f0x9c_32;
        v5 = sub_144f3aef0(v4);
        if (v5 != 0) {
            v6 = (struct s_1456e8860_34 *)sub_14526f780(v4);
            if (v6 != NULL) {
                a1->f0x9ff_8 = a1->f0x9ff_8 | 1;
                sub_145478af0(((void *)(v5 + 16)), 149, *(uint32_u *)&g_14abbef40);
                v6->f0x1c98_32 = 0;
                sub_140a46d60(a1, 1, 0);
                sub_14030c270(((struct s_14030c270_0 *)(local_a8)), a2);
                v7 = (struct s_140a39650_0 *)sub_14030c2b0(((struct s_14030c2b0_0 *)(local_a8)));
                sub_14030c370(((struct s_14030c370_0 *)(local_a8)));
                if (v7 != NULL) {
                    if (sub_140a39490(v7) == 0) {
                        a1->f0x9fc_8 = a1->f0x9fc_8 & 0xef;
                    }
                }
            }
        }
    }
    v2 = a1->f0x9f8_64;
    if (__builtin_expect(!!((v2 & 0x1000000000) != 0), 0)) {
        v8 = (struct s_1403e6780_0 *)sub_1403e6730(a2->f0x9c_32);
        if (v8 != NULL) {
            v9 = (void *)sub_1403e6780(v8, 0);
            if (v9 != NULL) {
                sub_144152500(v9, 2);
                v2 = a1->f0x9f8_64;
            }
        }
    }
    a1->f0x9f8_64 = v2 & 0xffffffdfffffffff;
    return;
}

void sub_1456e89f0(struct class_14665a4f0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)(uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(a1->f0x10_64))) + 55;
    sub_141508900(((struct s_140876f40_0 *)(sub_140876c40(*(uint32_u *)(a1->f0x10_64 + 156)))), v1, 5, 0, 0x2ee0);
    sub_140a42280(a1, 20); return;
}

void *sub_1456e8a50(struct s_1456e8a50_0 *a1, struct s_1456e8a50_1 *a2, uint8_t a3)
{
    struct s_1456e8a50_32 *v1;

    if (a2->f0x0_64 == 0) {
        return NULL;
    }
    v1 = (struct s_1456e8a50_32 *)sub_14130ca10();
    if (v1 != NULL) {
        ((struct class_146660100 *)((struct class_146660100 *)v1))->ctor(a1);
        if ((uint8_t)sub_14501bbd0(a1->f0x60_32, a1->f0xb0_8) != 0) {
            v1->f0x130_8 = v1->f0x130_8 | 4;
        }
        sub_140a516f0(v1, ((struct s_140a516f0_1 *)(a2)), a1, a3, 0);
        return (void *)v1;
    }
    return NULL;
}

void sub_1456e8ad0(struct class_14665a4f0 *a1)
{
    uint64_t v1, v5, v12, v14;
    uint32_t v2, v7, v11;
    struct s_1456e8ad0_33 *v3;
    bool v4;
    struct s_1452e2b10_0 *v6;
    struct s_141498e30_1 *v8;
    struct s_14529f360_0 *v9;
    struct s_141799880_0 *v10;
    float v13;
    uint128_t local_518;
    uint128_t local_508;
    uint8_t local_4f8[264];
    uint8_t local_3d8[173];
    uint8_t local_198[12];
    uint8_t local_c8[144];

    v1 = a1->f0x9f8_64;
    a1->f0x9f8_64 = v1 & 0xfffffffeffffffff;
    if (__builtin_expect(!!((v1 & 0x10001000000000) == 0), 1)) {
        v2 = *(uint32_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_145311de0)(a1, 0)))   + 72);
        ((struct class_1466e4b68 *)((struct class_1466e4b68 *)local_4f8))->ctor(((struct s_1400016d0_33 *)(sub_144dd0bd0(v2))));
        v3 = (struct s_1456e8ad0_33 *)sub_14130ca10();
        v4 = v3 == NULL;
        if (!v4) {
            ((struct class_146660100 *)((struct class_146660100 *)v3))->ctor(((struct s_1400028d0_0 *)(local_4f8)));
        }
        *(ptr_u *)local_4f8 = (void *)&g_1466e4b68;
        *(uint32_u *)&local_4f8[252] = 0;
        v5 = *(uint64_u *)&local_4f8[256];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)&local_4f8[248] = 0;
        *(uint64_u *)&local_4f8[256] = 0;
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_4f8[240]));
        if (v6 != NULL) {
            sub_1452e2b10(v6, *(uint16_u *)&local_4f8[232]);
        }
        if (!v4) {
            sub_1418a7be0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 1);
            v3->f0x8d8_32 = 0xdeb6f9d7;
            v3->f0x130_64 = v3->f0x130_64 | 0x2000004000000;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), v3, 0);
            v7 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
            v8 = (struct s_141498e30_1 *)sub_144f200a0(v7);
            sub_141498e30(((struct s_1400016d0_33 *)(a1->f0x10_64)), v8, 0, 0, 1);
            goto L_b7;
        }
    }
    v9 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v9 != NULL) {
        ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_198))->ctor_2(((struct s_1401013c0_1 *)(sub_144edcb00(sub_145311de0(((struct class_1463ca1c0 *)(a1)))))), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_4f8))->ctor_8(((struct s_140003340_34 *)(local_198)), 0xffffffff);
        sub_140f20540(v9, ((struct class_1461bf888 *)(local_c8)), ((struct class_14641c458 *)(local_4f8)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_4f8))->dtor();
    }
L_b7:
    v10 = (struct s_141799880_0 *)sub_140a60af0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    if (v10 == NULL) {
        return;
    }
    if ((a1->f0x9fd_8 & 1) == 0) {
        return;
    }
    v11 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v12 = ((uint64_t)(sub_144f200a0(v11)));
    if (v12 == 0) {
        return;
    }
    local_508 = *(uint128_t *)(v12 + 112);
    sub_144dc3790(&local_508, local_4f8);
    v13 = *(float_u *)&local_4f8[8];
    local_518 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_518, local_198);
    if (v13 - *(float_u *)&local_198[8] > *(float_u *)&g_14a950aa8) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_4f8)));
        *(uint8_t *)&local_3d8[172] = 1;
        *(uint32_u *)local_198 = 0xee97c136;
        sub_140a51a70(v10, local_198, ((struct s_1408b1e60_1 *)(local_4f8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_3d8)));
        if (*(uint16_u *)&local_4f8[226] != 0) {
            v14 = *(uint64_u *)&local_4f8[216];
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
        }
    }
    return;
}

int32_t sub_1456e8da0(struct class_14665a4f0 *a1)
{
    struct s_1418a7be0_0 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v7;
    uint8_t local_298[326];
    uint8_t local_148[264];

    v1 = (struct s_1418a7be0_0 *)a1->f0x10_64;
    sub_1418a7be0(v1, 2, 1);
    v2 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    ((struct class_1466e4b68 *)((struct class_1466e4b68 *)local_148))->ctor(((struct s_1400016d0_33 *)(sub_144dd0bd0(v2))));
    sub_141a71a10(((struct s_141a71a10_0 *)(local_298)), v1, ((struct s_1400028d0_0 *)(local_148)));
    *(ptr_u *)local_148 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_148[252] = 0;
    v3 = *(uint64_u *)&local_148[256];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&local_148[248] = 0;
    *(uint64_u *)&local_148[256] = 0;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[240]));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1452e2b10(v4, *(uint16_u *)&local_148[232]);
    }
    *(uint8_t *)&local_298[305] = *(uint8_t *)&local_298[305] | 4;
    *(uint8_t *)&local_298[325] = *(uint8_t *)&local_298[325] | 0x10;
    v5 = sub_140a51a00(((struct s_140a51a00_0 *)(((char *)((void *)a1)) + 1360)), local_298, 0x17aa88a0);
    *(ptr_u *)&local_298[16] = (void *)&g_1466e4b68;
    *(uint32_u *)&local_298[268] = 0;
    v6 = *(uint64_u *)&local_298[272];
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
        v5 = (uint32_t)v5;
    }
    *(uint32_u *)&local_298[264] = 0;
    *(uint64_u *)&local_298[272] = 0;
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_298[256]));
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_1452e2b10(v7, *(uint16_u *)&local_298[248]);
        v5 = (uint32_t)v5;
    }
    return v5;
}

int32_t sub_1456e8f00(struct class_14665a4f0 *a1)
{
    uint32_t v1, v3, v10;
    struct s_1456e8f00_32 *v2;
    uint64_t v4, v9;
    struct s_1456e8f00_33 *v5;
    struct s_1456e8f00_34 *v6;
    struct s_1456e8f00_35 *v7;
    void *v8;
    struct s_1456e8f00_36 *v11;
    struct s_1456e8f00_38 *v12;
    uint128_t v13, v14;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((a1->f0xa04_8 & 0x3f) != 0) {
        v1 = 1;
    } else if ((a1->f0x9f4_8 & 4) != 0) {
        v1 = 2;
    } else {
        v2 = (struct s_1456e8f00_32 *)a1->f0x10_64;
        v3 = v2->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_140324e60(v3) != 0), 0)) {
            v1 = 3;
        } else {
            v4 = ((uint64_t)(sub_144f3a1d0(v3)));
            if (v4 == 0) {
                return 4;
            }
            v5 = (struct s_1456e8f00_33 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v4 + 5136)), 0);
            if (v5 == NULL) {
                return 4;
            }
            v6 = (struct s_1456e8f00_34 *)v5->f0x28_64;
            if (v6 == NULL) {
                return 4;
            }
            v7 = (struct s_1456e8f00_35 *)v6->f0x28_64;
            if (v7 == NULL) {
                return 4;
            }
            v8 = (void *)v7->f0x10_64;
            if ((*(uint8_t *)(((char *)(v8)) + 840) & 0x10) == 0 && (*(uint8_t *)(((char *)(v8)) + 844) & 0x20) == 0) {
                v1 = 4;
            } else {
                v9 = sub_14526f740(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                if (__builtin_expect(!!(v9 != 0), 1)) {
                    if ((*(uint8_t *)(v9 + 56) & 0x20) != 0) {
                        return 6;
                    }
                    if ((*(uint8_t *)(v9 + 61) & 4) != 0) {
                        return 7;
                    }
                }
                v10 = v2->f0x9c_32;
                v11 = (struct s_1456e8f00_36 *)sub_14526f770(v10);
                if (v11 == NULL) {
                    v1 = 5;
                } else if ((*(uint8_t *)(v11->f0x1b80_64 + 24) & 1) != 0) {
                    v1 = 8;
                } else if ((uint32_t)sub_1404cbce0(((struct s_1404cbce0_0 *)(((char *)((void *)v11)) + 4256))) == 0) {
                    v1 = 9;
                } else if ((uint8_t)sub_144e3fa30(v10) != 0) {
                    v1 = 10;
                } else if ((uint8_t)sub_144fc0700(v2) != 0) {
                    v1 = 11;
                } else {
                    v12 = (struct s_1456e8f00_38 *)sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
                    if (v12 == NULL) {
                        v1 = 12;
                    } else if ((uint8_t)sub_144e52850(v12->f0x9c_32) == 0) {
                        v1 = 13;
                    } else {
                        local_48 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                        sub_144dc3790(&local_48, &local_28);
                        local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                        sub_144dc3790(&local_58, &local_38);
                        v13 = v_fsub32x4(local_28, local_38);
                        v14 = v_fmul32x4(v13, v13);
                        v1 = (uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 144.0f) ^ 0xf;
                    }
                }
            }
        }
    }
    return v1;
}
