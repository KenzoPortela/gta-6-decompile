#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90200.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_14545bbf0.h"

void sub_140a90200(void)
{
    struct s_140a90200_32 *v1;
    uint16_t v2, v12, v21;
    uint32_t v3, v4, v5, v8, v9, v10, v11, v13, v14, v17, v18, v19, v20, v22, v23, v26, v27, v28;
    uint64_t v6, v7, v15, v16, v24, v25;

    v1 = *(ptr_u *)&g_14ab83db8;
    v2 = v1->f0x16_16;
    v3 = v1->f0x10_32;
    v4 = ((uint32_t)v1->f0x1a_16 >> 2) + v3;
    if (v2 != (uint16_t)(v3 >> 16)) {
        v5 = ((uint64_t)v4 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v4 - v1->f0x4_16);
        v6 = 0;
        v7 = v1->f0x14_16;
    } else {
        v8 = v3 & 0xffff0000;
        sub_14545bbf0(v1, 0, v1->f0x14_16, v4);
        v9 = (uint16_t)v4;
        v1->f0x14_32 = v8 | v9;
        v10 = v1->f0x4_32;
        if (v10 >= v9) goto L_140a9025a;
        v1->f0x14_16 = 0;
        v1->f0x16_16 = v2 + 1;
        v5 = v4 - v10;
        v6 = 0;
        v7 = 0;
    }
    sub_14545bbf0(v1, v6, v7, v5);
    v1->f0x14_16 = v5;
L_140a9025a:
    v1->f0x18_16 = 0;
    v11 = v1->f0x30_32;
    v12 = v1->f0x36_16;
    v13 = ((uint32_t)v1->f0x3a_16 >> 2) + v11;
    if (v12 != (uint16_t)(v11 >> 16)) {
        v14 = ((uint64_t)v13 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v13 - v1->f0x24_16);
        v15 = 1;
        v16 = v1->f0x34_16;
    } else {
        v17 = v11 & 0xffff0000;
        sub_14545bbf0(v1, 1, v1->f0x34_16, v13);
        v18 = (uint16_t)v13;
        v1->f0x34_32 = v17 | v18;
        v19 = v1->f0x24_32;
        if (v19 >= v18) goto L_140a902ac;
        v1->f0x34_16 = 0;
        v1->f0x36_16 = v12 + 1;
        v14 = v13 - v19;
        v15 = 1;
        v16 = 0;
    }
    sub_14545bbf0(v1, v15, v16, v14);
    v1->f0x34_16 = v14;
L_140a902ac:
    v1->f0x38_16 = 0;
    v20 = v1->f0x50_32;
    v21 = v1->f0x56_16;
    v22 = ((uint32_t)v1->f0x5a_16 >> 2) + v20;
    if (v21 != (uint16_t)(v20 >> 16)) {
        v23 = ((uint64_t)v22 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v22 - v1->f0x44_16);
        v24 = 2;
        v25 = v1->f0x54_16;
    } else {
        v26 = v20 & 0xffff0000;
        sub_14545bbf0(v1, 2, v1->f0x54_16, v22);
        v27 = (uint16_t)v22;
        v1->f0x54_32 = v26 | v27;
        v28 = v1->f0x44_32;
        if (v28 >= v27) {
            (void)(atomic_xchg16((uint64_t)&v1->f0x58_16, 0));
            return;
        }
        v1->f0x54_16 = 0;
        v1->f0x56_16 = v21 + 1;
        v23 = v22 - v28;
        v24 = 2;
        v25 = 0;
    }
    sub_14545bbf0(v1, v24, v25, v23);
    v1->f0x54_16 = v23;
    (void)(atomic_xchg16((uint64_t)&v1->f0x58_16, 0));
    return;
}
