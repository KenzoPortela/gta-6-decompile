#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a23ae0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_142a23a40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457f990.h"

struct s_142a23ae0_16 *class_14631ca90::vf1()
{
    struct class_14663bde0 *v1;
    struct s_142a23ae0_16 *v2;
    struct s_142a23ae0_32 *v3;
    struct s_142a23ae0_33 *v4;
    struct s_142a23ae0_34 *v5;
    struct s_142a23ae0_35 *v6;
    struct s_142a23ae0_36 *v7;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct s_142a23ae0_16 *)v1->vt->vf10__purecall(v1, 104, 0);
    if (v2 != NULL) {
        ((struct class_1466311e0 *)((struct class_1466311e0 *)v2))->ctor();
    }
    v3 = (struct s_142a23ae0_32 *)this->sub_142a23c20(0);
    v2->f0x18_32 = v3->f0x0_32;
    v2->f0x1c_32 = v3->f0x4_32;
    v2->f0x20_32 = v3->f0x8_32;
    v2->f0x24_32 = v3->f0xc_32;
    v4 = (struct s_142a23ae0_33 *)this->sub_142a23c20(1);
    v2->f0x28_32 = v4->f0x0_32;
    v2->f0x2c_32 = v4->f0x4_32;
    v2->f0x30_32 = v4->f0x8_32;
    v2->f0x34_32 = v4->f0xc_32;
    v5 = (struct s_142a23ae0_34 *)this->sub_142a23c20(2);
    v2->f0x38_32 = v5->f0x0_32;
    v2->f0x3c_32 = v5->f0x4_32;
    v2->f0x40_32 = v5->f0x8_32;
    v2->f0x44_32 = v5->f0xc_32;
    v6 = (struct s_142a23ae0_35 *)this->sub_142a23c20(3);
    v2->f0x48_32 = v6->f0x0_32;
    v2->f0x4c_32 = v6->f0x4_32;
    v2->f0x50_32 = v6->f0x8_32;
    v2->f0x54_32 = v6->f0xc_32;
    v7 = (struct s_142a23ae0_36 *)this->sub_142a23c20(4);
    v2->f0x58_32 = v7->f0x0_32;
    v2->f0x5c_32 = v7->f0x4_32;
    v2->f0x60_32 = v7->f0x8_32;
    v2->f0x64_32 = v7->f0xc_32;
    return v2;
}

void *class_14631ca90::sub_142a23c20(uint32_t a2)
{
    return ((char *)((void *)this)) + (a2 < 4 ? ((uint64_t)a2 << 4) + 16 : 80);
}
