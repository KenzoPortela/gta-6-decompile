#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145855500.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/network/network_141631330.h"
#include "americas/src/sub_story/game/network/network_141631480.h"
#include "americas/src/sub_story/game/network/network_141b3cdb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

uint64_t class_14662fa60__vf1(uint64_t a1, uint64_t a2)
{
    struct s_145855500_32 *v1;
    struct class_14662a3a0 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdcb8)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e2d0d0));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_14662a3a0 *)sub_141b3cdb0();
        if (v2 != NULL) {
            ((struct class_14662a3a0 *)(v2))->ctor(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdcb8)));
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdcb8)));
    return (uint64_t)v2;
}

struct class_14662a3a0 *class_14662a3a0::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662a3a0_vtbl *)((void *)&g_14662a3a0));
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x86_8 = this->f0x86_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 128)), 0);
    return this;
}
