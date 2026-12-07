#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141986ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b5e10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_14526a040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef990.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457efb40.h"
#include "americas/src/sub_story/game/system/system_145828b60.h"

int32_t class_146651b80::vf188(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v1 = 0;
    } else {
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 1) {
            sub_141986f10(this);
            return 0;
        }
        if (a3 != 2) {
            if (a3 != 0) {
                return 0;
            }
            sub_1457efb40(this);
            return 0;
        }
        v1 = 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_141986f10(struct class_146651b80 *a1)
{
    struct s_141986f10_32 *v1;
    uint32_t v2, v5;
    struct s_141986f10_33 *v3;
    uint64_t v4;

    v1 = (struct s_141986f10_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_141986f10_33 *)sub_144e63d10(v2);
    if (v3 != NULL) {
        if ((a1->f0x658_8 & 2) == 0) {
            if ((uint8_t)sub_144eb1320(v2) == 0) {
                v3->f0xb79_8 = v3->f0xb79_8 & 0xef;
                v3->f0x904_32 = 0x3e19999a;
                v3->f0x227_8 = v3->f0x227_8 | 0x80;
            }
        }
    }
    sub_141987170(a1);
    if ((a1->f0x734_8 & 4) != 0) {
        v4 = a1->f0x730_32;
    } else {
        v5 = (uint32_t)sub_141986fb0(v1);
        a1->f0x730_32 = v5;
        v4 = v5;
    }
    sub_14112fcd0(((struct class_14633aab0 *)(a1->f0x378_64)), 0x9739c7c4, v4);
    a1->f0x734_8 = a1->f0x734_8 & 0xf3;
    return;
}

int32_t sub_141986fb0(struct s_141986fb0_0 *a1)
{
    uint32_t v1, v2, v3, v12;
    struct s_141986fb0_35 *v4;
    struct s_141986fb0_36 *v5;
    uint128_t v6, v8;
    float v7;
    void *v9;
    struct s_141986fb0_37 *v10;
    struct s_141986fb0_38 *v11;
    uint128_t local_28;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1450b0430(v1) != 0) {
        v2 = *(uint32_u *)(sub_144dd7540(v1) + 2828);
        if ((uint8_t)sub_140006170(v2) != 0) {
            v3 = 20;
            goto L_b8;
        }
    }
    v4 = (struct s_141986fb0_35 *)sub_144fa1860(v1);
    if ((((uint32_t)v4->f0xe50_64 & 2) | (uint64_t)((uint32_t)v4->f0xe40_64 & 0x8000)) != 0) {
        v3 = 18;
    } else if ((uint8_t)sub_141987110(v1, 0) != 0) {
        v3 = 17;
    } else {
        if ((uint8_t)sub_14501cbf0(v1) != 0) {
            v5 = (struct s_141986fb0_36 *)sub_144d9f7c0(v1);
            if ((uint8_t)sub_140f4fcf0(v5->f0x149c_32, v5->f0x14a0_32) == 0) {
                v3 = 24;
                goto L_b8;
            }
        }
        sub_144e40a00(((struct class_14653e240 *)(sub_144e63d10(v1))), &local_28);
        v6 = local_28;
        v7 = *(float_u *)&g_149e39058;
        v8 = v_fmul32x4(v6, v6);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v7 * v7) {
            v3 = 24;
        } else {
            v3 = 16;
        }
    }
L_b8:
    v9 = (void *)sub_144f3a1d0(a1->f0x9c_32);
    if (v9 == NULL) {
        return v3;
    }
    v10 = (struct s_141986fb0_37 *)sub_144f3a0a0(v9);
    if (v10 == NULL) {
        return v3;
    }
    v11 = (struct s_141986fb0_38 *)v10->f0x28_64;
    if (v11 != NULL) {
        v12 = v11->f0x4_32;
        if (v12 == 9 || v12 == 5) {
            v3 = v3 | 0x20;
        }
    }
    return v3;
}

int8_t sub_141987110(uint32_t a1, uint8_t a2)
{
    struct s_141987110_32 *v1;
    uint64_t v2, v4;
    struct s_141987110_33 *v3;

    v1 = (struct s_141987110_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        if (a2 == 0) {
            return 0;
        }
    } else {
        v2 = sub_144f14c70(v1->f0x14_32, 1);
        if (((a2 ^ 1) | (uint8_t)v2) != 0) {
            return v2;
        }
    }
    v3 = (struct s_141987110_33 *)sub_144d9f7c0(a1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_14526a040(v3->f0x8_64);
    if ((uint8_t)v4 != 0) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_141987170(struct class_146651b80 *a1)
{
    uint32_t v1, v9;
    struct class_1463ce850 *v2;
    struct s_1457ef9e0_1 *v3;
    struct class_1463ce850 *v4;
    struct s_141987170_32 *v5;
    uint128_t v6;
    struct class_146697760 *v7;
    struct s_141987170_34 *v8, *v10;
    struct s_141987170_35 *v11;
    struct s_141987170_36 *v12;
    float v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint64_t local_40;

    v1 = a1->f0x72c_32;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06c0(v1) >= 501) goto L_1419871ba;
    }
    if (a1->f0x6a8_64 != 0) {
        return;
    }
L_1419871ba:
    v2 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v3 = (struct s_1457ef9e0_1 *)v2->vt->vf9(v2, 0x28718c97, 0x223a0d57);
    v4 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v5 = (struct s_141987170_32 *)v4->vt->vf9(v4, 0x28718c97, 0xd06778b2);
    if (v3 == NULL || v5 == NULL) {
        a1->f0x72c_32 = 0;
        return;
    }
    v6 = sub_1450dbea0(*(uint32_u *)(a1->f0x10_64 + 156));
    v7 = (struct class_146697760 *)sub_144f97130(48);
    if (v7 == NULL) {
        sub_145828ea0(&local_40);
    } else {
        ((struct class_146697760 *)(v7))->ctor_2(v3);
        sub_1457ef990(&local_40, v7);
    }
    v8 = (struct s_141987170_34 *)a1->f0x6a8_64;
    a1->f0x6a8_64 = local_40;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 0)(v8, 1);
        }
    }
    v10 = (struct s_141987170_34 *)a1->f0x6a8_64;
    v11 = ((struct s_141987170_35 *)(*(ptr_u *)v5->f0x18_64));
    v12 = ((struct s_141987170_35 *)(*(ptr_u *)v10->f0x18_64));
    v13 = v11->f0x30_f32;
    v14 = v12->f0x34_f32;
    v12->f0x30_f32 = f32_fma(as_f32((uint32_t)v6), v12->f0x30_f32 - v13, v13);
    v15 = v11->f0x34_f32;
    v12->f0x34_f32 = f32_fma(as_f32((uint32_t)v6), v14 - v15, v15);
    v16 = v11->f0x38_f32;
    v12->f0x38_f32 = f32_fma(as_f32((uint32_t)v6), v12->f0x38_f32 - v16, v16);
    v17 = v11->f0x3c_f32;
    v12->f0x3c_f32 = f32_fma(as_f32((uint32_t)v6), v12->f0x3c_f32 - v17, v17);
    v18 = v11->f0x40_f32;
    v12->f0x40_f32 = f32_fma(as_f32((uint32_t)v6), v12->f0x40_f32 - v18, v18);
    v19 = v11->f0x44_f32;
    v12->f0x44_f32 = f32_fma(as_f32((uint32_t)v6), v12->f0x44_f32 - v19, v19);
    v20 = v11->f0x48_f32;
    v12->f0x48_f32 = f32_fma(as_f32((uint32_t)v6), v12->f0x48_f32 - v20, v20);
    v21 = v11->f0x4c_f32;
    v12->f0x4c_f32 = f32_fma(as_f32((uint32_t)v6), v12->f0x4c_f32 - v21, v21);
    v22 = v11->f0x50_f32;
    v12->f0x50_f32 = f32_fma(as_f32((uint32_t)v6), v12->f0x50_f32 - v22, v22);
    v23 = v11->f0x5c_f32;
    v12->f0x5c_f32 = f32_fma(as_f32((uint32_t)v6), v12->f0x5c_f32 - v23, v23);
    v24 = v11->f0x60_f32;
    v12->f0x60_f32 = f32_fma(as_f32((uint32_t)v6), v12->f0x60_f32 - v24, v24);
    v25 = v11->f0x64_f32;
    v12->f0x64_f32 = f32_fma(as_f32((uint32_t)v6), v12->f0x64_f32 - v25, v25);
    v26 = v11->f0x18_f32;
    v12->f0x18_f32 = f32_fma(as_f32((uint32_t)v6), v12->f0x18_f32 - v26, v26);
    v27 = v11->f0x1c_f32;
    v12->f0x1c_f32 = f32_fma(as_f32((uint32_t)v6), v12->f0x1c_f32 - v27, v27);
    v28 = v11->f0x20_f32;
    v12->f0x20_f32 = f32_fma(as_f32((uint32_t)v6), v12->f0x20_f32 - v28, v28);
    v29 = v11->f0x24_f32;
    v12->f0x24_f32 = f32_fma(as_f32((uint32_t)v6), v12->f0x24_f32 - v29, v29);
    v30 = v11->f0x28_f32;
    v12->f0x28_f32 = f32_fma(as_f32((uint32_t)v6), v12->f0x28_f32 - v30, v30);
    sub_1411b3710(((struct class_14633aab0 *)(a1->f0x510_64)), 0xb4d87adf, v10);
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x510_64)), 0xb1cd7a8b);
    a1->f0x72c_32 = 0;
    return;
}
