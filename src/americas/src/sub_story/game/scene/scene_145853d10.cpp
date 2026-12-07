#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145853d10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1412ab650.h"
#include "americas/src/sub_story/game/audio/audio_1412ab810.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37a40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

uint64_t class_14662ff40__vf1(uint64_t a1, uint64_t a2)
{
    struct s_145853d10_32 *v1;
    struct class_14662ae10 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2ddd0)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e2ddc8));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_14662ae10 *)sub_141b37a40();
        if (v2 != NULL) {
            ((struct class_14662ae10 *)(v2))->ctor(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2ddd0)));
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2ddd0)));
    return (uint64_t)v2;
}

struct class_14662ae10 *class_14662ae10::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662ae10_vtbl *)((void *)&g_14662ae10));
    this->f0x86_8 = this->f0x86_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 128)), 0);
    this->f0x8e_8 = this->f0x8e_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 136)), 0);
    this->f0x96_8 = this->f0x96_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 144)), 0);
    this->vt->vf1(this);
    return this;
}
