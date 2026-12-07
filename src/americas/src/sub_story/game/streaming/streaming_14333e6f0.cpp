#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333e6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c95a0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/physics/physics_140c00e20.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3e70.h"
#include "americas/src/sub_story/game/network/network_141a2c1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfa40.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed900.h"
#include "americas/src/sub_story/game/streaming/streaming_14333e640.h"
#include "americas/src/sub_story/game/physics/physics_14333edb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1463f90a0::vf10(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    struct s_14333e6f0_33 *v1;
    uint64_t v2, v4, v5, v10, v11, v12, v13, v14, v15, v16;
    int32_t v3;
    uint32_t v6, v7, v9;
    struct s_14333e6f0_36 *v8;
    uint32_t local_284;
    uint8_t local_280[64];
    uint8_t local_240[9];
    uint8_t local_231[249];
    uint8_t local_138[15];
    uint8_t local_129[249];

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_14333e6f0_33 *)sub_1404dd470(a3->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14333e640(this, a2, a3, 1);
    v3 = (uint32_t)sub_14333ed10(a2, a3, (uint32_t)v2);
    if (v3 < 1) {
        return;
    }
    v4 = sub_140d0e1c0(this->f0x10_32, a2);
    v5 = sub_140d15860(((struct class_146396d00 *)(((char *)((void *)v1)) + 400)), (uint32_t)v4);
    *(uint64_u *)&local_280[8] = 0;
    *(uint32_u *)&local_280[16] = 0xbc9403c8;
    *(uint8_t *)&local_280[20] = 0;
    *(ptr_u *)local_280 = (void *)&g_14670ed20;
    *(uint32_u *)&local_280[24] = this->f0x14_32;
    *(v256_u *)&local_280[28] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_280[60] = 0;
    *(uint32_u *)local_240 = this->f0x18_32;
    *(float_u *)&local_240[4] = (float)v3;
    *(uint8_t *)&local_240[8] = 0;
    sub_141a2c1c0(((struct s_14016e410_0 *)(local_280)), ((struct s_140214c90_1 *)(local_240)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)local_240 = 0;
    }
    sub_141bdfa40(v1, &local_284, ((struct s_141bdfab0_2 *)(local_280)), local_240);
    v6 = local_284;
    if (v6 != *(uint32_u *)&g_14ab3cd80) {
        if (a2 == NULL) {
            v7 = 0x1ffff;
        } else {
            v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        }
        v10 = (uint64_t)local_231 & 0xfffffffffffffff0;
        if (v10 != 0) {
            *(uint32_u *)v10 = v5;
            *(uint32_u *)(v10 + 4) = v3;
            *(uint32_u *)(v10 + 8) = v7;
            *(ptr_u *)(v10 + 16) = this;
        }
        v11 = (uint64_t)local_129 & 0xfffffffffffffff0;
        *(ptr_u *)&local_231[225] = (void *)sub_14333edb0;
        *(ptr_u *)&local_231[233] = (void *)sub_141b7b630;
        *(ptr_u *)&local_231[241] = (void *)sub_140004380;
        if (v11 == 0) {
            v12 = (uint64_t)sub_14333edb0;
            v13 = (uint64_t)sub_140004380;
        } else {
            *(uint64_u *)(v11 + 16) = *(uint64_u *)(v10 + 16);
            *(uint128_t *)v11 = *(uint128_t *)v10;
            v12 = *(uint64_u *)&local_231[225];
            v13 = *(uint64_u *)&local_231[241];
        }
        *(uint64_u *)&local_129[225] = v12;
        *(ptr_u *)&local_129[233] = (void *)sub_141b7b630;
        *(uint64_u *)&local_129[241] = v13;
        sub_1413b3e70(((struct s_1404dd080_0 *)(v1->f0x10_64)), v6, ((struct s_1413b3e70_2 *)(local_138)));
        v14 = *(uint64_u *)&local_231[241];
        if (v14 != 0) {
            ((fn_t)v14)(v10);
        }
    }
    v15 = *(uint64_u *)&local_280[56];
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    v16 = *(uint64_u *)&local_280[40];
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    return;
}

int32_t class_1463f90a0::vf11(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint64_t rdi;
    struct s_14333e950_32 *v1;
    uint32_t v2, v5, v10, v17, v18, v19;
    uint64_t v3, v8, v9, v15, v16, v20;
    struct s_14333e950_33 *v4;
    void *v6, *v7, *v13, *v14;
    struct s_14333e950_34 *v11;
    int32_t v12;
    uint32_t local_24;

    if (a2 != NULL) {
        v1 = (struct s_14333e950_32 *)sub_144fa4a90(a2->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_140d15840(((struct s_140073c90_33 *)(v1->f0x18_64))) != 0) {
                return 0;
            }
        }
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (this->f0x2c_8 != 0) {
        return v2;
    }
    v3 = sub_140d0e1c0(this->f0x10_32, a2);
    v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
    if ((((uint32_t)v3 == 0) | (v4 == NULL)) != 0) {
        return (rdi & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14aad4508 + 249);
    }
    if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
        v5 = v4->f0x14_32;
        if (v5 == 0) {
            return (rdi & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14aad4508 + 249);
        }
        v6 = (void *)v4->f0x18_64;
        v7 = *(ptr_u *)&g_14ab83ec0;
        v8 = (uint64_t)v5 << 2;
        v9 = 0;
        for (;;) {
            v10 = *(uint32_u *)(((char *)(v6)) + v9);
            v11 = ((struct s_140049890_34 *)(((char *)(v7)) + v10));
            if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == (uint32_t)v3) break;
            v9 = v9 + 4;
            if (v8 == v9) {
                return (rdi & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14aad4508 + 249);
            }
        }
    } else {
        v12 = v4->f0x14_32 - 1;
        if (v12 < 0) {
            return (rdi & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14aad4508 + 249);
        }
        v13 = (void *)v4->f0x18_64;
        v14 = *(ptr_u *)&g_14ab83ec0;
        v15 = 0;
        v16 = (uint32_t)v12;
        for (;;) {
            v17 = (uint32_t)(v15 + v16) >> 1;
            v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
            v11 = ((struct s_140049890_34 *)(((char *)(v14)) + v18));
            v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
            if (v19 == (uint32_t)v3) break;
            if (v19 > (uint32_t)v3) {
                v16 = v17 - 1;
            } else {
                v15 = v17 + 1;
            }
            if ((int32_t)v15 > (int32_t)v16) {
                return (rdi & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14aad4508 + 249);
            }
        }
    }
    if (v11 != NULL && v11->f0x19_8 == 1) {
        v20 = sub_1432ed900(v11->f0x20_32, a3);
        local_24 = v3;
        if ((uint8_t)sub_14333ec10(a3, (uint32_t)v20, &local_24) != 0) {
            return v2;
        }
    }
    return (rdi & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14aad4508 + 249);
}

int32_t class_1463f90a0::vf12(struct s_1400016d0_33 *a2, struct s_140001440_32 *a3)
{
    uint64_t v1, v2, v7, v8, v14, v15;
    struct s_14333eaa0_32 *v3;
    uint32_t v4, v9, v16, v17, v18, v19;
    void *v5, *v6, *v12, *v13;
    struct s_14333eaa0_33 *v10;
    int32_t v11;

    if (a3 == NULL) {
        return 0;
    }
    v1 = ((uint64_t)(sub_1450ab0d0(a3->f0x9c_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_140d0e1c0(this->f0x10_32, a2);
    v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
    if ((((uint32_t)v2 == 0) | (v3 == NULL)) != 0) {
        return 0;
    }
    if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
        v4 = v3->f0x14_32;
        if (v4 == 0) {
            return 0;
        }
        v5 = (void *)v3->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(((char *)(v5)) + v8);
            v10 = ((struct s_140049890_34 *)(((char *)(v6)) + v9));
            if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == (uint32_t)v2) break;
            v8 = v8 + 4;
            if (v7 == v8) {
                return 0;
            }
        }
    } else {
        v11 = v3->f0x14_32 - 1;
        if (v11 < 0) {
            return 0;
        }
        v12 = (void *)v3->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
            v10 = ((struct s_140049890_34 *)(((char *)(v13)) + v17));
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == (uint32_t)v2) break;
            if (v18 > (uint32_t)v2) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                return 0;
            }
        }
    }
    if (v10 != NULL && v10->f0x19_8 == 1) {
        v19 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)((int32_t)sub_140d15860(((struct class_146396d00 *)(v1 + 400)), (uint32_t)v2) > 0);
        return v19;
    }
    return 0;
}

int8_t class_1463f90a0::vf15(struct s_14333ebc0_1 *a2)
{
    if (this->f0x8_32 == a2->f0x8_32 && this->f0x10_32 == a2->f0x10_32 && this->f0x14_32 == a2->f0x14_32 && this->f0x18_32 == a2->f0x18_32 && this->f0x1c_32 == a2->f0x1c_32 && this->f0x20_32 == a2->f0x20_32 && this->f0x24_32 == a2->f0x24_32) {
        if (this->f0x28_32 == a2->f0x28_32) {
            return this->f0x2c_8 == a2->f0x2c_8;
        }
    }
    return 0;
}

int32_t sub_14333ec10(struct s_14333ec10_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v10, v11;
    uint64_t v2, v4, v5;
    int32_t v6;
    void *v7;
    struct s_14333ec10_32 *v8;
    struct s_14333ec10_33 *v9;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)(sub_1450ab0d0(a1->f0x9c_32)));
        if (v2 == 0) {
            return 0;
        }
        v3 = (uint32_t)sub_140d15860(((struct class_146396d00 *)(v2 + 400)), *(uint32_u *)a3);
        v4 = ((uint64_t)(sub_144f3a1d0(a1->f0x9c_32)));
        if (v4 == 0) {
            v5 = 0;
            v6 = v3;
            return (v5 & 0xffffffffffffff00) | (uint8_t)(v6 >= (int32_t)(a2 - (uint32_t)v5));
        }
        v7 = (void *)sub_145097680(((struct s_140407090_0 *)(v4 + 5136)), 0);
        if (v7 == NULL) {
            v5 = 0;
            v6 = v3;
            return (v5 & 0xffffffffffffff00) | (uint8_t)(v6 >= (int32_t)(a2 - (uint32_t)v5));
        }
        v8 = (struct s_14333ec10_32 *)((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v7, 0);
        if (v8 == NULL) {
            v5 = 0;
            v6 = v3;
            return (v5 & 0xffffffffffffff00) | (uint8_t)(v6 >= (int32_t)(a2 - (uint32_t)v5));
        }
        v9 = (struct s_14333ec10_33 *)sub_1450ab140(v8, 0xffffffff, 0);
        if (v9 == NULL || v9->f0x20_32 != *(uint32_u *)a3) {
            v5 = 0;
            v6 = v3;
        } else {
            if ((v8->f0x11cb_8 & 2) == 0) {
                v10 = 0;
            } else {
                v11 = v8->f0x338_32;
                v10 = *(uint32_u *)((v11 < v8->f0x330_16 ? (uint64_t)v11 * 20 + v8->f0x328_64 : 0) + 12);
            }
            v5 = v8->f0x11a0_32;
            v6 = v3 - v10;
        }
        v1 = (v5 & 0xffffffffffffff00) | (uint8_t)(v6 >= (int32_t)(a2 - (uint32_t)v5));
    }
    return v1;
}

int32_t sub_14333ed10(struct s_14333ed10_0 *a1, struct s_14333ed10_1 *a2, uint32_t a3)
{
    uint32_t v1, v5, v9;
    struct s_14333ed10_32 *v2;
    struct s_14333ed10_34 *v3;
    struct s_14333ed10_35 *v4;
    struct s_14333ed10_36 *v6;
    uint8_t v7;
    uint64_t v8;

    v1 = a3;
    v2 = (struct s_14333ed10_32 *)sub_144dd7510(a2->f0x9c_32);
    if (v2 == NULL || *(uint8_t *)(*(uint64_u *)&g_14aad4508 + 272) != 1) {
        return v1;
    }
    if (a1 != NULL) {
        v3 = (struct s_14333ed10_34 *)sub_144fa4a90(a1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_14333ed10_35 *)v3->f0x18_64;
            if (v4 == NULL || (v4->f0x61_8 & 0x20) == 0) {
                return v1;
            }
        }
    }
    v5 = v2->f0x9c_32;
    v6 = (struct s_14333ed10_36 *)sub_144eb3780(v5);
    if (v6 != NULL) {
        v7 = v6->f0x41_8;
        v8 = sub_144eb3750(v5);
        v9 = a3 % v7;
        v1 = (v8 != (uint64_t)a2 ? 0 : v9) + a3 / v7;
    }
    return v1;
}
