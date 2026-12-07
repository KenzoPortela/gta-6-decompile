#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414bf620.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c5b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c9f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d2590.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/text/text_145f19f80.h"

uint64_t sub_1414bf620(struct s_1414bf620_0 *a1, uint8_t a2)
{
    uint8_t v1, v2, v4;
    struct class_146634590 *v3, *v12;
    uint64_t v5, v16, v17, v18, v19, v20, v21;
    struct s_1414bf620_32 *v6;
    struct s_140eaf0b0_0 *v7;
    void *v8;
    int64_t v9, v14, v25;
    struct s_14458d3c0_1 *v10;
    struct s_140eafd40_1 *v11;
    int32_t v13;
    struct s_1414bf620_33 *v15;
    struct s_1414bf620_35 *v22;
    uint32_t v23;
    struct class_14663bde0 *v24;
    uint64_t local_4088;
    uint64_t local_4080;
    uint64_t local_4078;
    uint8_t local_4070[32];
    uint8_t local_4050[16];
    uint8_t local_4040[56];

    __chkstk();
    v1 = (a2 << 4) & 0x30;
    v2 = (a1->f0x151_8 & 0xcf) | v1;
    a1->f0x151_8 = v2;
    if (v1 == 0) {
        v3 = (struct class_146634590 *)(((uint64_t)0x4078 & 0xffffffffffffff00) | v2);
        a1->f0x153_8 = a1->f0x153_8 | 1;
        return (uint64_t)v3;
    }
    v4 = ~a1->f0x14e_8;
    if ((v4 & 0xc) != 0) {
        v3 = (struct class_146634590 *)(((uint64_t)0x4078 & 0xffffffffffffff00) | v4);
        a1->f0x153_8 = a1->f0x153_8 | 1;
        return (uint64_t)v3;
    }
    v3 = (struct class_146634590 *)a1->f0x10_64;
    if (v3 == NULL) {
        a1->f0x153_8 = a1->f0x153_8 | 1;
        return (uint64_t)v3;
    }
    if ((v3->f0x20_32 & 0xfffffffe) == 0) {
        a1->f0x153_8 = a1->f0x153_8 | 1;
        return (uint64_t)v3;
    }
    *(ptr_u *)local_4050 = local_4040;
    *(uint64_u *)&local_4050[8] = 8192;
    *(ptr_u *)local_4070 = local_4040;
    *(uint64_u *)&local_4070[8] = 0;
    v5 = *(uint64_u *)local_4050;
    *(uint64_u *)&local_4070[24] = *(uint64_u *)&local_4050[8];
    *(uint64_u *)&local_4070[16] = v5;
    sub_14458c9f0(v3, local_4070);
    sub_140eaefb0(a1->f0x10_64, local_4050, 0, 0);
    v6 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)local_4050 + (*(uint64_u *)&local_4050[8] << 3));
    v7 = (struct s_140eaf0b0_0 *)sub_140eb2880(a1->f0x10_64, v6->f0x18_64);
    v8 = *(ptr_u *)local_4070;
    v9 = *(uint64_u *)&local_4070[8];
    v10 = (struct s_14458d3c0_1 *)sub_145f19f80(a1->f0x10_64);
    local_4078 = (uint64_t)v8;
    local_4080 = v9;
    sub_14458ca90(v7, v10, v8, v9);
    v11 = (struct s_140eafd40_1 *)sub_14458c5b0(v6, 0);
    sub_140eb25b0(v7, sub_145f19f80(a1->f0x10_64), v11);
    v12 = (struct class_146634590 *)a1->f0x10_64;
    v13 = v12->f0x20_32;
    local_4088 = (uint64_t)v12;
    if (v13 >= 1) {
        v14 = 0;
        do {
            v15 = *(ptr_u *)(*(uint64_u *)(local_4088 + 24) + (v14 << 3));
            sub_14458ccf0(v15, local_4050);
            for (;;) {
                if (*(uint64_u *)&local_4040[48] >= *(uint64_u *)(*(uint64_u *)&local_4040[40] + 8)) break;
                v16 = v15->f0x38_64;
                sub_140eaf920(local_4050);
                v17 = v16 + *(uint64_u *)&local_4050[8];
                sub_140eaf920(local_4050);
                v18 = v17 + *(uint64_u *)local_4040;
                v19 = v15->f0x38_64;
                sub_140eaf920(local_4050);
                v20 = v19 + *(uint64_u *)&local_4050[8];
                sub_140eaf920(local_4050);
                v21 = *(uint64_u *)&local_4040[8];
                sub_140eaf0b0(v7, sub_145f19f80(a1->f0x10_64), v21, v20, v18);
                sub_140eaf470(local_4050);
            }
            v22 = *(ptr_u *)&local_4040[8];
            if (v22 == NULL) goto continue_b13;
            v23 = v22->f0x8_32;
            v22->f0x8_32 = v23 - 1;
            if (v23 == 1) {
                sub_140eaf320(v22);
                v24 = *(ptr_u *)&g_14abcc310;
                v24->vt->vf12__purecall(v24, v22);
            }
        continue_b13:
            v25 = *(uint64_u *)(local_4088 + 32);
            v14 = v14 + (uint64_t)(v14 < v25);
        } while (v14 < (int32_t)v25);
        local_4088 = a1->f0x10_64;
    }
    sub_14458cae0(local_4088, 0, local_4080);
    v3 = (struct class_146634590 *)sub_1445d46e0(local_4078, *(uint64_u *)&local_4070[16]);
    a1->f0x153_8 = a1->f0x153_8 | 1;
    return (uint64_t)v3;
}
