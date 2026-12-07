#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140590c30.h"
#include "americas/src/sub_story/game/frontend/frontend_140590c80.h"
#include "americas/src/sub_story/game/frontend/frontend_140590c90.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/control/control_140591140.h"
#include "americas/src/sub_story/game/scene/scene_1405912c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405912d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405912e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405912f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140591360.h"
#include "americas/src/sub_story/game/frontend/frontend_1405913a0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14059cd00.h"
#include "americas/src/sub_story/game/network/network_14059d3b0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6160.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/camera/camera_140a0f2e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/stats/stats_1413cba40.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c29d0.h"
#include "americas/src/sub_story/game/network/network_1427ef480.h"
#include "americas/src/sub_story/game/physics/physics_142a7fd10.h"
#include "americas/src/sub_story/game/physics/physics_142a7fe90.h"
#include "americas/src/sub_story/game/physics/physics_142a7ff90.h"
#include "americas/src/sub_story/game/streaming/streaming_142a81110.h"
#include "americas/src/sub_story/game/streaming/streaming_142a81150.h"
#include "americas/src/sub_story/game/network/network_142a81870.h"
#include "americas/src/sub_story/game/network/GTAVI.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_1456c9cf0.h"
#include "americas/src/sub_story/game/network/network_14586f3d0.h"
#include "americas/src/sub_story/game/audio/audio_145ea9fa0.h"

void sub_14530d380(struct s_14530d380_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    struct s_14530d870_0 *v1;
    void *v2;
    struct s_14530dc80_0 *v3;
    uint128_t v4;

    if ((a3 & 1) == 0) {
        if ((a3 & 2) != 0) {
            v1 = (struct s_14530d870_0 *)a1->f0x1328_64;
            if (v1 != NULL) {
                sub_14530d870(v1, a2); return;
            }
        }
        return;
    }
    sub_14530d8d0(((struct s_142a81870_1 *)(a1)));
    v2 = ((char *)((void *)a1)) + 24;
    sub_140590c30(((struct s_14041de50_32 *)(v2)));
    sub_14530e260(((struct s_14530e260_0 *)(a1)));
    v3 = (struct s_14530dc80_0 *)sub_14530d470(a1);
    if (a4 != 0) {
        v4 = a2;
    } else {
        v4 = 0xbf800000;
    }
    sub_14530d460(v3, v4);
    sub_14530d960(((struct s_14530d5e0_0 *)(a1)), a2);
    sub_140590c30(((struct s_14041de50_32 *)(v2)));
    sub_14530d5e0(((struct s_14530d5e0_0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_14530d480(((struct s_14530d480_0 *)(((char *)((void *)a1)) + 544))) != 0), 0)) {
        sub_14059bf30(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 3072)));
    }
    sub_14530d4d0(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 3072)));
    if ((a3 & 2) != 0) {
        v1 = (struct s_14530d870_0 *)a1->f0x1328_64;
        if (v1 != NULL) {
            sub_14530d870(v1, a2); return;
        }
    }
    return;
}

void sub_14530d460(struct s_14530dc80_0 *a1, uint128_t a2)
{
    sub_14530dc80(a1, a2); return;
}

void *sub_14530d470(void *a1)
{
    return ((char *)(a1)) + 992;
}

int8_t sub_14530d480(struct s_14530d480_0 *a1)
{
    struct s_14530d480_32 *v1;
    uint32_t v2;
    bool v3;

    v1 = (struct s_14530d480_32 *)a1->f0x198_64;
    v2 = v1->f0x7c_32;
    v3 = v2 != a1->f0x1a4_32;
    if (__builtin_expect(!!(v3), 0)) {
        VCALL(v1, 1)(v1, a1->f0x1ac_32, ((char *)((void *)a1)) + 24);
        (void)(atomic_xchg32((uint64_t)&a1->f0x1a4_32, v2));
    }
    return v3;
}

void sub_14530d4d0(struct s_14530d4d0_0 *a1)
{
    int32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_14530d540(a1->f0x6d8_8) == 0), 1)) {
        return;
    }
    if (a1->f0x38_64 != 0) {
        sub_142a7fdf0(a1);
    }
    if ((uint8_t)sub_1403e33e0(a1->f0x6b8_32) != 0) {
        return;
    }
    v1 = a1->f0x6d4_32;
    if (v1 < 1) {
        if ((uint8_t)sub_142a7fe90(((struct s_142a7fe90_0 *)(a1))) != 0) {
            sub_142a7ff90(((struct s_142a7ff90_0 *)(a1))); return;
        }
    } else {
        a1->f0x6d4_32 = v1 - 1;
    }
    return;
}

int32_t sub_14530d540(uint8_t a1)
{
    if ((a1 & 1) != 0) {
        return sub_14530d550();
    }
    return 0;
}

int8_t sub_14530d550(void)
{
    sub_14530d570();
    return sub_140590c80();
}

void sub_14530d570(void)
{
    sub_14530d580(); return;
}

void sub_14530d580(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_1498cc1d8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1498cc1d8);
        if (*(uint32_u *)&g_1498cc1d8 == -1) {
            sub_1456c9cf0();
            atexit(sub_143e40bc0);
            sub_1455db934(&g_1498cc1d8); return;
        }
    }
    return;
}

void sub_14530d5e0(struct s_14530d5e0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5;

    v1 = a1->f0x12e4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a1->f0x12f8_64 + v2;
        if ((*(uint8_t *)v4 & 6) == 2) {
            v5 = sub_14530d650(((struct s_14050c330_0 *)(*(uint64_u *)(a1->f0x12e8_64 + (v2 << 3)))));
            *(uint8_t *)v4 = (*(uint8_t *)v4 & 0xfd) | ((uint8_t)v5 << 1);
            v3 = a1->f0x12e4_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

int8_t sub_14530d650(struct s_14530d650_0 *a1)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = a1->f0x148_32;
    if (__builtin_expect(!!((uint8_t)sub_14530d6e0(v1) != 0), 0)) {
        sub_140590d30(((struct s_140590fa0_0 *)(a1)));
        v2 = a1->f0x148_32;
    } else {
        v2 = v1;
    }
    if ((v2 & 1) != 0) {
        a1->f0x14c_32 = a1->f0x14c_32 & 0x80;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 200))) == 0), 0)) {
            v3 = sub_140594360(a1);
            if ((uint8_t)v3 == 0) {
                return 1;
            }
        }
        sub_14530d7a0(a1);
        if (a1->f0x155_8 == 1) {
            return a1->f0x14c_32 != 128;
        }
    }
    return 0;
}

int32_t sub_14530d6e0(uint32_t a1)
{
    return (a1 & 0x40) >> 6;
}

int32_t sub_14530d6f0(struct s_14530d6f0_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_14530d6f0_32 *v2;
    struct s_14530d6f0_33 *v3;
    uint8_t local_20[16];

    sub_14530d770(((struct s_14530d770_0 *)(a1->f0x8_64)), local_20);
    if (*(uint64_u *)local_20 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14530d6f0_32 *)a1->f0x8_64;
        if ((uint8_t)sub_144d9db40(v2) == 0) {
            v1 = 0;
        } else {
            v1 = (uint32_t)sub_144d9db40(((void *)(v2->f0x30_64)));
        }
    }
    v3 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_20[8]));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 1)(v3, local_20);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    return v1;
}

void sub_14530d770(struct s_14530d770_0 *a1, void *a2)
{
    uint128_t v1;
    struct s_14530d770_32 *v2;
    uint32_t v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        *(uint128_u *)a2 = 0;
        v2 = (struct s_14530d770_32 *)a1->f0x40_64;
        if (v2 == NULL) {
            return;
        }
        if ((int32_t)v2->f0x8_32 < 1) {
            return;
        }
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        v1 = *(uint128_u *)(((char *)((void *)a1)) + 56);
    }
    *(uint128_u *)a2 = v1;
    return;
}

void sub_14530d7a0(struct s_14530d7a0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v4;
    uint8_t v5;
    uint32_t local_1c;

    v1 = ((char *)((void *)a1)) + 200;
    v2 = *(uint64_u *)(a1->f0x0_64 + 480);
    if (v2 != (uint64_t)sub_144e89130) {
        ((fn_t)v2)(a1, v1);
    }
    v3 = a1->f0x14c_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14530e200((uint16_t)a1->f0x148_32) != 0), 0)) {
        local_1c = 0xffffffff;
        sub_1405913a0(a1, ((uint64_t)(&local_1c)));
        a1->f0x14c_32 = ~local_1c;
    } else {
        if (a1->f0x155_8 != 0) {
            return;
        }
        if (__builtin_expect(!!(((uint8_t)v3 & 1) != 0), 0)) {
            sub_1405915b0(((struct s_14052fd40_0 *)(v1)), 0);
            v4 = a1->f0x14c_32 & 0xfffffffe;
            a1->f0x14c_32 = v4;
            v5 = v4;
        } else {
            v5 = v3;
        }
        if ((v5 & 0x20) != 0) {
            sub_140591b90(((struct s_14012c310_32 *)(a1)));
            a1->f0x14c_8 = a1->f0x14c_8 & 0xdf;
        }
    }
    return;
}

void sub_14530d870(struct s_14530d870_0 *a1, uint128_t a2)
{
    uint8_t v1;

    sub_140590d60(a1);
    v1 = a1->f0xcc_32;
    if ((v1 & 0x10) == 0) {
        sub_140590c90(a1, a2, 1); return;
    }
    if ((v1 & 0x40) != 0) {
        sub_1413cba40(a1); return;
    }
    return;
}

int8_t sub_14530d8d0(struct s_14530d8d0_0 *a1)
{
    uint8_t v1, v2, v3, v4, v5;
    uint8_t local_2b[3];
    uint8_t local_28[32];

    v1 = a1->f0x1348_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = (a1->f0x1348_8 >> 2) & 1;
        v2 = (a1->f0x1348_8 >> 1) & 1;
        *(uint8_t *)local_2b = (a1->f0x1348_8 & 3) != 0;
        *(uint8_t *)&local_2b[1] = v2;
        *(ptr_u *)&local_28[8] = (void *)sub_142a81110;
        *(uint8_t *)&local_2b[2] = v3;
        *(ptr_u *)local_28 = local_2b;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        *(ptr_u *)&local_28[16] = (void *)sub_142a81150;
        sub_14059b7b0(a1, ((uint64_t)(local_28)));
        v4 = atomic_xchg8((uint64_t)&a1->f0x1348_8, 0);
        v5 = v4;
    } else {
        v5 = v1;
    }
    return v5;
}

void sub_14530d960(struct s_14530d960_0 *a1, uint128_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6, v14;
    void *v4, *v8, *v10;
    uint8_t v7, v9, v12;
    struct s_14059cd00_0 *v11;
    bool v13;
    uint32_t local_5c;

    v1 = a1->f0x12e4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = NULL;
    v5 = v1;
    do {
        v6 = a1->f0x12f8_64 + v2;
        v7 = *(uint8_t *)v6;
        v8 = (void *)(a1->f0x12e8_64 + v3);
        v9 = v7 & 4;
        if (v4 != NULL) {
            if (v9 != 0) goto continue_b7;
            v10 = *(ptr_u *)v4;
            local_5c = v5;
            if (v10 != NULL) {
                v11 = ((struct s_14059cd00_0 *)(*(ptr_u *)v8));
                if (v11 != NULL) {
                    if ((uint8_t)sub_14059cd00(v11, v10) != 0) {
                        v5 = v5;
                        goto continue_b7;
                    }
                }
            }
            v12 = 0;
            v5 = v5;
        } else {
            v12 = v9;
        }
        v13 = v12 != 0;
        if (__builtin_expect(!!(((~v7 | v13) & 1) == 0), 0)) {
            v14 = sub_14530da50(((struct class_14619f340 *)(*(uint64_u *)v8)), a2);
            *(uint8_t *)v6 = (*(uint8_t *)v6 & 0xfe) | (uint8_t)v14;
            v5 = a1->f0x12e4_32;
        }
        if (!v13) {
            v8 = NULL;
        }
        v4 = v8;
    continue_b7:
        v2 = v2 + 1;
        v3 = v3 + 8;
    } while (v2 < v5);
    return;
}

uint64_t sub_14530da50(struct class_14619f340 *a1, uint128_t a2)
{
    uint128_t v1;
    struct s_14530da50_32 *v2, *v4;
    uint64_t v3, v6;
    uint8_t v5;

    v1 = v_eq32x4((uint128_t)a1->f0x148_64 & 0x8000000008, 0);
    if (__builtin_expect(!!(((uint8_t)(v1 >> 32) & 1) == 0), 0)) {
        sub_1405912c0(a1);
        a1->f0x14c_8 = a1->f0x14c_8 & 0x7f;
    }
    v2 = (struct s_14530da50_32 *)a1->f0x78_64;
    if (v2 != NULL) {
        sub_14530dbb0(v2);
    }
    v3 = (uint64_t)a1->vt->vf25;
    if (v3 == (uint64_t)sub_144e89130) {
    } else if (v3 == (uint64_t)class_1461a16d0__vf25) {
        class_1461a16d0__vf25((struct class_1461a16d0 *)a1);
    } else if (v3 != (uint64_t)class_14619f340__vf25) {
        ((fn_t)v3)(a1, a2);
    } else {
        class_14619f340__vf25(a1, a2);
    }
    v4 = (struct s_14530da50_32 *)a1->f0x78_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x18_16 != 0;
    }
    if (((uint8_t)v1 & 1) == 0) {
        v6 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    } else {
        v6 = ((uint64_t)v4 & 0xffffffffffffff00) | (((a1->f0x14c_32 != 0) & a1->f0x155_8) | v5);
    }
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

void class_1461a16d0__vf25(struct class_1461a16d0 *self)
{
    struct s_14530db60_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(self->f0x1e8_32 == 1), 0)) {
        sub_144ec8b40();
        v1 = (struct s_14530db60_32 *)sub_1406faeb0();
        v2 = *(uint32_u *)(v1->f0x20_64 + ((uint64_t)v1->f0x28_16 << 3) - 4);
        if (self->f0x1ec_32 != v2) {
            self->f0x1ec_32 = v2;
            ((struct class_1461a16d0 *)(self))->sub_1422c2ab0(); return;
        }
    }
    return;
}

void sub_14530dbb0(struct s_14530dbb0_0 *a1)
{
    uint16_t v1, v2, v6;
    void *v3;
    uint64_t v4, v5, v8;
    struct class_1461b4fa0 *v7;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    v6 = v1;
    do {
        v7 = ((struct class_1461b4fa0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v7 == NULL) goto continue_b6;
        if (v7->f0x3c_8 != 1 || v7->f0x3d_8 != 1) goto continue_b6;
        v8 = (uint64_t)v7->vt->vf7;
        if (v8 != (uint64_t)class_1461b4fa0__vf7) {
            ((fn_t)v8)(v7);
        } else {
            class_1461b4fa0__vf7(v7);
        }
        if (v6 == 1) {
            return;
        }
        v6 = v6 - 1;
    continue_b6:
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}

void class_1461b4fa0__vf7(struct class_1461b4fa0 *self)
{
    ((struct class_1461b4fa0 *)(self))->sub_14530df70(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(self->f0x30_64)))))); return;
}

void *sub_14530dc70(struct s_14530dc70_0 *a1)
{
    return (void *)a1->f0x10_64;
}

void sub_14530dc80(struct s_14530dc80_0 *a1, uint128_t a2)
{
    uint64_t v1, v11, v12, v19, v20;
    void *v2, *v3, *v7;
    struct s_14530dc80_1 *v4, *v5;
    uint32_t v6, v8, v9, v10, v14, v16, v17, v18;
    struct s_14530dc80_32 *v13;
    struct s_14530dc80_33 *v15;

    v1 = a1->f0x40_64;
    v2 = ((char *)((void *)a1)) + 8;
    v3 = ((char *)((void *)a1)) + 56;
    while (v1 != 0) {
        v4 = (struct s_14530dc80_1 *)a1->f0x30_64;
        if (v4 != NULL) {
            v4->f0x50_64 = 0;
            a1->f0x30_64 = v4->f0x50_64;
            v5 = (struct s_14530dc80_1 *)a1->f0x30_64;
            *(uint64_u *)(v5 == NULL ? (uint64_t)v3 : (uint64_t)v5 + 88) = 0;
            a1->f0x40_64 = v1 - 1;
        }
        ((fn_t)v4->f0x30_64)(((uint64_t)v4 + 15) & 0xfffffffffffffff0, 1);
        sub_14059bf40(((struct s_14059bf40_0 *)(v2)), ((struct s_14059bf40_1 *)(v4)));
        v1 = a1->f0x40_64;
    }
    a1->f0x790_8 = 1;
    v6 = a1->f0x778_32;
    v7 = (void *)a1->f0x780_64;
    v8 = v6 << 4;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v9 = 0;
    } else {
        v9 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) break;
            v10 = v9 + 1;
            if (v8 == v10) {
                v9 = v8;
                break;
            }
            v9 = v10;
        }
    }
    v11 = (uint64_t)(v9 >> 4) * 400;
    v12 = v11 + (v9 & 0xf) * 24;
    if (__builtin_expect(!!(v12 != (uint64_t)(v6 & 0xfffffff) * 400), 0)) {
        v13 = ((struct s_14530dc80_32 *)(((char *)(v7)) + (v12 + 16)));
        v14 = v8;
        do {
            v15 = (struct s_14530dc80_33 *)v13->f0x8_64;
            if (__builtin_expect(!!(v15 != NULL), 0)) {
                sub_140591bf0(v15, v11, a2);
                if ((uint8_t)sub_140591000(v15->f0x200_32, v15->f0x244_8) == 0) {
                    if (v9 == v14) {
                        v14 = v9;
                        goto continue_b22;
                    }
                    v9 = v9 + 1;
                    for (;;) {
                        if (v9 >= v14) {
                            if (v9 != v14) goto continue_14530ddc8;
                            v9 = v14;
                            goto continue_b22;
                        }
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) goto continue_b22;
                    continue_14530ddc8:
                        v9 = v9 + 1;
                    }
                }
                sub_14059c140(v15, 0);
            }
            if (__builtin_expect(!!(v9 != v14), 1)) {
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) goto L_b30;
                    v16 = v9 + 1;
                    v9 = v16;
                } while (v14 != v9);
                v9 = v14;
            }
        L_b30:
            sub_14059c7d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1912)), v9);
            v7 = (void *)a1->f0x780_64;
            v17 = a1->f0x778_32 << 4;
            if (v9 == v17) {
                v14 = v9;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) {
                        v14 = v17;
                        break;
                    }
                    v18 = v9 + 1;
                    if (v17 == v18) {
                        v14 = v17;
                        v9 = v14;
                        break;
                    }
                    v9 = v18;
                }
            }
        continue_b22:
            v11 = (uint64_t)(a1->f0x778_32 & 0xfffffff) * 400 + a1->f0x780_64;
            v19 = (uint64_t)(v9 >> 4) * 400 + (uint64_t)v7 + (uint64_t)(v9 & 0xf) * 24;
            v13 = (struct s_14530dc80_32 *)(v19 + 16);
        } while (v19 != v11);
        v20 = a1->f0x40_64;
        a1->f0x790_8 = 0;
        if (v20 != 0) {
            sub_145ea9fa0(((struct s_14059bf40_0 *)(v2))); return;
        }
    } else {
        a1->f0x790_8 = 0;
    }
    return;
}

void class_1461b4fa0::sub_14530df70(struct s_14050c330_0 *a2)
{
    uint32_t v1, v4, v14, v15, v16;
    void *v2;
    uint64_t v3, v5, v7, v9, v11, v18;
    uint128_t v6, v8;
    struct s_14059cab0_0 *v10;
    struct class_146568900 *v12, *v17;
    struct class_146597d80 *v13;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[52];

    v1 = this->f0xc8_32;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (__builtin_expect(!!(v1 != 1), 1)) {
            if (__builtin_expect(!!(v1 != 0), 1)) {
                return;
            }
            if ((uint8_t)sub_14530e1d0(((void *)(this->f0x78_64))) == 0) {
                return;
            }
            v2 = ((char *)((void *)this)) + 96;
            v3 = this->vt->vf21(this);
            v4 = this->f0xcf_8;
            *(uint64_u *)local_c0 = 0;
            v5 = (v4 << 4) + ((uint64_t)(uint8_t)v3 << 3);
            local_c8 = 0x3f8000003f800000;
            sub_140593ab0(a2, &local_d0);
            sub_14102d630(a2, local_c0, &local_c8);
            v6 = v_fmul32x4((uint128_t)local_c8, (uint128_t)local_d0);
            sub_14102d650(((struct s_140669d40_32 *)(this->f0x30_64)), ((struct s_140008a30_3 *)(&local_d8)));
            v7 = local_d8;
            v8 = v_shuffle32x4((uint128_t)*(uint64_u *)local_c0, (uint128_t)*(uint32_u *)local_c0, 0, 1, 5, 4);
            v9 = sub_144fc1290(1, ((void *)(this->f0xb8_64)));
            *(uint128_t *)local_b8 = v8;
            *(uint64_u *)&local_b8[16] = v7;
            *(uint64_u *)&local_b8[24] = v6;
            *(uint32_u *)&local_b8[32] = v9;
            *(uint64_u *)&local_b8[40] = 0x100000000;
            *(uint32_u *)&local_b8[48] = 1;
            *(uint32_u *)&local_b8[36] = (((uint32_t)(uint8_t)~(uint8_t)(v_fcmp_oeq32x4((uint128_t)v7, 0) & v_fcmp_oeq32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 1, 1, 3, 3), 0)) & 1) << 7) + v5 + 6;
            v10 = (struct s_14059cab0_0 *)sub_14076bf70(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))));
            v11 = sub_14059d3b0(((struct class_146568950 *)(v2)), ((struct s_14059d520_2 *)(local_b8)));
            v12 = (struct class_146568900 *)this->f0x78_64;
            v13 = (struct class_146597d80 *)this->f0x80_64;
            if (__builtin_expect(!!(v13 == NULL), 1)) {
                sub_14059cab0(v10, v12);
            } else {
                v14 = atomic_add32((uint64_t)&v13->f0x8_32, 1);
                sub_14059cab0(v10, v12);
                v15 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
                if (v15 == 1) {
                    v13->vt->vf1(v13);
                    v16 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
                    if (v16 == 1) {
                        v13->vt->vf2(v13);
                    }
                }
            }
            if ((uint8_t)v11 != 0) {
                this->f0xc8_32 = 1;
            }
        }
        if ((uint8_t)sub_14102d610(((struct class_146568900 *)(this->f0x78_64))) == 0) {
            return;
        }
        this->f0xc8_32 = 2;
        *(ptr_u *)local_b8 = (void *)&g_1461bb7f0;
        sub_140591110(a2, ((uint64_t)(local_b8)));
    }
    v17 = (struct class_146568900 *)this->f0x78_64;
    v18 = sub_14530e1e0(v17);
    if (__builtin_expect(!!(((uint8_t)sub_14530e1d0(v17) | (uint8_t)v18) == 0), 0)) {
        sub_14586f3d0(this);
    }
    return;
}

int8_t sub_14530e1d0(void *a1)
{
    return a1 == NULL;
}

int8_t sub_14530e1e0(struct class_146568900 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0xd0_32 < 2;
}

int8_t sub_14530e200(uint16_t a1)
{
    return !((a1 >> 10) & 1);
}

void sub_14530e210(struct s_14530e210_0 *a1, void *a2)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        sub_140591140(((void *)(a1->f0x0_64)), a1->f0x8_16, ((uint64_t)(a2))); return;
    }
    return;
}

void sub_14530e230(struct s_14530e230_0 *a1, void *a2, void *a3)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    for (; a1 != NULL; v1 = v_fmul32x4(v1, (uint128_t)a1->f0x108_64), a1 = ((struct s_14050c330_0 *)(a1->f0x70_64))) {
    }
    *(uint64_u *)a3 = v1;
    return;
}

void sub_14530e260(struct s_14530e260_0 *a1)
{
    uint128_t xmm9;
    uint128_t xmm7;
    int32_t v1, v3, v6, v34, v37;
    uint64_t v2, v4, v5, v16, v17, v19, v21, v40, v45, v46, v50, v51, v55, v56, v63, v66, v67, v68, v73,
        v83, v84, v86, v87, v88, v89, v95;
    void *v7, *v8, *v9, *v10, *v11, *v12, *v35, *v38, *v42, *v47, *v52, *v59, *v64, *v65, *v69, *v74,
        *v75;
    v256_t v13, v14, v15, v18, v20, v22, v23, v24, v27, v30, v31, v32, v33, v76, v81, v82, v90, v91, v93,
        v94, v96, v97, v99;
    uint128_t v25, v26, v28, v29, v39, v77, v78, v79, v80, v92, v98, v100;
    uint32_t v36, v43, v48, v53, v57, v58, v60, v61, v62, v70, v71, v72, v85;
    struct s_14530e260_33 *v41;
    bool v44, v49;
    struct s_14530e260_34 *v54;
    uint8_t local_c0[56];

    v1 = a1->f0x1314_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        *(v256_u *)&local_c0[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v2 = 0;
        v3 = 0x7fffffff;
        v4 = (int64_t)v1 + 6;
        v5 = 4;
        for (;;) {
            v6 = *(uint32_u *)(a1->f0x1318_64 + (v2 << 2));
            v7 = (void *)a1->f0x12e8_64;
            v8 = ((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3);
            v9 = ((char *)(v8)) + 8;
            v3 = v6 < v3 ? v6 : v3;
            memmove(v8, v9, ((uint64_t)(((char *)(v7)) + ((uint64_t)a1->f0x12e4_32 << 3) - (uint64_t)v9)));
            a1->f0x12e4_32 = a1->f0x12e4_32 - 1;
            v10 = (void *)a1->f0x12f8_64;
            v11 = ((char *)(v10)) + (uint32_t)v6;
            v12 = ((char *)(v11)) + 1;
            memmove(v11, v12, ((uint64_t)(((char *)(v10)) + a1->f0x12f4_32 - (uint64_t)v12)));
            v13 = *(v256_u *)&local_c0[24];
            a1->f0x12f4_32 = a1->f0x12f4_32 - 1;
            v14 = concat256_128(__clobbered_ymm9h, xmm9);
            v15 = v_eq32x8(v14, v14);
            v16 = v2 + 1;
            if (__builtin_expect(!!(v16 < (uint64_t)v1), 0)) {
                v17 = v4 & 0xfffffffffffffff8;
                v18 = zext256_64(~v2 + v1 - 1);
                v19 = a1->f0x1318_64 + v5;
                v20 = xor256(v13, v_shuffle64x4(v18, v18, 0, 0, 0, 0));
                v21 = 0;
                do {
                    v22 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
                    v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v13, or256(v22, v256(0x7, 0x6, 0x5, 0x4))), v20)), v_truncsats32to16x8(v_sgt64x4(xor256(v13, or256(v22, v256(0x3, 0x2, 0x1, 0x0))), v20)));
                    v24 = xor256(v15, v_shuffle64x4(v23, v23, 0, 2, 1, 3));
                    v25 = ((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24));
                    v26 = v_shuffle32x4(v25, v25, 0, 2, 1, 3);
                    v27 = v_shl32x8(v_zext16to32x8(v26), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   v19,   v21,   trunc128_256(v27),   extract128_256(v27, 128),   &v28,   &v29);
                    v30 = concat256_128(v28, v29);
                    v31 = v_add32x8(v15, v30);
                    v32 = xor256(v15, v_sgt32x8(v_shuffle32x8(zext256_32((uint32_t)v6), zext256_32((uint32_t)v6), 0, 0, 0, 0, 0, 0, 0, 0), v30));
                    v33 = v_shl32x8(v_zext16to32x8(v26 & (((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32)))), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v19,   v21,   trunc128_256(v33),   trunc128_256(v31),   extract128_256(v33, 128),   extract128_256(v31, 128));
                    v21 = v21 + 8;
                } while (v17 != v21);
            }
            v4 = v4 - 1;
            v5 = v5 + 4;
            if (v16 == (uint64_t)v1) {
                xmm7 = u128(0x5, 0x4);
                break;
            }
            v2 = v16;
            xmm9 = trunc128_256(v15);
        }
    } else {
        v3 = 0x7fffffff;
    }
    a1->f0x1314_32 = 0;
    v34 = a1->f0x12e4_32 - 1;
    if (__builtin_expect(!!(v34 >= v3), 0)) {
        v35 = (void *)a1->f0x12e8_64;
        v36 = v34;
        for (;;) {
            *(uint32_u *)(*(uint64_u *)(((char *)(v35)) + ((uint64_t)v36 << 3)) + 304) = v36;
            v37 = v36 - 1;
            if (v37 < v3) break;
            v36 = v37;
        }
    }
    if (__builtin_expect(!!(a1->f0x1304_32 == 0), 1)) {
        a1->f0x1304_32 = 0;
        return;
    }
    v38 = ((char *)((void *)a1)) + 24;
    v39 = v_eq32x4(xmm7, xmm7);
    *(ptr_u *)&local_c0[8] = ((char *)((void *)a1)) + 4832;
    *(ptr_u *)&local_c0[16] = ((char *)((void *)a1)) + 4848;
    *(v256_u *)&local_c0[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v40 = 0;
    for (;;) {
        v41 = ((struct s_140150f90_33 *)(*(ptr_u *)(a1->f0x1308_64 + (v40 << 3))));
        v42 = (void *)v41->f0x70_64;
        if (__builtin_expect(!!(v42 == NULL || v42 == v38), 0)) {
            sub_140092750(local_c0, ((uint64_t)(v41)));
            v43 = a1->f0x12e4_32;
            v44 = v43 != a1->f0x12e0_32;
            if (!v44) {
                if (v43 <= 1) {
                    v45 = v43 + 1;
                    goto L_b45;
                }
            }
            if (__builtin_expect(!!(v44), 1)) {
                v46 = v43;
            } else {
                v45 = (v43 > 1 ? v43 >> 1 : 1) + v43;
            L_b45:
                sub_14066b6e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_c0[8])), v45);
                v46 = a1->f0x12e4_32;
            }
            v47 = (void *)a1->f0x12e8_64;
            a1->f0x12e4_32 = v46 + 1;
            *(uint64_u *)(((char *)(v47)) + ((uint64_t)(uint32_t)v46 << 3)) = *(uint64_u *)local_c0;
            sub_1405912e0(local_c0);
            v48 = a1->f0x12f4_32;
            v49 = v48 != a1->f0x12f0_32;
            if (!v49) {
                if (v48 <= 1) {
                    v50 = v48 + 1;
                    goto L_b49;
                }
            }
            if (__builtin_expect(!!(v49), 1)) {
                v51 = v48;
            } else {
                v50 = (v48 > 1 ? v48 >> 1 : 1) + v48;
            L_b49:
                sub_14059c6e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_c0[16])), v50);
                v51 = a1->f0x12f4_32;
            }
            v52 = (void *)a1->f0x12f8_64;
            a1->f0x12f4_32 = v51 + 1;
            *(uint8_t *)(((char *)(v52)) + (uint32_t)v51) = *(uint8_t *)local_c0;
            v53 = a1->f0x12e4_32 - 1;
            *(uint32_u *)(*(uint64_u *)(a1->f0x12e8_64 + ((uint64_t)v53 << 3)) + 304) = v53;
        } else {
            v54 = (struct s_14530e260_34 *)sub_140591360(v42);
            if ((int32_t)v54->f0x130_32 >= 0) {
                v55 = sub_1405912d0(v54->f0x16c_32, ((void *)(v54->f0x170_64)), v41);
                v56 = sub_1405912f0(v54, (uint32_t)v55);
                v57 = v54->f0x130_32;
                v58 = (uint32_t)v56 + (uint64_t)v57 + 1;
                sub_140092750(local_c0, ((uint64_t)(v41)));
                v59 = (void *)a1->f0x12e8_64;
                v60 = a1->f0x12e0_32;
                v61 = a1->f0x12e4_32;
                if (v61 != v58) {
                    if (__builtin_expect(!!(v61 == v60), 0)) {
                        v62 = v61 >> 1;
                        ((void (*)(FD_ANYARGS))sub_14066b6e0)(*(uint64_u *)&local_c0[8], (v61 > 1 ? v62 : 1) + v61, (uint8_t)v62);
                        v59 = (void *)a1->f0x12e8_64;
                        v63 = a1->f0x12e4_32;
                    } else {
                        v63 = v61;
                    }
                    v64 = ((char *)(v59)) + (v63 << 3);
                    v65 = ((char *)(v59)) + ((uint64_t)v58 << 3);
                    v66 = (uint64_t)v64 - (uint64_t)v65 - 8;
                    *(uint64_u *)v64 = *(uint64_u *)(((char *)(v59)) + ((uint64_t)((uint32_t)v63 - 1) << 3));
                    memmove(((char *)(v64)) - v66, v65, v66);
                    a1->f0x12e4_32 = a1->f0x12e4_32 + 1;
                    *(uint64_u *)v65 = *(uint64_u *)local_c0;
                } else {
                    if (v61 == v60) {
                        sub_14066b6e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_c0[8])), (v58 < 2 ? 1 : v58 >> 1) + v58);
                        v67 = a1->f0x12e4_32;
                        v59 = (void *)a1->f0x12e8_64;
                        v68 = v67;
                    } else {
                        v67 = v58;
                        v68 = v61;
                    }
                    a1->f0x12e4_32 = (uint32_t)v67 + 1;
                    *(uint64_u *)(((char *)(v59)) + (v68 << 3)) = *(uint64_u *)local_c0;
                }
                sub_1405912e0(local_c0);
                v69 = (void *)a1->f0x12f8_64;
                v70 = a1->f0x12f0_32;
                v71 = a1->f0x12f4_32;
                if (v71 != v58) {
                    if (v71 == v70) {
                        v72 = v71 >> 1;
                        ((void (*)(FD_ANYARGS))sub_14059c6e0)(*(uint64_u *)&local_c0[16], (v71 > 1 ? v72 : 1) + v71, (uint8_t)v72);
                        v73 = a1->f0x12f4_32;
                        v69 = (void *)a1->f0x12f8_64;
                    } else {
                        v73 = v71;
                    }
                    v74 = ((char *)(v69)) + v58;
                    v75 = ((char *)(v69)) + v73;
                    *(uint8_t *)v75 = *(uint8_t *)(((char *)(v69)) + ((uint32_t)v73 - 1));
                    memmove(((char *)(v74)) + 1, v74, ((uint64_t)(((char *)(v75)) + ~(uint64_t)v74)));
                    v76 = *(v256_u *)&local_c0[24];
                    a1->f0x12f4_32 = a1->f0x12f4_32 + 1;
                    *(uint8_t *)v74 = *(uint8_t *)local_c0;
                    v77 = trunc128_256(v76);
                    v78 = extract128_256(v76, 128);
                    v79 = u128(0x1, 0x0);
                    v80 = u128(0x3, 0x2);
                } else {
                    v81 = *(v256_u *)&local_c0[24];
                    if (__builtin_expect(!!(v71 == v70), 1)) {
                        sub_14059c6e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_c0[16])), (v58 < 2 ? 1 : v58 >> 1) + v58);
                        v82 = *(v256_u *)&local_c0[24];
                        v83 = a1->f0x12f4_32;
                        v69 = (void *)a1->f0x12f8_64;
                        v84 = v83;
                        v77 = trunc128_256(v82);
                        v78 = extract128_256(v82, 128);
                    } else {
                        v83 = v58;
                        v84 = v71;
                        v77 = trunc128_256(v81);
                        v78 = extract128_256(v81, 128);
                    }
                    a1->f0x12f4_32 = (uint32_t)v83 + 1;
                    *(uint8_t *)(((char *)(v69)) + v84) = *(uint8_t *)local_c0;
                    v79 = u128(0x1, 0x0);
                    v80 = u128(0x3, 0x2);
                }
                v85 = a1->f0x12e4_32;
                if (v58 < v85) {
                    v86 = v85 - (uint64_t)v58;
                    v87 = (uint32_t)v56 + v57;
                    v88 = (v86 + 3) & 0xfffffffffffffffc;
                    v89 = a1->f0x12e8_64 + ((uint64_t)v58 << 3) + 24;
                    v90 = zext256_64(v86 - 1);
                    v91 = v_shuffle64x4(v90, v90, 0, 0, 0, 0);
                    v92 = trunc128_256(v91) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v93 = concat256_128(v78, v77);
                    v94 = xor256(v91, v93);
                    v95 = 0;
                    do {
                        v96 = v_shuffle64x4(zext256_64(v95), zext256_64(v95), 0, 0, 0, 0);
                        if (__builtin_expect(!!(((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v96) ^ u128(0x8000000000000000, 0x8000000000000000), v92) & 1) != 0), 0)) {
                            *(uint32_u *)(*(uint64_u *)(v89 + (v95 << 3) - 24) + 304) = v87 + v95 + 1;
                        }
                        v97 = or256(v96, concat256_128(v80, v79));
                        v98 = v_sgt64x2(trunc128_256(v97) ^ u128(0x8000000000000000, 0x8000000000000000), v92);
                        if (((uint8_t)((v_shuffle32x4(v98, v98, 2, 2, 2, 2) ^ v39) >> 32) & 1) != 0) {
                            *(uint32_u *)(*(uint64_u *)(v89 + (v95 << 3) - 16) + 304) = v87 + v95 + 2;
                        }
                        v99 = v_sgt64x4(xor256(v97, v93), v94);
                        v100 = extract64_256(v99, 128);
                        if (((uint8_t)((v_shuffle64x2(v100, v100, 0, 0) ^ v39) >> 64) & 1) != 0) {
                            *(uint32_u *)(*(uint64_u *)(v89 + (v95 << 3) - 8) + 304) = v87 + v95 + 3;
                        }
                        if (((uint8_t)((v_shuffle32x4(extract128_256(v99, 128), extract128_256(v99, 128), 2, 2, 2, 2) ^ v39) >> 96) & 1) != 0) {
                            *(uint32_u *)(*(uint64_u *)(v89 + (v95 << 3)) + 304) = v87 + v95 + 4;
                        }
                        v95 = v95 + 4;
                    } while (v88 != v95);
                }
            }
        }
        v40 = v40 + 1;
        if (v40 >= a1->f0x1304_32) break;
    }
    a1->f0x1304_32 = 0;
    return;
}
