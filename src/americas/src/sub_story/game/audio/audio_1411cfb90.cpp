#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411cfb90.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_141264780.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void class_146631f30::dtor()
{
    void *v1, *v3, *v5, *v7;
    struct s_141264780_0 *v2;
    uint64_t v4;
    struct s_14503e5c0_0 *v6;
    struct class_14663bde0 *v8;
    struct s_14503e5c0_0 *v9;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_146631f30_vtbl *)((void *)&g_146631f30));
    this->f0x10_64 = (uint64_t)&g_146631f40;
    *(uint32_u *)&g_149e300f4 = *(uint32_u *)&g_149e300f4 - 1;
    v2 = (struct s_141264780_0 *)this->f0x28_64;
    while (v2 != v1) {
        sub_141264780(v2);
        v2 = (struct s_141264780_0 *)this->f0x28_64;
    }
    v3 = (void *)this->f0x38_64;
    v4 = this->f0x40_64;
    if (v4 != 0) {
        v5 = ((char *)(v3)) + (v4 << 4) - 8;
        do {
            v6 = ((struct class_146568df0 *)(*(ptr_u *)v5));
            if (v6 != NULL) {
                sub_14503e5c0(v6);
            }
            v7 = *(ptr_u *)(((char *)(v5)) - 8);
            if ((void *)v7 != &g_146d328f8) {
                sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v7)));
            }
            v5 = ((char *)(v5)) - 16;
            v4 = v4 - 1;
        } while (v4 != 0);
        v3 = (void *)this->f0x38_64;
    }
    v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v8->vt->vf12__purecall(v8, v3);
    v9 = (struct s_14503e5c0_0 *)this->f0x18_64;
    if (v9 != NULL) {
        sub_14503e5c0(v9);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
