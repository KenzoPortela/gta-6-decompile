#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a23cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_142a23500.h"
#include "americas/src/sub_story/game/peds/peds_142a23ca0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_14674ac30 *class_14631ca70::vf1()
{
    uint32_t v1;
    uint128_t v2, v3, v6, v7;
    struct class_14663bde0 *v4;
    struct class_14674ac30 *v5;

    v2 = this->f0x8_32;
    v1 = this->f0x10_32;
    v3 = this->f0xc_32;
    v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v5 = (struct class_14674ac30 *)v4->vt->vf10__purecall(v4, 80, 0);
    if (v5 != NULL) {
        v6 = sub_145389d90(v2);
        v7 = sub_145389d90(v3);
        v5->f0x8_32 = 1;
        v5->f0x10_32 = 0;
        v5->f0x14_8 = 0;
        v5->f0x18_32 = 0;
        v5->f0x1c_32 = v1;
        v5->f0x20_32 = v6;
        v5->f0x24_32 = v7;
        v5->f0x28_64 = 0;
        v5->f0x30_64 = 0xff0000003f800000;
        v5->f0x38_32 = 0;
        *(uint128_u *)(((char *)((void *)v5)) + 64) = 0;
        v5->vt = ((struct class_14674ac30_vtbl *)((void *)&g_14674ac30));
    }
    return v5;
}
