#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1418ee060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/camera/camera_1412f1570.h"
#include "americas/src/sub_story/game/scene/scene_141334190.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc30.h"
#include "americas/src/sub_story/game/network/network_1414726c0.h"
#include "americas/src/sub_story/game/camera/camera_1414727a0.h"
#include "americas/src/sub_story/game/script/script_1414b6bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/peds/peds_141a0f8e0.h"
#include "americas/src/sub_story/game/camera/camera_141fed170.h"
#include "americas/src/sub_story/game/camera/camera_141fed1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7a50.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/camera/camera_142fcbc90.h"
#include "americas/src/sub_story/game/weapons/weapons_142fcbd80.h"
#include "americas/src/sub_story/game/renderer/renderer_144b86830.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/animation/animation_145541130.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0fc0.h"

int32_t class_1463b0070::vf21()
{
    uint64_t v1, v6, v11, v14, v15;
    struct s_1418ee060_32 *v2, *v16;
    struct s_142fcbd80_0 *v3;
    struct s_140315fb0_0 *v4;
    v256_t v5;
    uint32_t v7, v12, v17;
    struct s_1418ee060_33 *v8;
    struct class_14665a2a0 *v9;
    struct class_146714550 *v10;
    struct s_1453d8250_0 *v13;
    void *v18, *v19;
    uint32_t local_c8;
    uint8_t local_c4[4];
    uint8_t local_c0[4];
    uint8_t local_bc[4];
    uint128_t local_b8;
    uint8_t local_a8[93];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = sub_1412f1570(((struct s_1404f4ef0_43 *)(this)));
    if ((uint8_t)v1 == 0) {
        sub_144ecf9b0();
        return v1;
    }
    v2 = (struct s_1418ee060_32 *)this->f0x10_64;
    v3 = (struct s_142fcbd80_0 *)sub_1412eab00(((struct s_1404f4ef0_43 *)(this)), 1, 1);
    local_c8 = 0xbf800000;
    sub_1418ee4b0(this, &local_c8, local_bc, 0);
    if (v2 != NULL) {
        if (__builtin_expect(!!(v2->f0x30_8 == 3), 0)) {
            if ((uint8_t)sub_14527f5c0(v2, 1, 0, 1) != 0) {
                v4 = (struct s_140315fb0_0 *)sub_14531ddb0(v2->f0x9c_32);
                if (v4 != NULL) {
                    v5 = *(v256_t *)&g_1461697a0;
                    *(uint64_u *)local_a8 = 0x1322aa020000000e;
                    *(uint128_u *)&local_a8[8] = 0;
                    *(uint32_u *)&local_a8[24] = 0;
                    *(v256_u *)&local_a8[28] = v5;
                    *(uint64_u *)&local_a8[60] = 0x4248000042480000;
                    *(uint64_u *)&local_a8[68] = 0x41f0000041f00000;
                    *(uint64_u *)&local_a8[76] = 0x41f0000041f00000;
                    *(uint64_u *)&local_a8[84] = 0x241f00000;
                    *(uint8_t *)&local_a8[92] = 0;
                    sub_1451d3090(v4, ((struct s_140315ed0_1 *)(local_a8)));
                }
            }
            if ((this->f0x151_8 & 2) == 0) {
                if ((this->f0x161_8 & 1) != 0) {
                    sub_145ed0fc0(this, ((struct class_1463e5de0 *)(v2->f0x20_64)), v2->f0x9c_32);
                    sub_142f85040(v2, 1);
                    v6 = this->f0x150_64;
                    if (!((v6 >> 9) & 1)) {
                        this->f0x150_64 = v6 | 0x200;
                    }
                }
                if ((this->f0x161_8 & 4) != 0) {
                    sub_145ed0fc0(this, ((struct class_1463e5de0 *)(v2->f0x20_64)), v2->f0x9c_32);
                    v7 = v2->f0x9c_32;
                    if (__builtin_expect(!!((uint8_t)sub_144e23920(v7) == 0), 0)) {
                        if (__builtin_expect(!!((uint8_t)sub_144e71090(v7) == 0), 0)) {
                            v8 = (struct s_1418ee060_33 *)sub_144e63d10(v7);
                            if (v8 != NULL) {
                                local_b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                                sub_144dc3790(&local_b8, local_a8);
                                v8->f0xb58_32 = *(uint32_u *)&local_a8[8];
                                sub_1411b3c40(((struct class_14653e240 *)(v8)), 1);
                            }
                            sub_145541130();
                            if ((uint8_t)sub_14506d5a0(v2->f0x9c_32) != 0) {
                                v9 = (struct class_14665a2a0 *)sub_1417dfec0(0xffffffff, 0xffffffff, -1.0f);
                                v10 = (struct class_146714550 *)sub_140871a00();
                                if (v10 == NULL) {
                                    v11 = v2->f0x9c_32;
                                    v10 = NULL;
                                } else {
                                    ((struct class_146209880 *)((struct class_146209880 *)v10))->ctor();
                                    v10->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                                    v10->f0x10_32 = 344;
                                    v10->f0xa0_16 = 0;
                                    v10->f0xa8_64 = (uint64_t)v9;
                                    v11 = v2->f0x9c_32;
                                }
                                sub_140871790(v11, v10);
                            }
                        } else {
                            v12 = this->f0x138_32;
                            v13 = (struct s_1453d8250_0 *)sub_144eda820(v7);
                            if (__builtin_expect(!!(v13 == NULL), 0)) {
                                v14 = 0;
                            } else {
                                v14 = (uint32_t)sub_1453d8250(v13, 0, 0, 1);
                            }
                            sub_142f84c70(v2, (uint8_t)((v12 & 4) >> 2), v14);
                        }
                    } else {
                        sub_142fcbc90(this, local_c4, local_c0, local_a8);
                        sub_142f848f0(v2, 1);
                    }
                    v15 = this->f0x150_64;
                    if (!((v15 >> 9) & 1)) {
                        this->f0x150_64 = v15 | 0x200;
                    }
                }
            }
        }
        if ((uint8_t)sub_1418ee400((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25)) != 0) {
            v16 = (struct s_1418ee060_32 *)this->f0x10_64;
            if (v16 != NULL) {
                sub_1414b6bb0(v16);
            }
        }
    }
    v17 = local_c8;
    if ((this->f0xd0_32 & 0x1fc0000) == 0x100000) {
        sub_1418ee5d0(this, v3, v17);
    }
    v18 = (void *)sub_141778ed0(this->f0x158_64, this->f0x3a4_32);
    if (v18 != NULL) {
        v19 = *(ptr_u *)v18;
        VTCALL(v19, 57)(v18, this->f0x6d0_64, v3, v19);
    }
    this->f0x790_32 = v17;
    sub_144ecf9b0();
    return v1;
}

int8_t sub_1418ee400(uint32_t a1)
{
    return lshr8(251, (uint8_t)a1 & 0x1f) & (a1 < 8);
}

void class_1463b57f0::vf57(uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v3, v4, v5;
    struct s_1418ee410_32 *v2;
    void *v6;

    v1 = this->f0x2988_32;
    if (v1 == 0x1ffff) {
        if ((this->f0x2949_8 & 4) != 0) {
            sub_142fbf2e0(this, a4); return;
        }
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147f0aa30));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_141ff7a50(((struct s_14151d2b0_0 *)(((char *)(v6)) + v3 * v2->f0x8_32)));
            }
        }
    }
    if ((this->f0x2949_8 & 4) != 0) {
        sub_142fbf2e0(this, a4); return;
    }
    return;
}

int32_t sub_1418ee4b0(struct s_1418ee4b0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1;
    int32_t v2, v4, v7;
    uint64_t v3, v5, v8, v9;
    struct s_1418ee4b0_33 *v6;
    struct s_1418ee4b0_32 *v10;
    uint8_t local_148[304];

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0x3f800000;
    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v1 != 4), 0)) {
        if (v1 != 2) {
            return 0;
        }
        v2 = a1->f0x68_32;
        if (v2 < 1) {
            return 0;
        }
        v3 = (int64_t)v2 + 1;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 16);
            if (v5 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v4 << 3) + 40) = v5;
                v4 = v4 + 1;
            }
            v3 = v3 - 1;
        } while (v3 > 1);
        if (v4 == 0) {
            return 0;
        }
        for (;;) {
            v6 = ((struct s_1412eab00_33 *)(*(ptr_u *)(local_148 + ((int64_t)v4 << 3) + 32)));
            if ((v6->f0xd0_32 & 0x7ff) == 349) break;
            v7 = v6->f0x68_32;
            v4 = v4 - 1;
            if (v7 < 1) goto continue_b18;
            v8 = (int64_t)v7 + 1;
            do {
                v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
                if (v9 != 0) {
                    *(uint64_u *)(local_148 + ((int64_t)v4 << 3) + 40) = v9;
                    v4 = v4 + 1;
                }
                v8 = v8 - 1;
            } while (v8 > 1);
        continue_b18:
            if (v4 == 0) {
                return 0;
            }
        }
        return sub_144b8ce10(v6, a2, a3, a4);
    }
    v10 = (struct s_1418ee4b0_32 *)sub_1412eaca0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x5f0_32);
    if (v10 != NULL) {
        *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)v10)) + ((uint64_t)a4 << 3) + 72);
        *(uint32_u *)a3 = v10->f0x54_32;
        return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_1418ee5d0(struct class_1463b0070 *a1, struct s_142fcbd80_0 *a2, uint128_t a3)
{
    struct s_1418ee5d0_32 *v1;
    struct s_1414727a0_0 *v2;
    uint64_t v3;
    struct s_1418ee5d0_33 *v4;
    void *v5;
    uint32_t v6, v9;
    float v7;
    uint128_t v8;
    struct s_1418ee5d0_34 *v10;
    struct s_141fed1c0_1 *v11;

    v1 = (struct s_1418ee5d0_32 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = (struct s_1414727a0_0 *)VCALL(v1, 105)(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1414726c0(v1, v2) == 0) {
        return;
    }
    v3 = sub_141fed170(v2);
    v4 = (struct s_1418ee5d0_33 *)sub_14138dc30(a1->f0x158_64, a1->f0x3a4_32);
    if ((uint8_t)v3 == 0) {
        if (v4 == NULL) {
            return;
        }
        if (!(v4->f0x300_f32 >= 0.0f)) {
            return;
        }
        sub_142fcbd80(a2, ((char *)((void *)a1)) + 2628, ((char *)((void *)a1)) + 2632);
        v5 = ((char *)((void *)a1)) + 2628;
    } else {
        if ((uint8_t)sub_142fcbd80(a2, ((char *)((void *)a1)) + 2628, ((char *)((void *)a1)) + 2632) == 0) {
            a1->f0xa44_64 = 0x3f4000003e800000;
            v6 = 0x3e800000;
            v5 = ((char *)((void *)a1)) + 2628;
            goto L_b10;
        }
        v5 = ((char *)((void *)a1)) + 2628;
    }
    v7 = *(float_u *)v5;
    if (!(v7 >= 0.0f)) {
        return;
    }
    v6 = as_u32(v7);
L_b10:
    if (v4 == NULL) {
        v8 = 0xbf800000;
    } else {
        v8 = v4->f0x300_32;
    }
    if ((((uint8_t)v3 ^ 1) | !(0.0f > as_f32((uint32_t)v8))) != 0) {
        v9 = v6;
    } else {
        v10 = (struct s_1418ee5d0_34 *)sub_141778f20(a1->f0x158_64, a1->f0x3a4_32);
        if (v10 == NULL || (v10->f0x102_8 & 4) == 0) {
            v11 = (struct s_141fed1c0_1 *)v1->f0x28_64;
        } else {
            v11 = (struct s_141fed1c0_1 *)sub_14134d000(v1);
        }
        v8 = sub_141fed1c0(((struct s_1400016d0_33 *)(v2)), v11);
        v9 = *(uint32_u *)v5;
    }
    sub_141a0f8e0(v2, a1->f0xa40_32, v8, a3, v9, a1->f0xa48_32);
    return;
}
