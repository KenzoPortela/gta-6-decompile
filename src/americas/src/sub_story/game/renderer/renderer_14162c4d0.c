#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14162c4d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_14059d080.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03910.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/audio/audio_1411db8b0.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void class_146748cd0__vf16(uint64_t a1, uint64_t a2, struct s_14162c4d0_2 *a3, uint64_t a4)
{
    struct s_14162c4d0_32 *v1;
    struct s_14162c4d0_36 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_14162c4d0_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_14162c560(*(uint64_u *)(v1->f0x28_64 + 152), *(uint64_u *)(v1->f0x40_64 + 72), &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140f03990(&local_10);
        return;
    }
    v2 = (struct s_14162c4d0_36 *)local_10;
    v3 = *(ptr_u *)&local_28[16];
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140f03990(local_28);
    sub_140f03990(&local_10);
    return;
}

void sub_14162c560(struct s_140d04910_0 *a1, uint64_t a2, void *a3)
{
    struct s_14162c560_32 *v1;
    double v2, v3, v4, v5;
    float v6, v7, v8, v9;
    struct s_14162c560_33 *v10;
    uint32_t v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t local_130;
    uint8_t local_128[24];
    uint8_t local_108[24];
    uint8_t local_e8[24];
    uint8_t local_c8[24];
    uint8_t local_a8[24];
    uint8_t local_88[24];
    uint8_t local_68[24];
    uint8_t local_48[24];

    *(uint64_u *)&local_128[8] = 0;
    *(uint64_u *)&local_108[8] = 0;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_68[8] = 0;
    local_130 = 0;
    *(uint64_u *)&local_48[8] = 0;
    v1 = (struct s_14162c560_32 *)sub_14059d080(a2);
    v2 = (double)v1->f0x0_f32;
    *(uint32_u *)local_128 = 4;
    *(double_u *)&local_128[16] = v2;
    v3 = (double)v1->f0x4_f32;
    *(uint32_u *)local_108 = 4;
    *(double_u *)&local_108[16] = v3;
    v4 = (double)v1->f0x8_f32;
    *(uint32_u *)local_e8 = 4;
    *(double_u *)&local_e8[16] = v4;
    v5 = (double)v1->f0xc_f32;
    *(uint32_u *)local_c8 = 4;
    *(double_u *)&local_c8[16] = v5;
    v6 = 255.0f * v1->f0x10_f32;
    *(uint32_u *)local_a8 = 4;
    *(double_u *)&local_a8[16] = (double)v6;
    v7 = 255.0f * v1->f0x14_f32;
    *(uint32_u *)local_88 = 4;
    *(double_u *)&local_88[16] = (double)v7;
    v8 = 255.0f * v1->f0x18_f32;
    *(uint32_u *)local_68 = 4;
    *(double_u *)&local_68[16] = (double)v8;
    v9 = 255.0f * v1->f0x1c_f32;
    *(uint32_u *)local_48 = 4;
    *(double_u *)&local_48[16] = (double)v9;
    sub_140d04910(a1, &local_130, *(uint64_u *)sub_14162c870(a1), 8, local_128);
    v10 = (struct s_14162c560_33 *)local_130;
    if (v10 != NULL) {
        v10->f0x8_32 = (v10->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140f03990(a3);
    *(ptr_u *)a3 = v10;
    v11 = *(uint32_u *)local_48;
    if ((v11 & 0x1e) > 9) {
        if ((v11 >> 9) & 1) {
            sub_141a1bbd0(local_48);
        } else {
            sub_145282af0(local_48);
        }
    }
    v12 = *(uint32_u *)local_68;
    if ((v12 & 0x1e) > 9) {
        if ((v12 >> 9) & 1) {
            sub_141a1bbd0(local_68);
        } else {
            sub_145282af0(local_68);
        }
    }
    v13 = *(uint32_u *)local_88;
    if ((v13 & 0x1e) > 9) {
        if ((v13 >> 9) & 1) {
            sub_141a1bbd0(local_88);
        } else {
            sub_145282af0(local_88);
        }
    }
    v14 = *(uint32_u *)local_a8;
    if ((v14 & 0x1e) > 9) {
        if ((v14 >> 9) & 1) {
            sub_141a1bbd0(local_a8);
        } else {
            sub_145282af0(local_a8);
        }
    }
    v15 = *(uint32_u *)local_c8;
    if ((v15 & 0x1e) > 9) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(local_c8);
        } else {
            sub_145282af0(local_c8);
        }
    }
    v16 = *(uint32_u *)local_e8;
    if ((v16 & 0x1e) > 9) {
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(local_e8);
        } else {
            sub_145282af0(local_e8);
        }
    }
    v17 = *(uint32_u *)local_108;
    if ((v17 & 0x1e) > 9) {
        if ((v17 >> 9) & 1) {
            sub_141a1bbd0(local_108);
        } else {
            sub_145282af0(local_108);
        }
    }
    v18 = *(uint32_u *)local_128;
    if ((v18 & 0x1e) > 9) {
        if ((v18 >> 9) & 1) {
            sub_141a1bbd0(local_128);
        } else {
            sub_145282af0(local_128);
        }
    }
    sub_140f03990(&local_130);
    return;
}

void *sub_14162c870(struct s_14162c870_0 *a1)
{
    struct s_141126d90_0 *v1;
    uint64_t v2, v4, v6;
    uint8_t v3;
    struct s_14162c870_32 *v5;
    uint8_t local_88[59];
    uint8_t local_4d[29];
    uint8_t local_30[16];

    if (a1->f0x330_64 != 0) {
        return (void *)a1 + 816;
    }
    v1 = (struct s_141126d90_0 *)a1->f0x1c8_64;
    *(uint64_u *)&local_88[42] = 0xfadbf8f4f0f2c5af;
    *(uint64_u *)&local_88[50] = 0x90fc00fcf2fef8ea;
    *(uint64_u *)&local_88[32] = 0xe3e4aae3eddae4dd;
    *(uint64_u *)&local_88[40] = 0xf8f4f0f2c5afedee;
    *(uint8_t *)&local_88[58] = 1;
    v2 = 0;
    v3 = 137;
    do {
        v4 = (uint64_t)local_88 + v2;
        *(uint8_t *)(v4 + 59) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 26);
    *(ptr_u *)local_30 = local_4d;
    *(uint64_u *)&local_30[8] = strlen(local_4d);
    v5 = (struct s_14162c870_32 *)sub_1411db8b0(a1, local_30, v1);
    if (a1->f0x330_64 != (uint64_t)v5) {
        if (v5 != NULL) {
            v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_141213e30((void *)a1 + 816);
        a1->f0x330_64 = (uint64_t)v5;
    }
    if (*(uint8_t *)&local_88[58] == 1) {
        v6 = 0xffffffffffffffe6;
        do {
            *(uint8_t *)(local_88 + v6 + 85) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    return (void *)a1 + 816;
}
