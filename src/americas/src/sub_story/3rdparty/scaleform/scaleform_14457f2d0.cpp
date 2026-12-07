#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457f2d0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_142a23500.h"
#include "americas/src/sub_story/game/audio/audio_142a23630.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

struct class_14674ac30 *class_14674ac30::vf1(void *a2)
{
    struct class_14663bde0 *v1;
    struct class_14674ac30 *v2;
    struct s_14503e5b0_0 *v3;
    uint64_t v4;

    if (a2 == NULL) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        a2 = (void *)v1->vt->vf15__purecall(v1, this);
    }
    v2 = (struct class_14674ac30 *)VCALL(a2, 10)(a2, 80, 0);
    if (v2 == NULL) {
        return v2;
    }
    v2->f0x8_32 = 1;
    v2->f0x10_32 = 0;
    v2->f0x14_8 = 0;
    v2->vt = ((struct class_14674ac30_vtbl *)((void *)&g_14674ac10));
    *(uint128_u *)(((char *)((void *)v2)) + 24) = *(uint128_u *)(((char *)((void *)this)) + 24);
    v2->f0x28_64 = this->f0x28_64;
    v2->f0x30_32 = this->f0x30_32;
    v2->f0x34_32 = this->f0x34_32;
    v2->f0x38_32 = this->f0x38_32;
    v3 = (struct s_14503e5b0_0 *)this->f0x40_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        sub_14503e5b0(v3);
        v4 = this->f0x40_64;
    }
    v2->f0x40_64 = v4;
    v2->f0x48_64 = 0;
    v2->vt = ((struct class_14674ac30_vtbl *)((void *)&g_14674ac30));
    return v2;
}
