#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14191d540.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03910.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/network/network_14191d720.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_14191d540(uint64_t a1, struct s_14191d540_1 *a2, struct s_14191d540_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14191d540_32 *v1;
    struct s_14191d5e0_0 *v2;
    struct s_14191d5e0_2 *v3;
    uint8_t v4, v5;
    struct s_14191d540_33 *v6;
    struct s_14191d540_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_14191d540_32 *)a6;
    v2 = (struct s_14191d5e0_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (struct s_14191d5e0_2 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_14191d5e0(v2, local_18, v3);
        v6 = *(ptr_u *)&local_30[8];
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_140f03990(local_18);
        return;
    }
    v7 = *(ptr_u *)local_18;
    v8 = *(ptr_u *)&local_30[16];
    *(ptr_u *)local_30 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_140f03990(local_30);
    sub_140f03990(local_18);
    return;
}

void sub_14191d5e0(struct s_14191d5e0_0 *a1, void *a2, struct s_14191d5e0_2 *a3)
{
    struct s_14191d5e0_33 *v1;
    struct s_14191d5e0_35 *v2;
    uint32_t v3, v8, v9;
    double v4, v5, v6, v7;
    uint8_t local_59[1];
    uint8_t local_58[24];
    uint8_t local_38[24];

    if (a3 == NULL) {
        v1 = *(ptr_u *)(a1->f0x28_64 + 152);
        sub_1417f52e0(local_58, 1009, *(uint64_u *)(v1->f0x10_64 + 536));
        sub_1445df7b0(v1, local_58);
        v2 = *(ptr_u *)&local_58[8];
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = a3->f0x40_f64;
        v5 = a3->f0x48_f64;
        v6 = f64_fma(v5, a1->f0x50_f64, f64_fma(v4, a1->f0x40_f64, a1->f0x60_f64));
        *(uint32_u *)local_58 = 4;
        *(uint64_u *)&local_58[8] = 0;
        *(double_u *)&local_58[16] = v6;
        v7 = f64_fma(v5, a1->f0x58_f64, f64_fma(v4, a1->f0x48_f64, a1->f0x68_f64));
        *(uint32_u *)local_38 = 4;
        *(uint64_u *)&local_38[8] = 0;
        *(double_u *)&local_38[16] = v7;
        sub_14191d720(*(uint64_u *)(a1->f0x28_64 + 152), local_59, a2, "flash.geom.Point", 2, local_58);
        v8 = *(uint32_u *)local_38;
        if ((v8 & 0x1e) > 9) {
            if ((v8 >> 9) & 1) {
                sub_141a1bbd0(local_38);
            } else {
                sub_145282af0(local_38);
            }
        }
        v9 = *(uint32_u *)local_58;
        if ((v9 & 0x1e) > 9) {
            if ((v9 >> 9) & 1) {
                sub_141a1bbd0(local_58);
            } else {
                sub_145282af0(local_58);
            }
        }
    }
    return;
}
