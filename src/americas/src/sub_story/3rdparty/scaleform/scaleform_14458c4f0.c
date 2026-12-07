#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c5b0.h"

void *sub_14458c4f0(struct s_14458c4f0_0 *a1)
{
    int32_t v1;
    struct s_14458c4f0_32 *v2, *v6, *v7;
    uint32_t v3, v8;
    struct class_14663bde0 *v4;
    void *v5;
    struct class_14663bde0 *v9;

    v1 = a1->f0x24_32;
    if (v1 < 0) {
        a1->f0x40_16 = 0;
        a1->f0x38_64 = 0;
        v2 = (struct s_14458c4f0_32 *)a1->f0x30_64;
        if (v2 != NULL) {
            v3 = v2->f0x8_32;
            v2->f0x8_32 = v3 - 1;
            if (v3 == 1) {
                sub_140eaf320(v2);
                v4 = *(ptr_u *)&g_14abcc310;
                v4->vt->vf12__purecall(v4, v2);
            }
        }
        a1->f0x30_64 = 0;
    } else {
        v5 = (void *)a1->f0x0_64;
        a1->f0x40_16 = *(uint16_u *)(a1->f0x8_64 + ((int64_t)v1 << 1));
        a1->f0x38_64 = a1->f0x28_32;
        v6 = (struct s_14458c4f0_32 *)sub_14458c5b0(v5, *(uint32_u *)(a1->f0x10_64 + ((int64_t)v1 << 2)));
        if (v6 != NULL) {
            v6->f0x8_32 = v6->f0x8_32 + 1;
        }
        v7 = (struct s_14458c4f0_32 *)a1->f0x30_64;
        if (v7 != NULL) {
            v8 = v7->f0x8_32;
            v7->f0x8_32 = v8 - 1;
            if (v8 == 1) {
                sub_140eaf320(v7);
                v9 = *(ptr_u *)&g_14abcc310;
                v9->vt->vf12__purecall(v9, v7);
            }
        }
        a1->f0x30_64 = (uint64_t)v6;
    }
    return (void *)a1 + 48;
}
