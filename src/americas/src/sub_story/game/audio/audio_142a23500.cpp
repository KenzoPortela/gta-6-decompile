#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a23500.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ec0670.h"
#include "americas/src/sub_story/game/script/script_1419fdc20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_14674ac30 *class_14631caf0::vf1()
{
    uint32_t v1, v6, v8;
    uint128_t v2, v3, v10, v11;
    uint8_t v4, v5;
    struct class_14663bde0 *v7;
    struct class_14674ac30 *v9;
    uint32_t local_6c;

    v1 = this->f0xc_32;
    v2 = this->f0x14_32;
    v3 = this->f0x18_32;
    v4 = this->f0x20_8;
    v5 = this->f0x21_8;
    v6 = this->f0x1c_32;
    sub_140ec0670(&local_6c, this->f0x8_32);
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v8 = local_6c;
    v9 = (struct class_14674ac30 *)v7->vt->vf10__purecall(v7, 80, 0);
    if (v9 != NULL) {
        v10 = sub_145389d90(v2);
        v11 = sub_145389d90(v3);
        v9->f0x8_32 = 1;
        v9->f0x10_32 = 0;
        v9->f0x14_8 = 0;
        v9->f0x18_32 = ((uint32_t)v4 << 5) | ((uint32_t)v5 << 4);
        v9->f0x1c_32 = v6;
        v9->f0x20_32 = v10;
        v9->f0x24_32 = v11;
        v9->f0x28_64 = 0;
        v9->f0x30_32 = v1;
        v9->f0x34_32 = ((uint32_t)(uint8_t)v8 << 16) | (((v8 >> 16) & 0xff) | (v8 & 0xff00ff00));
        v9->f0x38_32 = 0;
        *(uint128_u *)(((char *)((void *)v9)) + 64) = 0;
        v9->vt = ((struct class_14674ac30_vtbl *)((void *)&g_14674ac30));
    }
    return v9;
}
