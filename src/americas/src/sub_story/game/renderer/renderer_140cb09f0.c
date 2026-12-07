#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb09f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa56b0.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"
#include "americas/src/sub_story/game/camera/camera_140c5dcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd4f00.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/camera/camera_1433e6f50.h"
#include "americas/src/sub_story/game/task/ai_14376fa10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144db7780.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int32_t sub_140cb09f0(struct s_140cb09f0_0 *a1, struct s_140cb0fd0_0 *a2)
{
    uint32_t v1;

    v1 = a1->f0x378_32;
    if (((uint8_t)v1 & 0x10) != 0) {
        sub_140cb0a20(a1, a2);
    }
    return (v1 & 0x10) >> 4;
}

void sub_140cb0a20(struct s_140cb0a20_0 *a1, struct s_140cb0fd0_0 *a2)
{
    uint64_t v1, v2, v3, v6, v8, v10, v11, v12, v15, v17, v19, v20, v23, v25, v27, v29, v36, v39;
    uint32_t v4, v5, v7, v9, v13, v14, v16, v18, v21, v22, v24, v26, v28, v35, v37;
    void *v30;
    struct s_140cb0a20_32 *v31;
    struct s_140cb0a20_33 *v32;
    struct s_140cb0a20_34 *v33;
    uint128_t v34;
    int32_t v38;
    uint8_t local_98[44];
    uint128_t local_68;
    uint128_t local_58;

    *(uint64_u *)&local_98[32] = 0x300000004;
    *(uint32_u *)&local_98[40] = 5;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    v3 = (uint64_t)local_98 + ((uint64_t)(uint8_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v2 & 0x7fff) * 9.1552734e-5f) << 2) + 32;
    v4 = *(uint32_u *)v3;
    if (__builtin_expect(!!(v4 == 5), 0)) {
        v5 = a1->f0x360_32;
        if (v5 == 0) {
            sub_140cb1280(a2, 0, 5, 0);
            sub_140cb0e80(a1); return;
        }
        v6 = sub_144fd53c0();
        if ((uint8_t)sub_144db7780(v5, (uint32_t)v6) != 0) {
            sub_140cb1280(a2, 0, 5, 0);
            sub_140cb0e80(a1); return;
        }
    } else if (v4 != 3) {
        if (__builtin_expect(!!(v4 == 4), 1)) {
            v7 = a1->f0x368_32;
            if (v7 == 0) {
                sub_140cb1280(a2, 0, 4, 0);
                sub_140cb11a0(a1, a2, 0); return;
            }
            v8 = sub_144fd53c0();
            if ((uint8_t)sub_144db7780(v7, (uint32_t)v8) != 0) {
                sub_140cb1280(a2, 0, 4, 0);
                sub_140cb11a0(a1, a2, 0); return;
            }
        }
    } else {
        v9 = a1->f0x364_32;
        if (v9 == 0) {
            sub_140cb1280(a2, 0, 3, 0);
            sub_140cb0ef0(a1, a2, 0); return;
        }
        v10 = sub_144fd53c0();
        if ((uint8_t)sub_144db7780(v9, (uint32_t)v10) != 0) {
            sub_140cb1280(a2, 0, 3, 0);
            sub_140cb0ef0(a1, a2, 0); return;
        }
    }
    *(uint32_u *)v3 = 5;
    v11 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v11;
    v12 = (uint64_t)local_98 + ((uint64_t)(uint8_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v11 & 0x7fff) * 6.1035156e-5f) << 2) + 32;
    v13 = *(uint32_u *)v12;
    if (__builtin_expect(!!(v13 == 5), 0)) {
        v14 = a1->f0x360_32;
        if (v14 == 0) {
            sub_140cb1280(a2, 0, 5, 0);
            sub_140cb0e80(a1); return;
        }
        v15 = sub_144fd53c0();
        if ((uint8_t)sub_144db7780(v14, (uint32_t)v15) != 0) {
            sub_140cb1280(a2, 0, 5, 0);
            sub_140cb0e80(a1); return;
        }
    } else if (v13 != 3) {
        if (v13 == 4) {
            v16 = a1->f0x368_32;
            if (v16 == 0) {
                sub_140cb1280(a2, 0, 4, 0);
                sub_140cb11a0(a1, a2, 0); return;
            }
            v17 = sub_144fd53c0();
            if ((uint8_t)sub_144db7780(v16, (uint32_t)v17) != 0) {
                sub_140cb1280(a2, 0, 4, 0);
                sub_140cb11a0(a1, a2, 0); return;
            }
        }
    } else {
        v18 = a1->f0x364_32;
        if (v18 == 0) {
            sub_140cb1280(a2, 0, 3, 0);
            sub_140cb0ef0(a1, a2, 0); return;
        }
        v19 = sub_144fd53c0();
        if ((uint8_t)sub_144db7780(v18, (uint32_t)v19) != 0) {
            sub_140cb1280(a2, 0, 3, 0);
            sub_140cb0ef0(a1, a2, 0); return;
        }
    }
    *(uint32_u *)v12 = *(uint32_u *)&local_98[36];
    v20 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    *(uint64_u *)&g_146df5b88 = v20;
    v21 = *(uint32_u *)(local_98 + ((uint64_t)(uint8_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v20 & 0x7fff) * 3.0517578e-5f) << 2) + 32);
    if (__builtin_expect(!!(v21 == 5), 1)) {
        v22 = a1->f0x360_32;
        if (__builtin_expect(!!(v22 == 0), 1)) {
            sub_140cb1280(a2, 0, 5, 0);
            sub_140cb0e80(a1); return;
        }
        v23 = sub_144fd53c0();
        if (__builtin_expect(!!((uint8_t)sub_144db7780(v22, (uint32_t)v23) != 0), 0)) {
            sub_140cb1280(a2, 0, 5, 0);
            sub_140cb0e80(a1); return;
        }
    } else if (v21 != 3) {
        if (v21 == 4) {
            v24 = a1->f0x368_32;
            if (v24 == 0) {
                sub_140cb1280(a2, 0, 4, 0);
                sub_140cb11a0(a1, a2, 0); return;
            }
            v25 = sub_144fd53c0();
            if ((uint8_t)sub_144db7780(v24, (uint32_t)v25) != 0) {
                sub_140cb1280(a2, 0, 4, 0);
                sub_140cb11a0(a1, a2, 0); return;
            }
        }
    } else {
        v26 = a1->f0x364_32;
        if (v26 == 0) {
            sub_140cb1280(a2, 0, 3, 0);
            sub_140cb0ef0(a1, a2, 0); return;
        }
        v27 = sub_144fd53c0();
        if ((uint8_t)sub_144db7780(v26, (uint32_t)v27) != 0) {
            sub_140cb1280(a2, 0, 3, 0);
            sub_140cb0ef0(a1, a2, 0); return;
        }
    }
    v28 = *(uint32_u *)&g_14a955174;
    v29 = 12;
    do {
        v30 = (void *)a1 + v29;
        v31 = *(ptr_u *)(v30 - 12);
        if (v31 == NULL) goto continue_b35;
        v32 = (struct s_140cb0a20_33 *)sub_144ed0b20(v31->f0xc_32);
        if (v32 == NULL) goto continue_b35;
        if ((v32->f0x214_8 & 1) != 0 || v32->f0x204_8 != 1) goto continue_b35;
        v33 = (struct s_140cb0a20_34 *)VCALL(v32, 2)(v32);
        if (v33 == NULL || v33->f0x30_8 != 3) goto continue_b35;
        v34 = *(uint128_t *)((void *)a2 + 112);
        local_68 = *(uint128_t *)((void *)v33 + 112);
        local_58 = v34;
        if ((uint8_t)sub_140cb14e0(&local_58, &local_68) == 0) goto continue_b35;
        if ((uint8_t)sub_144e238f0(v33->f0x9c_32) != 0) goto continue_b35;
        if ((uint8_t)sub_144db7780(*(uint32_u *)v30, v28) == 0) goto continue_b35;
        if (__builtin_expect(!!((uint8_t)sub_140cb1280(a2, v33, 1, 0) != 0), 0)) {
            v35 = *(uint16_u *)&g_14a9519d4;
            a1->f0x35c_8 = 1;
        } else {
            v36 = *(uint64_u *)&g_146df5b88;
            v37 = *(uint16_u *)&g_14a9519ce;
            v38 = *(uint16_u *)&g_14a9519d0 - v37;
            v39 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
            *(uint64_u *)&g_146df5b88 = v39;
            v35 = f32_to_i32_trunc((float)v38 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v39 & 0x7fff)) + v37;
        }
        *(uint32_u *)v30 = v35 + *(uint32_u *)&g_14a955174;
    continue_b35:
        v29 = v29 + 24;
    } while (v29 != 204);
    return;
}

void sub_140cb0e80(struct s_140cb0e80_0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint32_t v3, v5;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(uint32_u *)&g_14a9519e8;
    v3 = *(uint32_u *)&g_14a9519ec - v2;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = f32_to_i32_trunc((float)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff));
    a1->f0x360_32 = (uint32_t)sub_144fd53c0() + v2 + v5;
    return;
}

void sub_140cb0ef0(struct s_140cb0ef0_0 *a1, struct s_140cb0fd0_0 *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v5, v6;
    struct s_140cb10b0_0 *v4;
    uint64_t v7, v8;
    int32_t v9;
    uint32_t local_40;
    uint32_t local_3c;

    if (a3 != 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_14a9519e0;
    }
    v2 = *(uint32_u *)&g_14a9519e4;
    if (a2 == NULL) {
        v3 = v2;
    } else {
        v4 = (struct s_140cb10b0_0 *)sub_140cb0fd0(a2);
        if (v4 == NULL) {
            v3 = v2;
        } else {
            local_3c = v1;
            local_40 = v2;
            sub_140cb10b0(v4, a2, &local_3c, &local_40);
            v5 = local_3c;
            v6 = local_40;
            v3 = v6 != 0 ? v6 : v2;
            v1 = v5 != 0 ? (a3 == 0 ? v5 : 0) : v1;
        }
    }
    v7 = *(uint64_u *)&g_146df5b88;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_146df5b88 = v8;
    v9 = f32_to_i32_trunc((float)(int32_t)(v3 - v1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v8 & 0x7fff));
    a1->f0x364_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144fd53c0)((uint8_t)v8)   + v1 + v9;
    return;
}

void *sub_140cb0fd0(struct s_140cb0fd0_0 *a1)
{
    uint32_t v1, v3, v5, v9, v10, v11;
    void *v2, *v4, *v13;
    uint64_t v6, v12;
    struct s_140cb0fd0_32 *v7;
    struct s_140cb0fd0_33 *v8;
    uint32_t local_44;
    uint32_t local_40;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x9c_32;
    v2 = (void *)sub_144e23bb0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (void *)sub_145130f70(v2, 0);
        if (v4 == NULL) {
            v3 = v1;
        } else {
            sub_1433e7180(v4, &local_40);
            v5 = local_40;
            if (v5 != 0) {
                v6 = v5;
                return sub_1424b0190(v6);
            }
            v3 = a1->f0x9c_32;
        }
    }
    v7 = (struct s_140cb0fd0_32 *)sub_144e59150(v3);
    if (v7 == NULL) {
        return NULL;
    }
    v8 = (struct s_140cb0fd0_33 *)v7->f0x88_64;
    if (v8 != NULL) {
        v9 = v8->f0x5c_32;
        if (v9 != 0) {
            v6 = v9;
            return sub_1424b0190(v6);
        }
    }
    if ((int16_t)v7->f0x15c_16 >= 0) {
        sub_144ef63d0(&local_40, v7);
        v10 = *(uint32_u *)(sub_144ef6450(v7->f0x15c_16) + 200);
        sub_14376fce0(&local_44, a1->f0xf8_16, v10, &local_40);
        v11 = local_44;
        if (v11 != 0) {
            v12 = v11;
            v13 = (void *)sub_1424b0190(v12);
            return v13;
        }
    }
    v12 = 0xe4df46d5;
    v13 = (void *)sub_1424b0190(v12);
    return v13;
}

void sub_140cb10b0(struct s_140cb10b0_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v6, v7;
    void *v2;
    uint64_t v3;
    struct class_146600350 *v4;
    struct s_140cb10b0_32 *v5;
    uint8_t local_130[258];

    *(uint32_u *)a3 = a1->f0x1c_32;
    *(uint32_u *)a4 = a1->f0x20_32;
    if (a1->f0x5c_32 == 0) {
        return;
    }
    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_130, 0, a2);
    v1 = a1->f0x5c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x60_64;
    v3 = (uint64_t)v1 << 5;
    do {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) goto continue_b5;
        if ((uint8_t)sub_14519fae0(v4, local_130) == 0) goto continue_b5;
        v5 = *(ptr_u *)(v2 + 8);
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            return;
        }
        v6 = v5->f0x10_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            *(uint32_u *)a3 = v6;
        }
        v7 = v5->f0x14_32;
        if (v7 == 0) {
            return;
        }
        *(uint32_u *)a4 = v7;
        return;
    continue_b5:
        v2 = v2 + 32;
        v3 = v3 - 32;
    } while (v3 != 0);
    return;
}

void sub_140cb11a0(struct s_140cb11a0_0 *a1, struct s_140cb0fd0_0 *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v5, v6;
    struct s_140cb10b0_0 *v4;
    uint64_t v7, v8;
    int32_t v9;
    uint32_t local_40;
    uint32_t local_3c;

    if (a3 != 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_14a9519d8;
    }
    v2 = *(uint32_u *)&g_14a9519dc;
    if (a2 == NULL) {
        v3 = v2;
    } else {
        v4 = (struct s_140cb10b0_0 *)sub_140cb0fd0(a2);
        if (v4 == NULL) {
            v3 = v2;
        } else {
            local_3c = v1;
            local_40 = v2;
            sub_140cb10b0(v4, a2, &local_3c, &local_40);
            v5 = local_3c;
            v6 = local_40;
            v3 = v6 != 0 ? v6 : v2;
            v1 = v5 != 0 ? (a3 == 0 ? v5 : 0) : v1;
        }
    }
    v7 = *(uint64_u *)&g_146df5b88;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_146df5b88 = v8;
    v9 = f32_to_i32_trunc((float)(int32_t)(v3 - v1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v8 & 0x7fff));
    a1->f0x368_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144fd53c0)((uint8_t)v8)   + v1 + v9;
    return;
}

int32_t sub_140cb1280(struct s_141fd4f00_0 *a1, struct s_141fd4f00_0 *a2, uint32_t a3, struct class_1463fc300 *a4)
{
    uint8_t v1, v3, v5, v7, v30;
    uint16_t v2, v4, v6, v8;
    uint32_t v9, v11, v13, v18, v24, v25, v27, v28, v29, v32, v33, v34, v35, v38, v39, v40, v41, v45;
    struct s_140cb1280_32 *v10;
    void *v12, *v14, *v15, *v16, *v17, *v22, *v37;
    struct s_140cb1280_33 *v19;
    uint64_t v20, v21, v23, v26, v31, v36, v43, v44;
    bool v42;
    uint64_t local_48;

    v1 = __undef8();
    v2 = __undef16();
    v3 = __undef8();
    v4 = __undef16();
    v5 = __undef8();
    v6 = __undef16();
    v7 = __undef8();
    v8 = __undef16();
    sub_140004b40(&g_147c30e20);
    if (a4 == NULL) {
        v9 = 0x1ffff;
    } else {
        v10 = *(ptr_u *)&g_14ab56668;
        v11 = (uint32_t)(((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    v12 = *(ptr_u *)&g_149dc5c30;
    if (__builtin_expect(!!((uint8_t)sub_141fd4f00(a1) != 0), 0)) {
        v13 = 0;
        sub_144d9dab0(&g_147c30e20);
        return v13;
    }
    if (__builtin_expect(!!((uint8_t)sub_141fd4f00(a2) != 0), 0)) {
        v13 = 0;
        sub_144d9dab0(&g_147c30e20);
        return v13;
    }
    v14 = v12 + (uint64_t)a3 * 736;
    v15 = v14 + 168;
    v16 = v14 + 176;
    v17 = v14 + 172;
    v18 = *(uint32_u *)v15;
    if (*(uint32_u *)v16 - *(uint32_u *)v17 >= v18) {
        v13 = 0;
        sub_144d9dab0(&g_147c30e20);
        return v13;
    }
    v19 = *(ptr_u *)&g_14abb6918;
    v20 = *(uint64_u *)&g_14ab56e38;
    v21 = v19->f0x0_64;
    v22 = (void *)v19->f0x28_64;
    v23 = v19->f0x8_32;
    v24 = (uint32_t)(((uint64_t)a1 - v21) / v23) & 0x1ffff;
    v25 = *(uint32_u *)(v22 + ((uint64_t)v24 << 2)) & 0xfffe0000;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        v26 = 0;
        v27 = 0x1ffff;
    } else {
        a2 = (void *)a2 - v21;
        v28 = (uint32_t)((uint64_t)a2 / v23) & 0x1ffff;
        v26 = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
        v27 = (*(uint32_u *)(v22 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
    }
    local_48 = v26;
    if (__builtin_expect(!!(v20 == 0), 0)) {
        v29 = 0x1ffff;
        v30 = 0;
    } else {
        v31 = v20 - v21;
        v30 = ((v31 % v23) & 0xffffffffffffff00) | 1;
        v32 = (uint32_t)(v31 / v23) & 0x1ffff;
        v29 = (*(uint32_u *)(v22 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
    }
    v13 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)v16 - *(uint32_u *)v17 >= v18) {
        sub_144d9dab0(&g_147c30e20);
        return v13;
    }
    v33 = v25 | v24;
    v34 = v18;
    do {
        v35 = v34 - 1;
        v36 = *(uint32_u *)v16;
        for (;;) {
            v37 = v14 + 184;
            v38 = *(uint32_u *)(*(uint64_u *)v37 + ((uint64_t)((uint32_t)v36 & v35) << 2));
            if (v38 != (uint32_t)v36) {
                v39 = *(uint32_u *)v16;
                if (v38 < (uint32_t)v36) break;
                v36 = v39;
            } else {
                v40 = v36 + 1;
                v41 = atomic_cas32((uint64_t)v16, (uint32_t)v36, v40);
                v42 = (uint32_t)v36 == v41;
                v36 = v42 ? v36 : (uint64_t)v41;
                if (v42) {
                    v43 = (uint32_t)v36 & v35;
                    v44 = *(uint64_u *)(v14 + 192) + v43 * 40;
                    *(uint32_u *)v44 = a3;
                    *(uint8_t *)(v44 + 4) = 1;
                    *(uint16_u *)(v44 + 5) = v8;
                    *(uint8_t *)(v44 + 7) = v7;
                    *(uint32_u *)(v44 + 8) = v33;
                    *(uint8_t *)(v44 + 12) = v26;
                    *(uint16_u *)(v44 + 13) = v6;
                    *(uint8_t *)(v44 + 15) = v5;
                    *(uint32_u *)(v44 + 16) = v27;
                    *(uint8_t *)(v44 + 20) = 0;
                    *(uint16_u *)(v44 + 21) = v4;
                    *(uint8_t *)(v44 + 23) = v3;
                    *(uint32_u *)(v44 + 24) = 0x1ffff;
                    *(uint32_u *)(v44 + 28) = v29;
                    *(uint32_u *)(v44 + 32) = v9;
                    *(uint8_t *)(v44 + 36) = v30;
                    *(uint16_u *)(v44 + 37) = v2;
                    *(uint8_t *)(v44 + 39) = v1;
                    *(uint32_u *)(*(uint64_u *)v37 + (v43 << 2)) = v40;
                    sub_144d9dab0(&g_147c30e20);
                    return v13;
                }
            }
        }
        v45 = *(uint32_u *)v15;
        v34 = v45;
    } while (v39 - *(uint32_u *)v17 < v34);
    sub_144d9dab0(&g_147c30e20);
    return v13;
}

int8_t sub_140cb14e0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8;
    float v7;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = *(float_u *)&g_147c2f510;
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return v7 * v7 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
}
