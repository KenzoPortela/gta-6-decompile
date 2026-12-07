#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fa6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/physics/physics_140299220.h"
#include "americas/src/sub_story/game/vfx/vfx_14123ffa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fa7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fa830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct class_146677f00 *class_146677f00::vf0(uint32_t a2)
{
    this->ctor();
    if (a2 != 0) {
        sub_140299250(((struct class_14668b560 *)(this)));
    }
    return this;
}

void class_146677f00::ctor()
{
    struct s_1414fa710_32 *v1;
    uint32_t v2, v4;
    struct s_1414fa710_33 *v3;

    this->vt = ((struct class_146677f00_vtbl *)((void *)&g_146677f00));
    this->vf1();
    sub_144e2aa90(((char *)((void *)this)) + 96);
    sub_144e2aa90(((char *)((void *)this)) + 88);
    v1 = (struct s_1414fa710_32 *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    v3 = (struct s_1414fa710_33 *)this->f0x48_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
        if (v4 == 1) {
            sub_144e3f350(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
        }
    }
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_3(); return;
}

void class_146677f00::vf1()
{
    sub_1414fa830(((struct s_1405733c0_1 *)(this)), 0);
    sub_1414fa7d0(this, 0);
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->vf1(); return;
}
