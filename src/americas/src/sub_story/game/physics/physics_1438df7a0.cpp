#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438df7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/audio/audio_14005aef0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_14013f690.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/physics/physics_14015b8c0.h"
#include "americas/src/sub_story/game/physics/physics_14017d6c0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/scene/scene_140344f50.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa150.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140877700.h"
#include "americas/src/sub_story/game/audio/audio_140879e70.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/task/ai_140ed4990.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/peds/peds_14143e790.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/network/network_1414db880.h"
#include "americas/src/sub_story/game/network/network_1416ec600.h"
#include "americas/src/sub_story/game/renderer/renderer_1417841f0.h"
#include "americas/src/sub_story/game/peds/peds_1417b1950.h"
#include "americas/src/sub_story/game/text/text_141896650.h"
#include "americas/src/sub_story/game/audio/audio_1419b5540.h"
#include "americas/src/sub_story/game/network/network_141ca3080.h"
#include "americas/src/sub_story/game/physics/physics_141f86620.h"
#include "americas/src/sub_story/game/scene/scene_141fede50.h"
#include "americas/src/sub_story/game/peds/peds_1420738a0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/peds/peds_1426f4100.h"
#include "americas/src/sub_story/game/renderer/renderer_1429820e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/peds/peds_1437f43d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143ae9bd0.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/renderer/renderer_143b0c040.h"
#include "americas/src/sub_story/game/system/system_143b16d00.h"
#include "americas/src/sub_story/game/renderer/renderer_143d52740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/system/system_144daa1f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_144f5b760.h"
#include "americas/src/sub_story/game/physics/physics_144f60190.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/physics/physics_1450348a0.h"
#include "americas/src/sub_story/game/physics/physics_1450354d0.h"
#include "americas/src/sub_story/game/physics/physics_145035af0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/audio/audio_1451e6d40.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/scene/scene_1451f6cb0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/physics/physics_14532db20.h"
#include "americas/src/sub_story/game/physics/physics_14532db80.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/scene/scene_1453f8b90.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"
#include "americas/src/sub_story/game/scene/scene_1455665d0.h"
#include "americas/src/sub_story/game/audio/audio_145566f90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145ab6ac0.h"

void class_146535930::vf142(uint64_t a2)
{
    struct s_1438df7a0_32 *v1;
    uint32_t v2, v4;
    struct s_1438df7a0_33 *v3;
    struct s_1400746e0_0 *v5;
    struct s_143d52740_0 *v6;

    ((struct class_146208640 *)((struct class_146208640 *)this))->vf142(a2);
    v1 = (struct s_1438df7a0_32 *)this->f0x48_64;
    if (__builtin_expect(!!(((v1 == NULL) | ((this->f0x154_8 & 1) == 0)) != 0), 0)) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1438df7a0_33 *)sub_1438e1e10(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_1400746e0_0 *)sub_144e25940(((struct s_140007c20_0 *)(this->f0x170_64)), this->f0x1a0_64);
        sub_145566f90(v3->f0x2c_32, ((void *)(v3->f0x30_64)), ((struct s_14002cb00_35 *)(*(uint64_u *)(*(uint64_u *)(this->f0x1a8_64 + 24) + 24))), v5);
        v4 = v1->f0x9c_32;
    }
    v6 = (struct s_143d52740_0 *)sub_1438e1e80(v4);
    if (v6 != NULL) {
        sub_143d52740(v6); return;
    }
    return;
}

int8_t class_146535930::vf146(int16_t a2)
{
    if (this->f0x1c4_32 == 0) {
        return 0;
    }
    return (*(uint8_t *)(this->f0x1c8_64 + (uint64_t)(uint32_t)a2 * 12 + 9) & 4) >> 2;
}

uint64_t class_146535930::vf147(uint64_t a2)
{
    uint64_t v1, v2, v5, v8, v9, v10, v12;
    int16_t v3;
    uint32_t v4, v7;
    void *v6;
    struct s_1438df870_33 *v11;

    if (this->f0x1c4_32 != 0) {
        v1 = (uint32_t)(int16_t)a2;
        v2 = this->f0x1c8_64 + v1 * 12 + 9;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 4;
        return v1 * 3;
    }
    v3 = *(uint16_u *)(this->f0x1a8_64 + 52);
    if (v3 != 0) {
        if (__builtin_expect(!!(this->f0x1c0_32 >= (uint32_t)v3), 0)) {
            v4 = 0;
            v5 = (uint32_t)v3;
            v6 = (void *)this->f0x1c8_64;
        } else {
            v5 = (uint32_t)v3;
            v6 = (void *)sub_144d9c140(4, (v5 << 2) + (v5 << 3));
            v7 = this->f0x1c4_32;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                memcpy(v6, ((void *)(this->f0x1c8_64)), ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3));
            }
            v8 = this->f0x1c8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            this->f0x1c8_64 = (uint64_t)v6;
            this->f0x1c0_32 = v3;
            v4 = this->f0x1c4_32;
            a2 = (uint32_t)a2;
        }
        if (v4 != (uint32_t)v3) {
            v9 = v4;
            v10 = (v9 << 2) + (v9 << 3);
            v11 = ((struct s_140119bf0_0 *)(((char *)(v6)) + v10));
            v12 = (v5 << 2) + (v5 << 3) - v10;
            do {
                if (v11 != NULL) {
                    v11->f0x0_64 = 0xffffffff3f800000;
                    v11->f0x8_8 = 1;
                    v11->f0x9_8 = v11->f0x9_8 & 0xf0;
                }
                v11 = ((struct s_140119bf0_0 *)(((char *)((void *)v11)) + 12));
                v12 = v12 - 12;
            } while (v12 != 0);
        }
    }
    this->f0x1c4_32 = v3;
    v1 = (uint32_t)(int16_t)a2;
    v2 = this->f0x1c8_64 + v1 * 12 + 9;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 4;
    return v1 * 3;
}

void class_146535930::vf148(int16_t a2)
{
    uint64_t v1;

    if (this->f0x1c4_32 != 0) {
        v1 = this->f0x1c8_64 + (uint64_t)(uint32_t)a2 * 12 + 9;
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfb;
    }
    return;
}

float class_146535930::vf152(int16_t a2)
{
    uint128_t v1, v2;

    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 32) + (int64_t)a2 * 112 + 74),   &v1);
    ((void (*)(FD_ANYARGS))sub_140ed49d0)(this, (uint16_t)a2,   &v2);
    return as_f32((uint32_t)v2) * as_f32((uint32_t)v1);
}

float class_146535930::vf160(int16_t a2)
{
    uint128_t v1, v2;

    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 32) + (int64_t)a2 * 112 + 82),   &v1);
    ((void (*)(FD_ANYARGS))sub_1451f6cb0)(this, (uint16_t)a2,   &v2);
    return as_f32((uint32_t)v2) * as_f32((uint32_t)v1);
}

float class_146535930::vf167()
{
    if (__builtin_expect(!!(this->f0x155_8 == 13 || (this->f0xfa_8 & 8) != 0), 1)) {
        return 0.0f;
    }
    return 1.0f;
}

int32_t class_146535930::vf170()
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v5, v7, v18, v20, v21, v28, v31;
    uint32_t v2, v4, v17, v22, v24, v25, v29, v30;
    struct s_1438dfa80_32 *v3;
    uint8_t v6, v9, v10, v11, v12, v13, v14, v15;
    void *v8, *v19;
    struct s_1438dfa80_33 *v16;
    struct s_1438dfa80_34 *v23;
    struct s_1438dfa80_36 *v26;
    uint16_t v27;
    uint8_t local_f8[136];
    uint8_t local_70[32];
    uint64_t local_50;
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = ((struct class_146208640 *)((struct class_146208640 *)this))->vf170();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    v3 = (struct s_1438dfa80_32 *)sub_144f8c2c0(((struct class_146208640 *)(this)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x30_32;
    if (!(((uint32_t)28 >> (v4 & 0x1f)) & 1)) {
        return 0;
    }
    v5 = sub_144d9fa40(v3->f0x9c_32);
    if (v5 == 0) {
        v6 = v4;
    } else {
        v7 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
        v8 = (void *)(v5 + v7);
        v9 = *(uint8_t *)(((char *)(v8)) + 24);
        if (v9 != 30) {
            v10 = v9;
        } else {
            v11 = *(uint8_t *)(((char *)(v8)) + 25);
            if (v11 != 30) {
                v10 = v11;
            } else {
                v12 = *(uint8_t *)(((char *)(v8)) + 26);
                if (v12 != 30) {
                    v10 = v12;
                } else {
                    v13 = *(uint8_t *)(((char *)(v8)) + 27);
                    if (v13 != 30) {
                        v10 = v13;
                    } else {
                        v14 = *(uint8_t *)(((char *)(v8)) + 28);
                        if (v14 != 30) {
                            v10 = v14;
                        } else {
                            v15 = *(uint8_t *)(((char *)(v8)) + 29);
                            if (v15 == 30) {
                                v6 = v4;
                                goto L_b16;
                            }
                            v10 = v15;
                        }
                    }
                }
            }
        }
        v16 = ((struct s_140001140_32 *)(*(ptr_u *)(v5 + ((uint64_t)v10 << 3) + 160)));
        if (v16 == NULL) {
            v6 = v4;
        } else {
            __chkstk();
            *(ptr_u *)local_70 = &local_50;
            local_50 = (uint64_t)local_48;
            *(ptr_u *)&local_70[8] = (void *)sub_1438e1d90;
            *(uint128_t *)local_48 = 0;
            *(ptr_u *)&local_48[8] = local_f8;
            *(uint32_u *)local_48 = 32;
            *(ptr_u *)&local_70[24] = (void *)sub_140004380;
            *(ptr_u *)&local_70[16] = (void *)sub_1401167b0;
            sub_14005aef0(((void *)(v16->f0x8_64)), 4, ((struct s_140007b80_0 *)(local_70)));
            v17 = *(uint32_u *)&local_48[4];
            if (v17 == 0) {
                v18 = v17;
            } else {
                v19 = *(ptr_u *)&local_48[8];
                v18 = (uint64_t)v17 << 2;
                v20 = 0;
                do {
                    v21 = sub_140879e70(((struct class_146208640 *)(this)), *(uint32_u *)(((char *)(v19)) + v20));
                    if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(this->f0x170_64)), (uint16_t)v21) == 0) {
                        return v2;
                    }
                    v20 = v20 + 4;
                } while (v18 != v20);
            }
            v6 = v3->f0x30_8;
        }
    }
L_b16:
    if (v6 == 2) {
        return v2;
    }
    v22 = v3->f0x9c_32;
    v23 = (struct s_1438dfa80_34 *)sub_144f99da0(v22);
    if (v23 == NULL) {
        v24 = v22;
    } else {
        do {
            v25 = *(int16_u *)(((char *)(sub_1450ed6c0(v23->f0x9c_32))) + 328);
            sub_144e25ab0(((struct class_146208640 *)(this)), ((struct s_1402c5990_0 *)(local_70)), v25);
            if (*(uint32_u *)local_70 != 0) {
                return v2;
            }
            v23 = (struct s_1438dfa80_34 *)sub_144f99dc0(v23->f0x9c_32);
        } while (v23 != NULL);
        v24 = v3->f0x9c_32;
    }
    if (sub_144dc3fe0(v24) != 0) {
        return v2;
    }
    v26 = (struct s_1438dfa80_36 *)sub_1450da530(v24);
    if (v26 != NULL) {
        v27 = *(uint16_u *)(this->f0x1a8_64 + 54);
        if (v27 == 0) {
            v28 = 0;
        } else {
            v28 = 0;
            for (;;) {
                if (((uint16_t (*)(FD_ANYARGS))this->vt->vf129)(this, (uint32_t)v28)   != 0xffff) break;
                v29 = (uint32_t)v28 + 1;
                if (v27 == (uint16_t)v29) goto L_b33;
                v28 = v29;
            }
        }
        if ((uint16_t)v28 < v27) {
            for (;;) {
                if ((uint8_t)sub_1437f43d0(v26->f0x74_32, ((void *)(v26->f0x78_64)), (uint16_t)v28) != 0) {
                    return v2;
                }
                do {
                    v30 = v28 + 1;
                    if ((uint16_t)v30 >= v27) goto L_b33;
                    v31 = this->vt->vf129(this, v30);
                    v28 = (uint32_t)v28 + 1;
                } while ((uint16_t)v31 == 0xffff);
            }
        }
    }
L_b33:
    if ((uint8_t)sub_144f60190(v3->f0x9c_32) != 0) {
        return v2;
    }
    if ((uint8_t)sub_144e8f2f0(v3, ((struct s_140001830_35 *)(&g_1490904a0))) != 0) {
        return v2;
    }
    if ((uint8_t)sub_144e8f2f0(v3, ((struct s_140001830_35 *)(&g_1490904c0))) != 0) {
        return v2;
    }
    return 0;
}

void class_146535930::vf179(uint32_t a2)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1438dfdc0_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v10, v11;
    struct s_144e2b9f0_2 *v6;
    uint32_t v7;
    struct s_1451e6d40_0 *v8;
    struct s_1438dfdc0_36 *v9;
    void *v12;
    uint8_t v13, v14, v15, v16, v17, v18, v19;
    struct s_1438dfdc0_37 *v20;
    uint8_t local_58[8];
    uint8_t local_50[16];
    uint8_t local_40[24];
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
    v1 = (struct s_1438dfdc0_32 *)this->f0x48_64;
    if (__builtin_expect(!!(((v1 == NULL) | ((this->f0x154_8 & 1) == 0)) != 0), 0)) {
        return;
    }
    sub_1438e1610(((struct s_1438e1610_0 *)(local_40)), v1);
    if (*(uint32_u *)&local_40[20] != -1) {
        v2 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x1a8_64 + 24) + 24) + 108);
        if (v2 == 0) {
            v3 = 0;
            v4 = (uint64_t)local_58;
        } else {
            v5 = (uint32_t)v2 * 48;
            __chkstk();
            v3 = (uint64_t)local_58 - v5;
            v4 = v3;
        }
        *(uint32_u *)&local_50[4] = 0;
        *(uint64_u *)&local_50[8] = v3;
        *(uint32_u *)local_50 = v2;
        sub_1419b57a0(((struct s_1419b5540_0 *)(local_40)), ((struct s_1400095e0_32 *)(local_50)), __noarg, __noarg);
        v6 = ((struct s_140057c80_38 *)(*(ptr_u *)&local_50[8]));
        v7 = *(uint32_u *)&local_50[4];
        *(uint8_t *)(v4 - 16) = 1;
        sub_144e2a370(((struct s_14002cd70_0 *)(this)), 0, v6, v7, __unset(stack_28));
    }
    v8 = (struct s_1451e6d40_0 *)this->f0x170_64;
    v9 = (struct s_1438dfdc0_36 *)sub_1451e6d40(v8, this->f0x1a0_64);
    v9->f0x8_64 = (uint64_t)v1 + 64;
    if ((uint8_t)a2 != 0) {
        VCALL(v1, 23)(v1, v9, this);
        v8 = (struct s_1451e6d40_0 *)this->f0x170_64;
    }
    if (v8 == NULL || v1->f0x30_8 != 2) {
        return;
    }
    v10 = sub_144d9fa40(v1->f0x9c_32);
    if (v10 == 0) {
        return;
    }
    v11 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v12 = (void *)(v10 + v11);
    v13 = *(uint8_t *)(((char *)(v12)) + 24);
    if (v13 != 30) {
        v14 = v13;
    } else {
        v15 = *(uint8_t *)(((char *)(v12)) + 25);
        if (v15 != 30) {
            v14 = v15;
        } else {
            v16 = *(uint8_t *)(((char *)(v12)) + 26);
            if (v16 != 30) {
                v14 = v16;
            } else {
                v17 = *(uint8_t *)(((char *)(v12)) + 27);
                if (v17 != 30) {
                    v14 = v17;
                } else {
                    v18 = *(uint8_t *)(((char *)(v12)) + 28);
                    if (v18 != 30) {
                        v14 = v18;
                    } else {
                        v19 = *(uint8_t *)(((char *)(v12)) + 29);
                        if (v19 == 30) {
                            return;
                        }
                        v14 = v19;
                    }
                }
            }
        }
    }
    v20 = ((struct s_1400f1480_32 *)(*(ptr_u *)(v10 + ((uint64_t)v14 << 3) + 160)));
    if (v20 != NULL) {
        sub_140994550(((struct s_1408bb260_34 *)(((char *)((void *)this)) + 376)), ((struct s_140034e90_1 *)(v20->f0x18_64)));
    }
    return;
}

void class_146535930::vf183(void *a2, struct s_14002cd70_0 *a3, uint64_t a4)
{
    struct class_146535930 *self = this;
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1, v22, v30, v32, v34, v68, v69, v74, v76, v88, v89, v93, v94, v144, v145, v177, v178, v183,
        v185, v198, v199, v203, v204;
    struct s_1438dff80_33 *v2;
    uint64_t v3, v7, v17, v18, v19, v21, v23, v26, v27, v28, v37, v38, v39, v40, v43, v44, v45, v55, v59,
        v62, v67, v75, v79, v82, v83, v84, v85, v86, v95, v98, v100, v101, v102, v104, v105, v106, v107,
        v111, v114, v115, v120, v133, v134, v135, v138, v140, v141, v142, v143, v146, v148, v149, v151,
        v152, v153, v165, v169, v172, v184, v188, v189, v192, v193, v194, v195, v196, v205, v208, v210,
        v211, v212, v214, v215, v216, v217, v221, v224, v225, v230, v242, v249;
    struct s_1438dff80_37 *v4;
    struct s_1438dff80_35 *v5, *v8;
    uint32_t v6, v14, v15, v16, v29, v33, v36, v41, v46, v47, v48, v49, v51, v52, v60, v70, v71, v90,
        v99, v109, v117, v118, v121, v123, v125, v137, v154, v155, v157, v158, v159, v161, v162, v170,
        v179, v180, v200, v209, v219, v227, v228, v231, v233, v235, v244, v246;
    struct s_1438dff80_52 *v9;
    struct s_1417841f0_0 *v10;
    void *v11, *v25, *v42, *v53, *v58, *v116, *v132, *v136, *v139, *v147, *v150, *v163, *v168, *v226;
    struct s_1438dff80_38 *v12;
    struct s_1438dff80_39 *v13;
    struct s_1438dff80_40 *v20;
    int16_t v24;
    struct s_1438dff80_43 *v31;
    uint16_t v35, v72, v77, v80, v81, v91, v96, v110, v112, v181, v186, v190, v191, v201, v206, v220,
        v222;
    bool v50, v57, v61, v63, v66, v73, v78, v87, v92, v97, v103, v108, v113, v119, v122, v127, v131, v156,
        v160, v167, v171, v173, v176, v182, v187, v197, v202, v207, v213, v218, v223, v229, v232, v237,
        v241;
    int64_t v54, v56, v64, v65, v124, v126, v128, v129, v130, v164, v166, v174, v175, v234, v236, v238,
        v239, v240, v251;
    struct s_1405d2f10_0 *v243;
    struct s_143ae9bd0_0 *v245;
    struct s_143af1f20_0 *v247;
    struct s_1438dff80_46 *v248;
    struct s_1438dff80_49 *v250;
    uint8_t local_118[8];
    uint64_t local_110;
    uint8_t local_108[16];
    uint8_t local_f8[144];
    uint8_t local_68[40];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = self->f0x154_8 & 1;
    *(uint64_u *)&local_f8[104] = a4;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_1438dff80_33 *)self->f0x48_64;
    }
    if (v2 != NULL) {
        sub_1416ec600(v2, a2);
    }
    v3 = ((uint64_t)(sub_1450bb7f0(((struct class_146208640 *)(self)))));
    *(uint64_u *)&local_f8[56] = v3;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(!(((uint32_t)28 >> (*(uint32_u *)(*(uint64_u *)&local_f8[56] + 48) & 0x1f)) & 1)), 0)) {
        return;
    }
    *(ptr_u *)&local_f8[112] = a2;
    if (a3 == NULL) {
        *(uint64_u *)&local_f8[64] = 0;
        v4 = NULL;
    } else {
        v5 = (struct s_1438dff80_35 *)sub_1402c4ea0(((struct s_14002cd70_0 *)(self)));
        if ((void *)v5 == self) {
            sub_1402c5300(local_68, ((struct s_14002cd70_0 *)(self)));
            v6 = *(uint32_u *)local_68;
            v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
            if (*(uint16_u *)(v7 + 8) != (uint16_t)(v6 >> 16)) {
                v8 = NULL;
            } else {
                v8 = ((struct s_1438dff80_35 *)(*(ptr_u *)v7));
            }
            v5 = v8 != NULL ? v8 : v5;
            a2 = *(ptr_u *)&local_f8[112];
        }
        v9 = (struct s_1438dff80_52 *)v5->f0x48_64;
        if (((v9 == NULL) | ((v5->f0x154_8 & 1) == 0)) == 0) {
            v10 = (struct s_1417841f0_0 *)sub_1450da530(v9->f0x9c_32);
            if (v10 != NULL) {
                sub_1417841f0(v10, a3);
            }
        }
        if ((a3->f0x154_8 & 1) == 0) {
            v11 = NULL;
        } else {
            v11 = (void *)a3->f0x48_64;
        }
        v4 = (struct s_1438dff80_37 *)sub_144f8c2c0(((struct class_146208640 *)(a3)));
        *(uint64_u *)&local_f8[64] = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v11 != v4);
        if (v4 == NULL) {
            return;
        }
        if (__builtin_expect(!!(!(((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1)), 1)) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 22))(a3)   == 0) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4684) == 1) {
            *(uint32_u *)&g_149095b0c = *(uint32_u *)&g_149095b0c + 1;
        }
        sub_141f86620(a2, v4, a3);
        if (v11 != v4) {
            sub_1429820e0(self->f0x10_32, a3->f0x10_32);
        }
        if ((void *)v4 == v2 && v4->f0x30_8 == 4) {
            if (sub_144ed8740(v2->f0x9c_32) != 0) {
                sub_1420738a0(v2);
            }
        }
    }
    v12 = (struct s_1438dff80_38 *)self->f0x1a8_64;
    v13 = (struct s_1438dff80_39 *)v12->f0x50_64;
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = v13->f0x8_16;
    }
    v15 = (int16_t)v12->f0x34_16;
    *(ptr_u *)&local_f8[32] = v4;
    v16 = v15 + v14;
    if (v16 == 0) {
        v17 = 0;
        v18 = (uint64_t)local_118;
    } else {
        v19 = (uint64_t)v16 << 4;
        __chkstk();
        v17 = (uint64_t)local_118 - v19;
        v18 = v17;
    }
    v20 = ((struct s_1400b28f0_35 *)(*(ptr_u *)&local_f8[104]));
    v21 = self->f0x170_64;
    *(uint32_u *)&local_108[4] = 0;
    *(uint64_u *)&local_108[8] = v17;
    *(uint32_u *)local_108 = v16;
    v22 = v20->f0x5a_8;
    *(uint64_u *)&local_f8[48] = v21;
    v23 = v18 - 32;
    sub_1433543f0(self, a2, v22, ((uint64_t)(local_108)));
    v24 = *(uint16_u *)(self->f0x1a8_64 + 52);
    *(uint64_u *)&local_f8[16] = v24;
    if (v24 < 1) {
        *(uint8_t *)&local_68[39] = 1;
        *(uint32_u *)&local_68[32] = ((uint64_t)v24 & 0xffffffffffff0000) | 0xffff;
    } else {
        v25 = (void *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_f8[40] = a3;
        v26 = *(uint64_u *)v25;
        *(uint8_t *)&local_68[39] = 1;
        *(ptr_u *)&local_f8[72] = self;
        *(ptr_u *)&local_f8[96] = v2;
        v27 = v26 + 5016;
        *(uint64_u *)&local_f8[128] = v27;
        *(uint64_u *)&local_f8[88] = v26 + 5008;
        *(uint64_u *)&local_f8[24] = v26 + 5003;
        *(uint32_u *)&local_68[32] = (v27 & 0xffffffffffff0000) | 0xffff;
        v28 = 0;
        do {
            if ((*(uint32_u *)(((char *)(a2)) + ((uint64_t)((uint32_t)v28 >> 5) << 2)) >> ((uint32_t)v28 & 0x1f)) & 1) {
                v29 = *(uint32_u *)&local_68[32];
                *(uint32_u *)&local_68[32] = (uint16_t)v29 != 0xffff ? v29 : (uint32_t)v28;
                *(uint64_u *)&local_f8[80] = v28;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v30 = *(uint8_t *)*(uint64_u *)&local_f8[24];
                v31 = (struct s_1438dff80_43 *)sub_1450bb780(*(uint32_u *)(*(uint64_u *)&local_f8[56] + 156));
                v32 = (v31 != NULL) & v30;
                v33 = ((uint64_t)v31 & 0xffffffffffffff00) | v32;
                if (v32 != 1) {
                    *(uint32_u *)&local_f8[120] = 0;
                    v34 = v33;
                } else {
                    v35 = v31->f0x214_16;
                    v36 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                    v37 = (uint64_t)v35 & 0xff;
                    if (v37 != 255) {
                        v38 = (uint64_t)((uint32_t)v37 >> 6) << 3;
                        if (__builtin_expect(!!((*(uint64_u *)(*(uint64_u *)&local_f8[88] + v38) >> ((uint64_t)v35 & 0x3f)) & 1), 0)) {
                            *(uint32_u *)&local_f8[120] = 0;
                            v34 = 0;
                            goto L_b62;
                        }
                        v39 = (uint64_t)1 << ((uint8_t)v35 & 0x3f);
                        v40 = *(uint64_u *)(*(uint64_u *)&local_f8[128] + v38);
                        if ((v40 & v39) == 0) {
                            v41 = v33;
                        } else {
                            v42 = *(ptr_u *)&local_f8[128];
                            *(uint32_u *)&local_f8[136] = v33;
                            *(uint64_u *)(((char *)(v42)) + v38) = ~v39 & v40;
                            v43 = (uint8_t)v31->f0x214_16;
                            v44 = v43 * 24;
                            v45 = v44 + (uint64_t)g_14a9b3708;
                            v46 = atomic_add32(v45, 0xffffffff);
                            v47 = v46 - 1;
                            if ((uint8_t)v47 == 0) {
                                if ((v47 & 0xff0000) == 0) {
                                    if (__builtin_expect(!!((v47 & 0xff00) != 0), 1)) {
                                        v48 = *(uint32_u *)v45;
                                        for (;;) {
                                            v49 = atomic_cas32(v45, v48, v48 & 0xffff00ff);
                                            v50 = v48 == v49;
                                            v51 = v50 ? (uint64_t)v48 : (uint64_t)v49;
                                            if (v48 != v49) {
                                                v48 = v51;
                                            } else {
                                                break;
                                            }
                                        }
                                        v52 = (v51 >> 8) & 0xff;
                                        if (v52 != 0) {
                                            v53 = ((char *)((void *)g_14a9b3710)) + v44;
                                            v54 = *(uint64_u *)v53;
                                            *(uint64_u *)local_68 = v54;
                                            v55 = (uint64_t)v52 << 32;
                                            for (;;) {
                                                if (v54 < 0) {
                                                    if ((uint8_t)sub_1400062d0(v53, v52, local_68) != 0) break;
                                                    v54 = *(uint64_u *)local_68;
                                                } else {
                                                    v56 = atomic_cas64((uint64_t)v53, (uint64_t)v54, v54 + v55);
                                                    v57 = v54 == v56;
                                                    v54 = v57 ? v54 : v56;
                                                    if (*(uint64_u *)local_68 == (uint64_t)v54) break;
                                                    *(uint64_u *)local_68 = v54;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v58 = ((char *)((void *)g_14a9b3718)) + v44;
                                    *(uint64_u *)&local_f8[120] = v45;
                                    v59 = v47;
                                    for (;;) {
                                        if (((uint32_t)v59 & 0xff0000) == 0) break;
                                        v60 = atomic_cas32(v45, (uint32_t)v59, (uint32_t)(v59 - 0x10000));
                                        v61 = (uint32_t)v59 == v60;
                                        v62 = v61 ? (uint64_t)(uint32_t)v59 : (uint64_t)v60;
                                        v63 = (uint32_t)v59 != v60;
                                        if (v63) {
                                            v59 = v62;
                                        } else {
                                            v64 = *(uint64_u *)v58;
                                            for (;;) {
                                                *(uint64_u *)local_68 = v64;
                                                for (;;) {
                                                    if (__builtin_expect(!!(v64 > -1), 1)) {
                                                        v65 = atomic_cas64((uint64_t)v58, (uint64_t)v64, (uint64_t)(v64 + 4294967296));
                                                        v66 = v64 == v65;
                                                        v64 = v66 ? v64 : v65;
                                                        if (*(uint64_u *)local_68 == (uint64_t)v64) goto break_b156;
                                                        break;
                                                    }
                                                    v67 = sub_1400062d0(v58, 1, local_68);
                                                    v45 = *(uint64_u *)&local_f8[120];
                                                    if ((uint8_t)v67 != 0) goto break_b156;
                                                    v64 = *(uint64_u *)local_68;
                                                }
                                            }
                                        }
                                    break_b156:
                                        if (!v63) break;
                                    }
                                }
                            }
                            v68 = v31->f0x215_8;
                            v69 = v31->f0x214_8;
                            v70 = (uint64_t)v68 - 1;
                            v71 = ((uint32_t)v68 << 8) | v69;
                            v72 = atomic_cas16((uint64_t)&v31->f0x214_8, (uint16_t)v71, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v70 == 0) | v69) | ((uint32_t)(uint8_t)v70 << 8)));
                            v73 = (uint16_t)v71 == v72;
                            if (v73) {
                                v74 = v70;
                            } else {
                                v75 = v73 ? (uint64_t)v71 : ((uint64_t)v71 & 0xffffffffffff0000) | v72;
                                for (;;) {
                                    v76 = (uint8_t)(v75 >> 8) - 1;
                                    v77 = atomic_cas16((uint64_t)&v31->f0x214_8, (uint16_t)v75, (uint16_t)(((uint8_t)(v75 >> 8) == 1 ? 255 : (uint32_t)v75 & 0xff) | ((uint32_t)v76 << 8)));
                                    v78 = (uint16_t)v75 == v77;
                                    if ((uint16_t)v75 != v77) {
                                        v75 = v78 ? v75 : (v75 & 0xffffffffffff0000) | v77;
                                    } else {
                                        v74 = v76;
                                        break;
                                    }
                                }
                            }
                            v41 = *(uint32_u *)&local_f8[136];
                            if (v74 == 0) {
                                v79 = v43 << 32;
                                v80 = *(uint16_u *)&g_14a9b3dac;
                                v81 = *(uint16_u *)&g_14a9b3dae;
                                v82 = *(uint32_u *)&g_14a9b3da8;
                                do {
                                    v83 = v80;
                                    *(uint16_u *)(g_14a9b3d20 + (v43 << 1)) = v80;
                                    v84 = (uint32_t)v82;
                                    v85 = (v83 << 32) | ((uint64_t)v81 << 48) | v84;
                                    v86 = atomic_cas64((uint64_t)&g_14a9b3da8, v85, (v83 << 48) | v79 | v84);
                                    v87 = v85 == v86;
                                    v82 = v87 ? v85 : v86;
                                    v80 = v82 >> 32;
                                    v81 = v82 >> 48;
                                } while (v85 != v86);
                            }
                            v36 = 0;
                        }
                    } else {
                        v41 = v33;
                    }
                    v88 = v31->f0x215_8;
                    v89 = v31->f0x214_8;
                    *(uint32_u *)&local_f8[120] = v36;
                    v90 = ((uint32_t)v88 << 8) | v89;
                    v91 = atomic_cas16((uint64_t)&v31->f0x214_8, (uint16_t)v90, (uint16_t)(((uint32_t)(uint8_t)(v88 + 1) << 8) | v89));
                    v92 = (uint16_t)v90 == v91;
                    if (v92) {
                        v93 = v88;
                        v94 = v89;
                    } else {
                        v95 = v92 ? (uint64_t)v90 : ((uint64_t)v90 & 0xffffffffffff0000) | v91;
                        for (;;) {
                            v96 = atomic_cas16((uint64_t)&v31->f0x214_8, (uint16_t)v95, (uint16_t)((uint32_t)v95 + 256));
                            v97 = (uint16_t)v95 == v96;
                            if ((uint16_t)v95 != v96) {
                                v95 = v97 ? v95 : (v95 & 0xffffffffffff0000) | v96;
                            } else {
                                break;
                            }
                        }
                        v93 = (uint32_t)v95 >> 8;
                        v94 = v95;
                    }
                    *(uint32_u *)&local_f8[136] = v41;
                    if (__builtin_expect(!!(v93 == 0), 1)) {
                        for (;;) {
                        continue_1438e0276:
                            v98 = *(uint64_u *)&g_14a9b3da8;
                            v99 = v98 >> 32;
                            if ((uint16_t)(v98 >> 32) == 64) continue;
                            v100 = v98 >> 48;
                            v101 = (uint32_t)(v98 + 1) | ((v100 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v100 << 1)) << 48));
                            v102 = atomic_cas64((uint64_t)&g_14a9b3da8, v98, v101);
                            v103 = v98 == v102;
                            if (!v103) {
                                v104 = v103 ? v98 : v102;
                                for (;;) {
                                    v99 = v104 >> 32;
                                    if ((uint16_t)(v104 >> 32) == 64) goto continue_1438e0276;
                                    v105 = v104 >> 48;
                                    v106 = (uint32_t)(v104 + 1) | ((v105 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v105 << 1)) << 48));
                                    v107 = atomic_cas64((uint64_t)&g_14a9b3da8, v104, v106);
                                    v108 = v104 == v107;
                                    if (v104 != v107) {
                                        v104 = v108 ? v104 : v107;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v99 <= 63) break;
                        }
                        v109 = (uint8_t)v99;
                        v110 = v109 | 0x100;
                        v111 = (uint32_t)v94 | 0x100;
                        for (;;) {
                            v112 = atomic_cas16((uint64_t)&v31->f0x214_8, (uint16_t)v111, v110);
                            v113 = (uint16_t)v111 == v112;
                            v111 = v113 ? v111 : (v111 & 0xffffffffffff0000) | v112;
                            if (v113) break;
                            v110 = ((uint32_t)v111 & 0xffffff00) | v109;
                        }
                        v94 = v99;
                    } else {
                        for (; v94 == 255; v94 = v31->f0x214_16) {
                        }
                    }
                    v114 = (uint64_t)v94 * 24;
                    v115 = v114 + (uint64_t)g_14a9b3708;
                    v116 = ((char *)((void *)g_14a9b3718)) + v114;
                    v117 = *(uint32_u *)v115;
                    for (;;) {
                        if (__builtin_expect(!!((v117 & 0x10000ff) == 0), 0)) {
                            v118 = atomic_cas32(v115, v117, v117 | 0x1000000);
                            v119 = v117 == v118;
                            if (v117 == v118) break;
                            v117 = v119 ? (uint64_t)v117 : (uint64_t)v118;
                        } else {
                            v120 = v117;
                            v121 = atomic_cas32(v115, v117, v117 + 0x10000);
                            v122 = v117 == v121;
                            if (v117 != v121) {
                                v117 = v122 ? v120 : (uint64_t)v121;
                                continue;
                            }
                            v123 = ((uint32_t)*(uint64_u *)v116 >> 7) & 0xffffff;
                            if (v123 != 0) {
                                v124 = *(uint64_u *)v116;
                                v125 = v123;
                                for (;;) {
                                    if (__builtin_expect(!!(v124 < 4294967296), 0)) {
                                        pause();
                                        v124 = *(uint64_u *)v116;
                                    } else {
                                        v126 = atomic_cas64((uint64_t)v116, (uint64_t)v124, (uint64_t)(v124 + -4294967296));
                                        v127 = v124 == v126;
                                        v128 = v127 ? v124 : v126;
                                        if (v124 == v128) goto L_b60;
                                        v124 = v128;
                                    }
                                    if (v125 == 1) break;
                                    v125 = v125 - 1;
                                }
                            }
                            v129 = *(uint64_u *)v116;
                            do {
                                *(uint64_u *)local_68 = v129;
                                for (; v129 <= 4294967295; v129 = *(uint64_u *)local_68) {
                                    if ((uint8_t)sub_140006180(v116, 1, local_68) != 0) goto L_b60;
                                }
                                v130 = atomic_cas64((uint64_t)v116, (uint64_t)v129, (uint64_t)(v129 + -4294967296));
                                v131 = v129 == v130;
                                v129 = v131 ? v129 : v130;
                            } while (*(uint64_u *)local_68 != (uint64_t)v129);
                        L_b60:
                            v117 = v120;
                        }
                    }
                    v132 = *(ptr_u *)&local_f8[88];
                    self = ((struct class_146535930 *)(*(ptr_u *)&local_f8[72]));
                    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_f8[96]));
                    a2 = *(ptr_u *)&local_f8[112];
                    v133 = (uint64_t)1 << (v94 & 0x3f);
                    v134 = (uint32_t)v94 >> 6 << 3;
                    v135 = *(uint64_u *)&local_f8[128] + v134;
                    *(uint64_u *)v135 = *(uint64_u *)v135 | v133;
                    v136 = ((char *)(v132)) + v134;
                    *(uint64_u *)v136 = *(uint64_u *)v136 | v133;
                    v34 = *(uint32_u *)&local_f8[136];
                }
                if (v31 != NULL) {
                L_b62:
                    v137 = *(uint32_u *)&local_108[4];
                    *(uint64_u *)local_f8 = *(uint64_u *)&local_108[8];
                    v138 = *(uint16_u *)&local_68[32];
                    *(uint32_u *)&local_f8[8] = v137;
                    v139 = (void *)v31->f0x0_64;
                    v140 = *(uint64_u *)&local_f8[80];
                    v141 = *(uint64_u *)&local_f8[104];
                    v142 = *(uint64_u *)&local_f8[40];
                    *(ptr_u *)(v18 - 16) = local_f8;
                    v143 = *(uint64_u *)&local_f8[32];
                    v144 = *(uint64_u *)&local_f8[64];
                    *(uint64_u *)(v18 - 24) = v141;
                    *(uint64_u *)(v18 - 48) = v143;
                    *(uint8_t *)v23 = v140 == v138;
                    *(uint8_t *)(v18 - 40) = v144;
                    VTCALL(v139, 33)(v31, self, v140, v142);
                    if (v34 != 0) {
                        v145 = v31->f0x214_16;
                        v146 = rol64(0xfffffffffffffffe, v145 & 0x3f);
                        v147 = *(ptr_u *)&local_f8[128];
                        v148 = (uint32_t)v145 >> 6 << 3;
                        v149 = *(uint64_u *)&local_f8[88] + v148;
                        *(uint64_u *)v149 = *(uint64_u *)v149 & v146;
                        v150 = ((char *)(v147)) + v148;
                        *(uint64_u *)v150 = *(uint64_u *)v150 & v146;
                        v151 = (uint8_t)v31->f0x214_16;
                        v152 = v151 * 24;
                        v153 = v152 + (uint64_t)g_14a9b3708;
                        v154 = *(uint32_u *)v153;
                        for (;;) {
                            v155 = atomic_cas32(v153, v154, v154 & 0xfeffffff);
                            v156 = v154 == v155;
                            v157 = v156 ? (uint64_t)v154 : (uint64_t)v155;
                            if (v154 != v155) {
                                v154 = v157;
                            } else {
                                break;
                            }
                        }
                        *(uint64_u *)&local_f8[136] = v151;
                        if ((v157 & 0xff0000) == 0) {
                            if ((v157 & 0xff00) != 0) {
                                v158 = *(uint32_u *)v153;
                                for (;;) {
                                    v159 = atomic_cas32(v153, v158, v158 & 0xffff00ff);
                                    v160 = v158 == v159;
                                    v161 = v160 ? (uint64_t)v158 : (uint64_t)v159;
                                    if (v158 != v159) {
                                        v158 = v161;
                                    } else {
                                        break;
                                    }
                                }
                                v162 = (v161 >> 8) & 0xff;
                                if (v162 != 0) {
                                    v163 = ((char *)((void *)g_14a9b3710)) + v152;
                                    v164 = *(uint64_u *)v163;
                                    *(uint64_u *)local_68 = v164;
                                    v165 = (uint64_t)v162 << 32;
                                    for (;;) {
                                        if (v164 < 0) {
                                            if ((uint8_t)sub_1400062d0(v163, v162, local_68) != 0) break;
                                            v164 = *(uint64_u *)local_68;
                                        } else {
                                            v166 = atomic_cas64((uint64_t)v163, (uint64_t)v164, v164 + v165);
                                            v167 = v164 == v166;
                                            v164 = v167 ? v164 : v166;
                                            if (*(uint64_u *)local_68 == (uint64_t)v164) break;
                                            *(uint64_u *)local_68 = v164;
                                        }
                                    }
                                }
                            }
                        } else {
                            v168 = ((char *)((void *)g_14a9b3718)) + v152;
                            v169 = v157 & 0xfeffffff;
                            for (;;) {
                                if (((uint32_t)v169 & 0xff0000) == 0) break;
                                v170 = atomic_cas32(v153, (uint32_t)v169, (uint32_t)(v169 - 0x10000));
                                v171 = (uint32_t)v169 == v170;
                                v172 = v171 ? (uint64_t)(uint32_t)v169 : (uint64_t)v170;
                                v173 = (uint32_t)v169 != v170;
                                if (v173) {
                                    v169 = v172;
                                } else {
                                    v174 = *(uint64_u *)v168;
                                    for (;;) {
                                        *(uint64_u *)local_68 = v174;
                                        for (;;) {
                                            if (v174 > -1) {
                                                v175 = atomic_cas64((uint64_t)v168, (uint64_t)v174, (uint64_t)(v174 + 4294967296));
                                                v176 = v174 == v175;
                                                v174 = v176 ? v174 : v175;
                                                if (*(uint64_u *)local_68 == (uint64_t)v174) goto break_b77;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v168, 1, local_68) != 0) goto break_b77;
                                            v174 = *(uint64_u *)local_68;
                                        }
                                    }
                                }
                            break_b77:
                                if (!v173) break;
                            }
                        }
                        v177 = v31->f0x215_8;
                        v178 = v31->f0x214_8;
                        v179 = (uint64_t)v177 - 1;
                        v180 = ((uint32_t)v177 << 8) | v178;
                        v181 = atomic_cas16((uint64_t)&v31->f0x214_8, (uint16_t)v180, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v179 == 0) | v178) | ((uint32_t)(uint8_t)v179 << 8)));
                        v182 = (uint16_t)v180 == v181;
                        if (__builtin_expect(!!(v182), 0)) {
                            v183 = v179;
                        } else {
                            v184 = v182 ? (uint64_t)v180 : ((uint64_t)v180 & 0xffffffffffff0000) | v181;
                            for (;;) {
                                v185 = (uint8_t)(v184 >> 8) - 1;
                                v186 = atomic_cas16((uint64_t)&v31->f0x214_8, (uint16_t)v184, (uint16_t)(((uint8_t)(v184 >> 8) == 1 ? 255 : (uint32_t)v184 & 0xff) | ((uint32_t)v185 << 8)));
                                v187 = (uint16_t)v184 == v186;
                                if ((uint16_t)v184 != v186) {
                                    v184 = v187 ? v184 : (v184 & 0xffffffffffff0000) | v186;
                                } else {
                                    v183 = v185;
                                    break;
                                }
                            }
                        }
                        self = ((struct class_146535930 *)(*(ptr_u *)&local_f8[72]));
                        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_f8[96]));
                        a2 = *(ptr_u *)&local_f8[112];
                        v188 = *(uint64_u *)&local_f8[136];
                        if (v183 == 0) {
                            v189 = v188 << 32;
                            v190 = *(uint16_u *)&g_14a9b3dac;
                            v191 = *(uint16_u *)&g_14a9b3dae;
                            v192 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v193 = v190;
                                *(uint16_u *)(g_14a9b3d20 + (v188 << 1)) = v190;
                                v194 = (uint32_t)v192;
                                v195 = (v193 << 32) | ((uint64_t)v191 << 48) | v194;
                                v196 = atomic_cas64((uint64_t)&g_14a9b3da8, v195, (v193 << 48) | v189 | v194);
                                v197 = v195 == v196;
                                v192 = v197 ? v195 : v196;
                                v190 = v192 >> 32;
                                v191 = v192 >> 48;
                            } while (v195 != v196);
                        }
                        if (*(uint8_t *)&local_f8[120] == 0) {
                            v198 = v31->f0x215_8;
                            v199 = v31->f0x214_8;
                            v200 = ((uint32_t)v198 << 8) | v199;
                            v201 = atomic_cas16((uint64_t)&v31->f0x214_8, (uint16_t)v200, (uint16_t)(((uint32_t)(uint8_t)(v198 + 1) << 8) | v199));
                            v202 = (uint16_t)v200 == v201;
                            if (v202) {
                                v203 = v198;
                                v204 = v199;
                            } else {
                                v205 = v202 ? (uint64_t)v200 : ((uint64_t)v200 & 0xffffffffffff0000) | v201;
                                for (;;) {
                                    v206 = atomic_cas16((uint64_t)&v31->f0x214_8, (uint16_t)v205, (uint16_t)((uint32_t)v205 + 256));
                                    v207 = (uint16_t)v205 == v206;
                                    if ((uint16_t)v205 != v206) {
                                        v205 = v207 ? v205 : (v205 & 0xffffffffffff0000) | v206;
                                    } else {
                                        break;
                                    }
                                }
                                v203 = (uint32_t)v205 >> 8;
                                v204 = v205;
                            }
                            if (v203 != 0) {
                                for (; v204 == 255; v204 = v31->f0x214_16) {
                                }
                            } else {
                                for (;;) {
                                continue_1438e0781:
                                    v208 = *(uint64_u *)&g_14a9b3da8;
                                    v209 = v208 >> 32;
                                    if ((uint16_t)(v208 >> 32) == 64) continue;
                                    v210 = v208 >> 48;
                                    v211 = (uint32_t)(v208 + 1) | ((v210 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v210 << 1)) << 48));
                                    v212 = atomic_cas64((uint64_t)&g_14a9b3da8, v208, v211);
                                    v213 = v208 == v212;
                                    if (!v213) {
                                        v214 = v213 ? v208 : v212;
                                        for (;;) {
                                            v209 = v214 >> 32;
                                            if ((uint16_t)(v214 >> 32) == 64) goto continue_1438e0781;
                                            v215 = v214 >> 48;
                                            v216 = (uint32_t)(v214 + 1) | ((v215 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v215 << 1)) << 48));
                                            v217 = atomic_cas64((uint64_t)&g_14a9b3da8, v214, v216);
                                            v218 = v214 == v217;
                                            if (v214 != v217) {
                                                v214 = v218 ? v214 : v217;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    if ((uint8_t)v209 <= 63) break;
                                }
                                v219 = (uint8_t)v209;
                                v220 = v219 | 0x100;
                                v221 = (uint32_t)v204 | 0x100;
                                for (;;) {
                                    v222 = atomic_cas16((uint64_t)&v31->f0x214_8, (uint16_t)v221, v220);
                                    v223 = (uint16_t)v221 == v222;
                                    v221 = v223 ? v221 : (v221 & 0xffffffffffff0000) | v222;
                                    if (v223) break;
                                    v220 = ((uint32_t)v221 & 0xffffff00) | v219;
                                }
                                v204 = v209;
                            }
                            v224 = (uint64_t)v204 * 24;
                            v225 = v224 + (uint64_t)g_14a9b3708;
                            v226 = ((char *)((void *)g_14a9b3710)) + v224;
                            v227 = *(uint32_u *)v225;
                            for (;;) {
                                if (__builtin_expect(!!((v227 & 0x1ff0000) == 0), 0)) {
                                    v228 = atomic_cas32(v225, v227, v227 + 1);
                                    v229 = v227 == v228;
                                    if (v227 == v228) break;
                                    v227 = v229 ? (uint64_t)v227 : (uint64_t)v228;
                                } else {
                                    v230 = v227;
                                    v231 = atomic_cas32(v225, v227, v227 + 256);
                                    v232 = v227 == v231;
                                    if (v227 != v231) {
                                        v227 = v232 ? v230 : (uint64_t)v231;
                                        continue;
                                    }
                                    v233 = ((uint32_t)*(uint64_u *)v226 >> 7) & 0xffffff;
                                    if (v233 != 0) {
                                        v234 = *(uint64_u *)v226;
                                        v235 = v233;
                                        for (;;) {
                                            if (__builtin_expect(!!(v234 < 4294967296), 0)) {
                                                pause();
                                                v234 = *(uint64_u *)v226;
                                            } else {
                                                v236 = atomic_cas64((uint64_t)v226, (uint64_t)v234, (uint64_t)(v234 + -4294967296));
                                                v237 = v234 == v236;
                                                v238 = v237 ? v234 : v236;
                                                if (v234 == v238) goto L_b136;
                                                v234 = v238;
                                            }
                                            if (v235 == 1) break;
                                            v235 = v235 - 1;
                                        }
                                    }
                                    v239 = *(uint64_u *)v226;
                                    do {
                                        *(uint64_u *)local_68 = v239;
                                        for (; v239 <= 4294967295; v239 = *(uint64_u *)local_68) {
                                            if ((uint8_t)sub_140006180(v226, 1, local_68) != 0) goto L_b136;
                                        }
                                        v240 = atomic_cas64((uint64_t)v226, (uint64_t)v239, (uint64_t)(v239 + -4294967296));
                                        v241 = v239 == v240;
                                        v239 = v241 ? v239 : v240;
                                    } while (*(uint64_u *)local_68 != (uint64_t)v239);
                                L_b136:
                                    v227 = v230;
                                }
                            }
                            v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_f8[96]));
                            a2 = *(ptr_u *)&local_f8[112];
                            v242 = *(uint64_u *)&local_f8[128] + ((uint64_t)((uint32_t)v204 >> 6) << 3);
                            *(uint64_u *)v242 = *(uint64_u *)v242 | ((uint64_t)1 << (v204 & 0x3f));
                        }
                    }
                }
                if (v2 == NULL) {
                    v28 = *(uint64_u *)&local_f8[80];
                } else {
                    v28 = *(uint64_u *)&local_f8[80];
                    if (((uint32_t)*(uint64_u *)(*(uint64_u *)(self->f0x1a8_64 + 32) + v28 * 112) & 0x400000) == 0) goto continue_b142;
                    v243 = (struct s_1405d2f10_0 *)sub_1450da530(v2->f0x9c_32);
                    if (v243 != NULL) {
                        sub_1405d2f10(v243);
                    }
                }
            } else {
                *(uint8_t *)&local_68[39] = *(uint8_t *)&local_68[39] & (*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_f8[48] + 384) + (v28 << 1)) != 0xffff);
            }
        continue_b142:
            v28 = v28 + 1;
        } while (v28 != *(uint64_u *)&local_f8[16]);
    }
    if (v2 != NULL) {
        if (v2->f0x30_8 == 2 && *(uint16_u *)(*(uint64_u *)&local_f8[104] + 88) != 0xffff) {
            sub_141896650(v2, a2, (uint16_t)*(uint32_u *)&local_68[32], self);
        }
        if (*(uint16_u *)&local_68[32] != 0xffff) {
            v244 = v2->f0x9c_32;
            v245 = (struct s_143ae9bd0_0 *)sub_144fbbe70(v244);
            if (v245 == NULL) {
                v246 = v244;
            } else {
                sub_143ae9bd0(v245, *(uint32_u *)&local_68[32], ((struct s_1400ca9a0_35 *)(*(uint64_u *)&local_f8[104])));
                v246 = v2->f0x9c_32;
            }
            v247 = (struct s_143af1f20_0 *)sub_14504f550(v246);
            if (v247 != NULL) {
                sub_143b0c120(v247);
                v246 = v2->f0x9c_32;
            }
            v248 = (struct s_1438dff80_46 *)sub_144f39fd0(v246);
            if (v248 != NULL) {
                sub_143b16d00(((struct s_141d3ed70_40 *)(v248->f0x1f08_64)), *(uint16_u *)(*(uint64_u *)(self->f0x1a8_64 + 32) + (int64_t)*(int16_u *)&local_68[32] * 112 + 22));
            }
        }
        if (((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1) {
            if ((uint8_t)sub_14501d380(v2->f0x9c_32) == 0) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v249 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
                v250 = ((struct s_14000b810_32 *)(*(ptr_u *)v249));
                if (v250 == NULL) {
                    v251 = 4;
                } else {
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        ((void (*)(FD_ANYARGS))sub_1455db994)(4);
                        v250 = ((struct s_14000b810_32 *)(*(ptr_u *)v249));
                    }
                    if (v250->f0x40_64 == 0) {
                        v251 = 4;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v251 = ((uint64_t)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5144) & 1) == 0) << 2) + 4;
                    }
                }
                *(ptr_u *)local_68 = &local_110;
                *(ptr_u *)&local_68[8] = (void *)sub_1438e1590;
                local_110 = (uint64_t)v2;
                *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                sub_1402e5b80(v251, ((struct s_140007b80_0 *)(local_68)));
            }
        }
    }
    if ((*(uint8_t *)&local_68[39] & 1) != 0) {
        if ((uint8_t)sub_1455665d0(self) == 0) {
            sub_14143ee20(self);
        }
    }
    return;
}

int8_t class_146535930::vf191()
{
    struct s_1438e0ff0_32 *v1;
    struct s_1453f8b90_0 *v2;
    struct s_1438e0ff0_33 *v3;
    uint128_t v4, v6;
    struct s_1438e0ff0_34 *v5;
    uint8_t v7;
    float v8;

    if (*(uint8_t *)&g_149095bb8 != 1) {
        return 0;
    }
    v1 = (struct s_1438e0ff0_32 *)this->f0x48_64;
    if (__builtin_expect(!!(((v1 == NULL) | ((this->f0x154_8 & 1) == 0)) == 0), 0)) {
        v2 = (struct s_1453f8b90_0 *)sub_144dd11e0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1438e0ff0_33 *)sub_1453f8b90(v2);
            if (v3 != NULL && v3->f0x12a_8 != 0) {
                return 0;
            }
        }
        v4 = sub_140344f50(this);
        if (as_f32((uint32_t)v4) > *(float_u *)&g_149095bbc) {
            return 0;
        }
    }
    v5 = (struct s_1438e0ff0_34 *)this->f0x8_64;
    v6 = VCALL(v5, 6)(v5);
    if (__builtin_expect(!!((this->f0xf9_8 & 0x20) != 0), 0)) {
        v7 = 1;
        if (*(float_u *)&g_149095bc0 > as_f32((uint32_t)v6)) {
            return v7;
        }
        v8 = *(float_u *)(*(uint64_u *)(this->f0x8_64 + 32) + 108);
        if (*(float_u *)&g_149095bc4 > v8) {
            return v7;
        }
        return *(float_u *)&g_149095bc8 > as_f32((uint32_t)v6) * 0.001f / v8;
    }
    return 0;
}

int8_t sub_1438e10c0(uint64_t a1, uint32_t a2)
{
    return a2 == 7;
}

void sub_1438e10d0(struct s_1438e10d0_0 *a1, uint16_t a2, uint128_t a3, void *a4)
{
    uint32_t v1, v21;
    struct class_146535930 *v2;
    uint128_t v3, v4, v6, v7, v10, v12, v13, v14, v16, v18, v19, v23, v28, v29, v30, v31, v32, v33, v34,
        v35, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47;
    uint64_t v5, v8, v9, v20, v22, v36, v45;
    float v11;
    void *v15, *v17;
    struct s_1438e10d0_32 *v24;
    struct s_1438e10d0_34 *v25;
    int16_t v26, v27;
    uint8_t local_c8[16];
    uint128_t local_b8;

    v1 = a2;
    v2 = (struct class_146535930 *)a1->f0x10_64;
    v3 = (uint32_t)a3;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v1 << 4;
    v6 = *(uint32_u *)(*(uint64_u *)a1->f0x0_64 + v5 + 12);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v1 << 5;
    v9 = *(uint64_u *)a1->f0x8_64 + v8 + 16;
    v10 = *(uint128_t *)v9;
    v11 = as_f32((uint32_t)v7) + as_f32((uint32_t)a3);
    v12 = v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0);
    v13 = rcpps(v12);
    v14 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13);
    *(uint128_t *)v9 = v_fmul32x4(v14, v_fmuladd32x4(v4, *(uint128_u *)a4, v_fmul32x4(v10, v7)));
    v15 = *(ptr_u *)a1->f0x8_64;
    v16 = *(uint128_t *)(*(uint64_u *)a1->f0x0_64 + v5);
    v17 = ((char *)(v15)) + v8;
    v18 = *(uint128_t *)v17;
    v19 = *(uint128_t *)(((char *)(v17)) + 16);
    v20 = v2->vt->vf130(v2, a2, v15, v14);
    sub_14032bdc0(v2->f0x10_32, ((struct s_1402c5990_0 *)(local_c8)), (uint16_t)v20);
    v21 = *(uint32_u *)local_c8;
    v22 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v21 << 4);
    if (*(uint16_u *)(v22 + 8) != (uint16_t)(v21 >> 16)) {
        v23 = 0;
    } else {
        v24 = ((struct s_1438e10d0_32 *)(*(ptr_u *)v22));
        if (v24 == NULL) {
            v23 = 0;
        } else {
            v25 = ((struct s_1438e10d0_34 *)(*(ptr_u *)(v24->f0x8_64 + 32)));
            if (v25 == NULL) {
                v23 = 0;
            } else {
                if (v25->f0x10_8 == 6) {
                    v26 = *(uint16_u *)&local_c8[4];
                    if (v26 != 0xfffe) {
                        v27 = (uint16_t)sub_1403dc2f0(v24, v26);
                        if (v27 == 0xffff) {
                            v23 = 0;
                            goto L_b10;
                        }
                        if (v27 >= v25->f0x9a_16) {
                            v23 = 0;
                            goto L_b10;
                        }
                        v25 = ((struct s_1438e10d0_34 *)(*(ptr_u *)(v25->f0x70_64 + ((uint64_t)v27 << 3))));
                        if (v25 == NULL) {
                            v23 = 0;
                            goto L_b10;
                        }
                    }
                }
                local_b8 = *(uint128_t *)(((char *)((void *)v25)) + 96);
                sub_144f5b760(&local_b8, local_c8, a3);
                v23 = *(uint128_t *)local_c8;
            }
        }
    }
L_b10:
    v28 = v_fsub32x4(v10, v19);
    v29 = v_shuffle32x4(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v31 = v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7));
    v32 = v_fmuladd32x4(v31, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v30));
    v33 = v_fadd32x4(v32, v32);
    v34 = v_fadd32x4(v_fmuladd32x4(v33, v_shuffle32x4(v18, v18, 3, 3, 7, 7), v28), v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v30)));
    v35 = v_fmul32x4(v34, v34);
    v36 = *(uint64_u *)a1->f0x8_64 + v8;
    v37 = *(uint128_t *)v36;
    v38 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)(v36 + 16));
    v39 = v_shuffle32x4(v37 ^ u128(0x8000000080000000, 0x8000000080000000), v37, 0, 1, 2, 7);
    v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    v41 = v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7));
    v42 = v_fmuladd32x4(v41, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v40, v_shuffle32x4(v38, v38, 2, 0, 5, 7)));
    v43 = v_fadd32x4(v42, v42);
    v44 = *(uint32_u *)(v36 + 12);
    v45 = *(uint64_u *)a1->f0x0_64 + v5;
    *(float_u *)(v45 + 12) = v11;
    v46 = v_fadd32x4(v_fmuladd32x4(v43, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v38), v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v40)));
    v47 = v_fmul32x4(v46, v46);
    *(uint128_t *)v45 = v_shuffle32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v_shuffle32x4(v47, v47, 1, 2, 4, 7)), v4, v_fadd32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v_shuffle32x4(v35, v35, 1, 2, 4, 7)), v7, v16), v23)), *(uint128_u *)v45, 0, 1, 2, 7);
    return;
}

void sub_1438e13c0(struct s_1438e13c0_0 *a1)
{
    struct s_1408dcb10_0 *v1;
    struct s_1438e13c0_32 *v2;
    struct s_1438e13c0_33 *v3;
    struct s_141ca3080_2 *v4;
    uint8_t v5, v6;
    struct class_1462b03e0 *v7;
    uint8_t local_1e2;
    uint8_t local_1e1;
    uint8_t local_1e0[4];
    uint32_t local_1dc;
    uint8_t local_1d8[120];
    uint8_t local_158[312];

    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = (struct s_1408dcb10_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    local_1e1 = 1;
    local_1e2 = 1;
    if ((uint8_t)sub_1408dcb10(v1, &local_1e1, &local_1e2) == 0) {
        return;
    }
    v2 = (struct s_1438e13c0_32 *)a1->f0x8_64;
    v3 = (struct s_1438e13c0_33 *)sub_1451e6790(v2->f0x9c_32);
    *(v256_u *)&local_1d8[28] = v256(0, 0, 0, 0);
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1d8[80] = 0;
    *(uint128_t *)&local_1d8[64] = 0;
    *(uint64_u *)&local_1d8[84] = 0xffffffff;
    *(uint128_t *)&local_1d8[96] = 0;
    *(uint64_u *)&local_1d8[112] = 0;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_141ca3080_2 *)sub_14146d7d0(((struct s_140160640_32 *)(v3->f0x10_64)));
        sub_1426f4100(((struct s_1410c8590_0 *)(local_1d8)), v3);
        v2 = (struct s_1438e13c0_32 *)a1->f0x8_64;
    }
    local_1dc = 0;
    sub_1402ba4e0(v2, &local_1dc, local_1e0);
    v5 = local_1e2;
    v6 = local_1e1;
    v7 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(uint32_u *)&local_1d8[44] = local_1dc;
    ((struct class_14651d600 *)((struct class_14651d600 *)local_158))->ctor(((struct s_1400016d0_33 *)(a1->f0x8_64)), v4, v6, v5, ((uint64_t)(local_1d8)));
    v7->vt->vf1(v7, local_158, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_158))->dtor();
    return;
}

struct class_14651da70 *class_14651da70::vf1()
{
    struct class_14651da70 *v1;
    v256_t v2, v3, v4;

    v1 = (struct class_14651da70 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14651da70_vtbl *)((void *)&g_14651da70));
        v2 = *(v256_u *)(((char *)((void *)this)) + 192);
        v3 = *(v256_u *)(((char *)((void *)this)) + 224);
        v4 = *(v256_u *)(((char *)((void *)this)) + 256);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 224) = v3;
        *(v256_u *)(((char *)((void *)v1)) + 256) = v4;
        v1->f0x10_32 = 276;
    }
    return v1;
}

void sub_1438e1590(void *a1)
{
    struct s_1438e1590_32 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if ((v1->f0x37_8 & 1) == 0) {
        if ((uint8_t)sub_144ef4040(v1) == 0) {
            if ((uint8_t)sub_14501d380(v1->f0x9c_32) == 0) {
                sub_1401de7d0(v1); return;
            }
        }
    }
    return;
}

void sub_1438e15d0(struct s_1438e15d0_0 *a1)
{
    struct s_14017dc60_0 *v1;

    v1 = (struct s_14017dc60_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_1450348a0(v1);
    }
    sub_1451f3820(((struct class_146622850 *)(a1)), 0);
    sub_14017dc60(v1, 0);
    sub_144d9c130(((uint64_t)(a1))); return;
}

void sub_1438e1610(struct s_1438e1610_0 *a1, struct s_1438e1610_1 *a2)
{
    struct s_1438e1610_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint128_t v4, v5, v7, v8, v9;
    struct s_1438e1610_34 *v6;

    a1->f0x8_64 = 0x3f8000003f800000;
    a1->f0x10_32 = 0x3f800000;
    v1 = (struct s_1438e1610_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    a1->f0x0_64 = v2;
    v3 = a2->f0x30_8;
    if (v3 != 12) {
        v4 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v4, *(uint128_u *)(((char *)((void *)a2)) + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (v3 == 4 && (a2->f0xb4_32 & 0x3e) == 54) {
            a1->f0x8_64 = v5;
            v5 = v_shuffle64x2(v5, v5, 1, 2);
            goto L_b10;
        }
    } else {
        v6 = ((struct s_1438e1610_34 *)(*(ptr_u *)(a2->f0x110_64 + 144)));
        v7 = v_shuffle32x4((uint128_t)v6->f0x30_32, (uint128_t)v6->f0x38_32, 0, 4, 2, 3);
        v5 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v7, v7, 0, 0, 5, 4));
    }
    v8 = (uint128_t)as_u32(as_f32((uint32_t)v5) + -0.0001f);
    v9 = (uint128_t)as_u32(as_f32((uint32_t)v5) + 0.0001f);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v5) & v_fcmp_ole32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0))) & 7) == 0) {
        a1->f0x8_32 = v5;
        a1->f0xc_32 = v5;
    L_b10:
        a1->f0x10_32 = v5;
    }
    a1->f0x14_32 = (uint32_t)sub_1414db880(a2);
    return;
}

void *sub_1438e1700(struct s_1438e1700_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1438e1700_33 *v1;
    struct class_146622850 *v2;
    float v3, v8, v19, v21;
    struct s_1438e1700_34 *v4;
    uint32_t v5;
    bool v6, v9, v10, v20, v22;
    uint8_t v7;
    uint64_t v11, v13, v15, v18, v26, v27, v29, v30, v42, v58, v88, v89;
    struct s_1438e1700_36 *v12;
    int16_t v14, v25, v28, v31;
    uint128_t v16, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87;
    struct class_14667b360 *v17;
    struct s_1438e1700_37 *v23;
    struct s_1438e1700_38 *v24;
    uint8_t local_168[12];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[8];
    uint64_t local_120;
    uint8_t local_118[16];
    uint8_t local_100[24];
    uint8_t local_e4[12];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm14;
    local_68 = xmm13;
    local_78 = xmm12;
    local_88 = xmm11;
    local_98 = xmm10;
    local_a8 = xmm9;
    local_b8 = xmm8;
    local_c8 = xmm7;
    local_d8 = xmm6;
    sub_1419b6170(a1->f0x0_64, &local_120, local_100, local_128);
    v1 = (struct s_1438e1700_33 *)local_120;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = a1->f0x8_f32;
        v4 = (struct s_1438e1700_34 *)v1->f0x20_64;
        v5 = (rbx & 0xffffffffffffff00) | 1;
        v6 = f32_unordered(v3, 1.0f);
        v7 = v4->f0x10_8;
        if (!f32_lessgreater(v3, 1.0f) && !v6) {
            v8 = a1->f0xc_f32;
            v9 = f32_unordered(v8, 1.0f);
            if (!f32_lessgreater(v8, 1.0f) && !v9) {
                v5 = 1.0f != a1->f0x10_f32;
            }
        }
        v10 = v7 != 6;
        *(uint128_t *)local_118 = 0;
        v11 = sub_145353ac0(v4) + 208;
        if ((((uint8_t)v5 ^ 1) | v10) == 0) {
            v11 = v11 + sub_145353a70(v4);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = ((struct s_14017e0b0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(ptr_u *)&local_e4[4] = v12;
        v12->f0x1250_64 = (uint64_t)local_118;
        v13 = sub_144d9c140(16, v11);
        *(uint64_u *)local_118 = v13;
        sub_14532db80(((void *)(v13)), v11);
        *(uint64_u *)local_118 = *(uint64_u *)local_118 + v11;
        v2 = (struct class_146622850 *)sub_144f97130(208);
        ((struct class_146622850 *)(v2))->ctor_2();
        v2->vt->vf3(v2, v1);
        v14 = atomic_add16((uint64_t)&v2->f0x3a_16, 1);
        if (__builtin_expect(!!(v10), 0)) {
            v15 = a1->f0xc_64;
            v16 = a1->f0x8_32;
            local_138 = v_shuffle32x4(v_shuffle32x4(insert128(v16, v15, 64, 64), (uint128_t)v15, 0, 2, 5, 7), v16, 0, 1, 2, 4);
            v17 = (struct class_14667b360 *)sub_145ab6ac0(v4, &local_138);
        } else {
            v17 = (struct class_14667b360 *)sub_14017d6c0(v4, 0, v5, v4->f0x88_64 != 0, 1, ((uint64_t)(local_118)));
            v18 = a1->f0x8_64;
            v19 = a1->f0x10_f32;
            v20 = f32_unordered(as_f32((uint32_t)v18), 1.0f);
            if (!f32_lessgreater(as_f32((uint32_t)v18), 1.0f) && !v20) {
                v21 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v18, (uint128_t)v18, 1, 1, 3, 3));
                v22 = f32_unordered(v21, 1.0f);
                if (!f32_lessgreater(v21, 1.0f) && !v22 && v19 == 1.0f) goto L_b18;
            }
            local_148 = v_shuffle32x4(v_shuffle32x4((uint128_t)v18, (uint128_t)as_u32(v19), 0, 1, 4, 3), (uint128_t)v18, 0, 1, 2, 4);
            local_158 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v17->vt->vf16(v17, v4, &local_148, &local_158);
        L_b18:
            v23 = ((struct s_1438e1700_37 *)(*(ptr_u *)local_100));
            if (((v23 != NULL) & (a1->f0x14_32 != -1)) == 1) {
                v24 = (struct s_1438e1700_38 *)v23->f0x18_64;
                *(ptr_u *)&local_100[16] = v2;
                v25 = *(uint16_u *)(v24->f0x18_64 + 108);
                if (v25 == 0) {
                    v26 = 0;
                } else {
                    v27 = (uint32_t)v25 * 48;
                    __chkstk();
                    v26 = (uint64_t)local_168 - v27;
                }
                *(uint64_u *)local_168 = v26;
                *(uint32_u *)&local_168[8] = v25;
                sub_1419b5540(a1, local_168, __noarg, __noarg);
                v28 = v23->f0x36_16;
                if (v28 != 0) {
                    *(uint64_u *)&local_100[8] = (uint64_t)((uint32_t)v28 << 4) * 5;
                    v29 = 0;
                    do {
                        v30 = v23->f0x28_64 + v29;
                        v31 = *(uint16_u *)(v30 + 74);
                        if (v31 == 0xffff) goto continue_b28;
                        if ((uint8_t)sub_140047dc0(((struct s_14002cb00_35 *)(*(uint64_u *)(v23->f0x18_64 + 24))), *(uint32_u *)(v23->f0x20_64 + (int64_t)*(int16_u *)(v30 + 72) * 112 + 8), local_e4) != 0) {
                            v32 = *(uint128_t *)v30;
                            v33 = *(uint32_u *)(v30 + 12);
                            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                            v35 = a1->f0x8_32;
                            v36 = v_fadd32x4(v32, v32);
                            v37 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
                            v38 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
                            v39 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
                            v40 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
                            v41 = v_fmuladd32x4(v38, v36, v_fmul32x4(v39, v34));
                            v42 = v26 + (uint64_t)*(uint32_u *)local_e4 * 48;
                            v43 = *(uint128_t *)v42;
                            v44 = v_fmuladd32x4(v_fneg32x4(v34), v40, v_fmul32x4(v37, v36));
                            v45 = v_fmuladd32x4(v_fneg32x4(v40), v38, v_fneg32x4(v_fmuladd32x4(v37, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v46 = *(uint32_u *)(v42 + 12);
                            v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                            v48 = v_fadd32x4(v43, v43);
                            v49 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
                            v50 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
                            v51 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
                            v52 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
                            v53 = v_fmuladd32x4(v_fneg32x4(v47), v52, v_fmul32x4(v49, v48));
                            v54 = v_fmuladd32x4(v50, v48, v_fmul32x4(v51, v47));
                            v55 = v_fmuladd32x4(v_fneg32x4(v52), v50, v_fneg32x4(v_fmuladd32x4(v49, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v56 = *(uint32_u *)(v42 + 40);
                            v57 = *(uint32_u *)(v42 + 36);
                            v58 = a1->f0xc_64;
                            v59 = *(uint32_u *)(v42 + 32);
                            v60 = v_shuffle32x4(v_shuffle32x4(insert128(v35, v58, 64, 64), (uint128_t)v58, 0, 2, 5, 7), v35, 0, 1, 2, 4);
                            v61 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v60), v_shuffle32x4(v53, v_shuffle32x4(v55, v54, 0, 5, 2, 3), 4, 5, 2, 3));
                            v62 = (uint32_t)v45;
                            v63 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v60), v_shuffle32x4(v54, v_shuffle32x4(v53, v55, 0, 5, 2, 3), 4, 5, 2, 3));
                            v64 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v60), v_shuffle32x4(v55, v_shuffle32x4(v54, v53, 0, 5, 2, 3), 4, 5, 2, 3));
                            v65 = (uint32_t)v44;
                            v66 = *(uint32_u *)(v30 + 24);
                            v67 = v_fmuladd32x4(v64, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v63, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v61)));
                            v68 = *(uint32_u *)(v30 + 16);
                            v69 = v_fmuladd32x4(v64, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v63, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v61, v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
                            v70 = *(uint32_u *)(v30 + 20);
                            v71 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
                            v72 = v_fmuladd32x4(v64, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v60, *(uint128_u *)(v42 + 16)))));
                            v73 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
                            v74 = v_fmuladd32x4(v_fneg32x4(v73), v_shuffle32x4(v67, v67, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 1, 2, 4, 7), v71));
                            v75 = v_fmuladd32x4(v_fneg32x4(v71), v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7), v73));
                            v76 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                            v79 = rsqrtps(v78);
                            v80 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                            v83 = rsqrtps(v82);
                            v84 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                            v87 = rsqrtps(v86);
                            v88 = v17->f0x78_64 + ((uint32_t)v31 << 6);
                            *(uint128_t *)v88 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v75);
                            *(uint128_t *)(v88 + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v69);
                            *(uint128_t *)(v88 + 32) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v74);
                            *(uint128_t *)(v88 + 48) = v72;
                            v17->f0x9c_8 = v17->f0x9c_8 | 4;
                        }
                    continue_b28:
                        v29 = v29 + 80;
                    } while (*(uint64_u *)&local_100[8] != v29);
                }
                sub_1450354d0(((struct s_14002eb40_35 *)(v17)));
                sub_145035af0(((struct s_14002eb40_35 *)(v17)), 0);
                v2 = ((struct class_146622850 *)(*(ptr_u *)&local_100[16]));
            }
        }
        v89 = *(uint64_u *)&local_e4[4] + 4688;
        sub_14542c750(((struct s_140007c20_0 *)(v2)), ((struct s_14002eb40_35 *)(v17)));
        sub_14532db20();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v89 = 0;
    }
    return (void *)v2;
}

void sub_1438e1d90(void *a1, struct s_1438e1d90_1 *a2)
{
    struct s_1438e1d90_32 *v1;
    int32_t v2;
    void *v3, *v8, *v10;
    uint64_t v4, v5;
    struct s_1438e1d90_33 *v6;
    struct s_1438e1d90_34 *v7;
    uint32_t v9;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1438e1d90_32 *)sub_144daa1f0(((struct class_146636ac0 *)(a2->f0x40_64)));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (int64_t)v2 * 464;
    v5 = 0;
    do {
        v6 = ((struct s_14006ef00_0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6 != NULL && v6->f0x1ac_32 != 0) {
            v7 = ((struct s_1400095e0_32 *)(*(ptr_u *)a1));
            v8 = (void *)v6->f0x1b0_64;
            v10 = (void *)v7->f0x8_64;
            v9 = v7->f0x4_32;
            v7->f0x4_32 = v9 + 1;
            *(uint32_u *)(((char *)(v10)) + ((uint64_t)v9 << 2)) = *(uint32_u *)v8;
        }
        v5 = v5 + 464;
    } while (v4 != v5);
    return;
}

void *sub_1438e1e10(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf3f5 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void *sub_1438e1e80(uint32_t a1)
{
    uint16_t v1;
    struct s_1438e1e80_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 1) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_1405e5f00_32 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x18_64 + v2->f0x10_64);
        }
    }
    return NULL;
}
