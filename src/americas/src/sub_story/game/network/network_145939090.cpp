#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145939090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abcf20.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140baa9f0.h"
#include "americas/src/sub_story/game/task/ai_140fe6160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/audio/audio_14128ddb0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/scene/scene_141550660.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"
#include "americas/src/sub_story/game/audio/audio_14181cc30.h"
#include "americas/src/sub_story/game/script/script_14196aa80.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/network/network_141b3e290.h"
#include "americas/src/sub_story/game/network/network_141b3e2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6a60.h"
#include "americas/src/sub_story/game/streaming/streaming_141c568d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c569a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56a90.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1426c9f50.h"
#include "americas/src/sub_story/game/streaming/streaming_142f21da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14472ec70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145939870.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7d10.h"

void sub_145939090(struct class_146670a50 *a1)
{
    struct s_1452dfc40_1 *v1;
    struct s_145939090_32 *v2;
    struct s_141c569a0_0 *v3;
    struct s_145939090_33 *v4;
    struct s_145939090_34 *v5;
    uint8_t v6;
    uint8_t local_19;

    if ((uint8_t)sub_141bf6a60(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x3e8_8) != 0) {
        return;
    }
    v1 = (struct s_1452dfc40_1 *)sub_145939630(a1);
    if (v1 != NULL) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0);
    }
    v2 = (struct s_145939090_32 *)a1->f0x10_64;
    v3 = (struct s_141c569a0_0 *)sub_141b3e290(v2->f0x9c_32);
    v4 = (struct s_145939090_33 *)sub_141c56a90(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v4 != NULL) {
        v5 = (struct s_145939090_34 *)v4->f0x6120_64;
        if (v5 != NULL && (v5->f0x60_8 & 0x40) != 0) {
            sub_145939160(v3, v2, __noarg);
        }
    }
    sub_141c569a0(v3, v2);
    sub_141c56b70(v3, &local_19, ((void *)(a1->f0x10_64)));
    v6 = local_19;
    if (a1->f0x400_8 != v6) {
        a1->f0x400_8 = v6;
    }
    sub_140b90060(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 328)));
    a1->f0x150_16 = 0;
    return;
}

void sub_145939160(struct s_145939160_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v4;
    uint8_t v3;
    uint8_t local_88[48];
    uint8_t local_58[50];

    if (__builtin_expect(!!((uint8_t)sub_141c568d0(a1, ((uint64_t)(a2)), (a3 & 0xffffffffffffff00) | 32, 0) == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_147effe30)));
        if ((int32_t)a1->f0x1b4_32 <= 19) {
            ((struct class_1463a4328 *)((struct class_1463a4328 *)local_88))->ctor_2(((uint64_t)(a2)), 32);
            v1 = a1->f0x1b4_32;
            a1->f0x1b4_32 = v1 + 1;
            v2 = ((char *)((void *)a1)) + (uint64_t)v1 * 104;
            ((struct class_1463a4328 *)((struct class_1463a4328 *)((uint64_t)v2 + 440)))->ctor();
            sub_140baa9f0(((struct s_1400ff690_0 *)(((char *)(v2)) + 488)), ((struct s_1401b6170_1 *)(local_58)));
            v3 = *(uint8_t *)&local_58[40];
            v4 = ((char *)(v2)) + 528;
            if (*(uint8_t *)v4 != v3) {
                *(uint8_t *)v4 = v3;
            }
            *(uint16_u *)(((char *)(v2)) + 536) = *(uint16_u *)&local_58[48];
            a1->f0x1560_8 = a1->f0x1560_8 + 1;
            a1->f0x1440_8 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147effe30)));
    } else {
        a1->f0x1440_8 = 1;
    }
    return;
}

void sub_145939230(void *a1, struct s_145939230_1 *a2, uint64_t a3, uint8_t a4)
{
    uint8_t v1, v2;
    void *v3, *v4, *v5, *v6, *v7, *v8;

    if (a4 != 0) {
        sub_145939260(a1, a2);
        a3 = (uint32_t)a3;
    }
    v1 = a2->f0x58_8;
    v2 = v1 | (uint8_t)a3;
    if (v1 != v2) {
        a2->f0x58_8 = v2;
    }
    if (((uint8_t)a3 & 1) != 0) {
        v3 = ((char *)(a1)) + 5352;
        *(uint8_t *)v3 = *(uint8_t *)v3 + 1;
    }
    if (((uint8_t)a3 & 2) != 0) {
        v4 = ((char *)(a1)) + 5400;
        *(uint8_t *)v4 = *(uint8_t *)v4 + 1;
    }
    if (__builtin_expect(!!(((uint8_t)a3 & 4) != 0), 0)) {
        v5 = ((char *)(a1)) + 5424;
        *(uint8_t *)v5 = *(uint8_t *)v5 + 1;
    }
    if (((uint8_t)a3 & 8) != 0) {
        v6 = ((char *)(a1)) + 5376;
        *(uint8_t *)v6 = *(uint8_t *)v6 + 1;
    }
    if (((uint8_t)a3 & 0x10) != 0) {
        v7 = ((char *)(a1)) + 5448;
        *(uint8_t *)v7 = *(uint8_t *)v7 + 1;
    }
    if (((uint8_t)a3 & 0x20) != 0) {
        v8 = ((char *)(a1)) + 5472;
        *(uint8_t *)v8 = *(uint8_t *)v8 + 1;
    }
    return;
}

void sub_145939260(void *a1, struct s_145939260_1 *a2)
{
    uint8_t v1, v3;
    void *v2, *v4, *v5, *v6, *v7, *v8;

    v1 = a2->f0x58_8;
    if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
        v2 = ((char *)(a1)) + 5352;
        *(uint8_t *)v2 = *(uint8_t *)v2 - 1;
        v3 = a2->f0x58_8;
    } else {
        v3 = v1;
    }
    if ((v3 & 2) != 0) {
        v4 = ((char *)(a1)) + 5400;
        *(uint8_t *)v4 = *(uint8_t *)v4 - 1;
        v3 = a2->f0x58_8;
    }
    if ((v3 & 4) != 0) {
        v5 = ((char *)(a1)) + 5424;
        *(uint8_t *)v5 = *(uint8_t *)v5 - 1;
        v3 = a2->f0x58_8;
    }
    if (__builtin_expect(!!((v3 & 8) != 0), 0)) {
        v6 = ((char *)(a1)) + 5376;
        *(uint8_t *)v6 = *(uint8_t *)v6 - 1;
        v3 = a2->f0x58_8;
    }
    if (__builtin_expect(!!((v3 & 0x10) != 0), 0)) {
        v7 = ((char *)(a1)) + 5448;
        *(uint8_t *)v7 = *(uint8_t *)v7 - 1;
        v3 = a2->f0x58_8;
    }
    if ((v3 & 0x20) != 0) {
        v8 = ((char *)(a1)) + 5472;
        *(uint8_t *)v8 = *(uint8_t *)v8 - 1;
        v3 = a2->f0x58_8;
    }
    if (v3 != 0) {
        a2->f0x58_8 = 0;
    }
    return;
}

void sub_145939330(struct class_146670a50 *a1)
{
    struct s_145939330_33 *v1;
    struct s_145939330_34 *v2;
    struct s_141c56b70_0 *v3;
    uint8_t v4;
    uint8_t local_19;

    if (__builtin_expect(!!((uint8_t)sub_141bf6a60(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x3e8_8) != 0), 0)) {
        sub_144732b90(a1); return;
    }
    sub_14181ce00(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((char *)((void *)a1)) + 1088);
    if (a1->f0x68_32 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7); return;
    }
    if (__builtin_expect(!!(a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7); return;
    }
    if ((a1->f0x400_8 & 0x20) == 0) {
        sub_145939420(a1); return;
    }
    v1 = (struct s_145939330_33 *)sub_141c56a90(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_145939420(a1); return;
    }
    v2 = (struct s_145939330_34 *)v1->f0x6120_64;
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x60_8 & 0x40) == 0), 0)) {
        v3 = (struct s_141c56b70_0 *)sub_141b3e290(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v3 != NULL) {
            sub_142f22d60(v3, ((void *)(a1->f0x10_64)));
            sub_141c56b70(v3, &local_19, ((void *)(a1->f0x10_64)));
            v4 = local_19;
            if (a1->f0x400_8 != v4) {
                a1->f0x400_8 = v4;
            }
        }
    }
    sub_145939420(a1); return;
}

void sub_145939420(struct class_146670a50 *a1)
{
    struct s_145939420_32 *v1;
    uint64_t v2, v4, v6, v9, v10;
    int32_t v3, v5, v8;
    struct s_145939420_33 *v7;
    struct class_1463425e0 *v11;
    uint8_t local_3f8[32];
    uint8_t local_3d8[16];
    uint8_t local_3c8[652];

    if (__builtin_expect(!!((uint8_t)sub_1459395d0(a1) != 0), 1)) {
        return;
    }
    v1 = (struct s_145939420_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1451540e0(v1->f0x9c_32, 1) != 0) {
        return;
    }
    if ((uint8_t)sub_140668f60(v1, 0) == 0) {
        return;
    }
    if ((uint8_t)sub_140abcf20(v1, 0) != 0) {
        if ((uint8_t)sub_1419dd470(v1->f0x9c_32) != 0) {
            return;
        }
    }
    v2 = ((uint64_t)(sub_1451cada0(v1->f0x9c_32)));
    if (v2 != 0) {
        *(uint32_u *)local_3d8 = 0x1000000;
        *(uint16_u *)&local_3d8[4] = 0;
        *(uint64_u *)&local_3d8[8] = 0x100000002;
        sub_140407090(((struct s_140407090_0 *)(v2 + 5136)), 1, 1, ((struct s_140407090_3 *)(local_3d8)));
    }
    v3 = a1->f0x68_32;
    if (v3 >= 1) {
        v4 = (int64_t)v3 + 1;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
            if (v6 != 0) {
                *(uint64_u *)(local_3f8 + ((int64_t)v5 << 3) + 48) = v6;
                v5 = v5 + 1;
            }
            v4 = v4 - 1;
        } while (v4 > 1);
        while (v5 != 0) {
            v7 = ((struct s_145939420_33 *)(*(ptr_u *)(local_3f8 + ((int64_t)v5 << 3) + 40)));
            if ((v7->f0xd0_32 & 0x7ff) == 18) {
                if (v7->f0x3e8_32 == 8225) {
                    return;
                }
                v7->f0x3e8_32 = 8225;
                return;
            }
            v8 = v7->f0x68_32;
            v5 = v5 - 1;
            if (v8 < 1) continue;
            v9 = (int64_t)v8 + 1;
            do {
                v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
                if (v10 != 0) {
                    *(uint64_u *)(local_3f8 + ((int64_t)v5 << 3) + 48) = v10;
                    v5 = v5 + 1;
                }
                v9 = v9 - 1;
            } while (v9 > 1);
        }
    }
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
    if (*(uint8_t *)&local_3c8[624] == 0) {
        *(uint8_t *)&local_3c8[624] = 1;
    }
    if (*(uint32_u *)&local_3c8[648] != 8225) {
        *(uint32_u *)&local_3c8[648] = 8225;
    }
    v11 = (struct class_1463425e0 *)sub_14130ca10();
    if (v11 != NULL) {
        ((struct class_1463425e0 *)(v11))->ctor(((struct s_141416500_1 *)(local_3c8)));
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 1);
    return;
}

int8_t sub_1459395d0(struct class_146670a50 *a1)
{
    struct s_1459395d0_32 *v1;
    struct s_1459395d0_33 *v2;
    uint64_t v3;

    v1 = (struct s_1459395d0_32 *)a1->f0x10_64;
    v2 = (struct s_1459395d0_33 *)sub_141b3e2c0(v1->f0x9c_32);
    if (v2 != NULL && v2->f0x2b58_32 == 1) {
        if ((uint8_t)sub_140a42340(v1, 0, 1, 0) != 0) {
            v3 = sub_140fe6160(((struct class_1462e6510 *)(a1->f0x10_64)));
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void *sub_145939630(struct class_146670a50 *a1)
{
    struct s_145939630_34 *v1;
    struct s_145939630_36 *v2;
    struct s_145939630_35 *v3;
    struct s_145939630_37 *v4;
    uint64_t v5, v6, v8, v9;
    uint32_t v7, v12, v13;
    struct s_145939630_40 *v10;
    bool v11;

    v1 = (struct s_145939630_34 *)sub_141c56a90(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v3 = (struct s_145939630_35 *)v1->f0x6120_64;
        v2 = (struct s_145939630_36 *)sub_14130ca10();
        if (v2 != NULL) {
            ((struct class_14652e0f0 *)((struct class_14652e0f0 *)v2))->ctor(((struct s_1400016d0_33 *)(v1)));
        }
        v4 = (struct s_145939630_37 *)sub_141b3e2c0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v4 != NULL && v4->f0x2b58_32 == 1) {
            sub_141550660(v2, sub_1451ad2b0(v4->f0x2a78_32));
        }
        v5 = sub_145939870(a1);
        v6 = sub_1459395d0(a1);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v6 = (uint32_t)v6;
        }
        if (v3 == NULL) {
            v7 = 0x404000;
        } else {
            v7 = ((uint64_t)(((uint32_t)v3->f0x60_8 >> 5) & 1) << 3) + 0x404000;
        }
        v8 = (uint32_t)(uint8_t)v6 << 15;
        v9 = (uint32_t)(uint8_t)v5 << 22;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v2->f0x850_8 = v2->f0x850_8 | 0xf;
        v10 = (struct s_145939630_40 *)sub_141b3e290(*(uint32_u *)(a1->f0x10_64 + 156));
        v11 = v1->f0x6138_64 == 0;
        if (__builtin_expect(!!(v11 && (v10->f0x15b0_8 & 8) != 0), 0)) {
            v2->f0x5f4_32 = 0x3f800000;
            v2->f0x614_32 = 0x3f800000;
            v2->f0x654_32 = 0x3f800000;
            v2->f0x674_32 = 0x3f800000;
            v12 = (uint32_t)(v8 + v9 + 0x10880) | 0x8004000;
            v13 = v12 | 0x10000000;
        } else {
            v13 = v8 + v9 + 0x8010880;
            v2->f0x5f4_32 = 0x3f800000;
            v2->f0x614_32 = 0x40a00000;
            v2->f0x654_32 = 0x3f800000;
            v2->f0x674_32 = 0x40a00000;
            v2->f0x6d4_32 = 0x41200000;
            v2->f0x6f4_32 = 0x41700000;
            v2->f0x694_32 = 0x41a00000;
            v2->f0x6b4_32 = 0x41c80000;
            if (__builtin_expect(!!(v11), 0)) {
                v13 = v13 | 0x10000000;
            } else {
                v7 = v7 | 0x201000;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2->f0x838_32 = v2->f0x838_32 | v13;
        v2->f0x83c_32 = v2->f0x83c_32 | v7;
    }
    return (void *)v2;
}
