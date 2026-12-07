#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ba44a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2290.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2450.h"
#include "americas/src/sub_story/game/scene/scene_141dad5e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

uint64_t class_146630780__vf1(uint64_t a1, uint64_t a2)
{
    struct s_145ba44a0_32 *v1;
    struct class_14662e8d0 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2f760)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e2f758));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_14662e8d0 *)sub_141dad5e0();
        if (v2 != NULL) {
            ((struct class_14662e8d0 *)(v2))->ctor(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2f760)));
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2f760)));
    return (uint64_t)v2;
}

struct class_14662e8d0 *class_14662e8d0::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->vt = ((struct class_14662e8d0_vtbl *)((void *)&g_14662e8d0));
    this->f0x7e_8 = this->f0x7e_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 120)), 0);
    this->f0x86_8 = this->f0x86_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 128)), 0);
    this->f0x8e_8 = this->f0x8e_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 136)), 0);
    this->f0x96_8 = this->f0x96_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 144)), 0);
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 152)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 208)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 264)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 320)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 376)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 432)));
    return this;
}
