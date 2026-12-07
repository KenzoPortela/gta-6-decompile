#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458bf4b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_14127cf90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6320.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/streaming/streaming_145507280.h"

uint64_t class_146630930__vf1(uint64_t a1, uint64_t a2)
{
    struct s_1458bf4b0_32 *v1;
    struct class_14662f540 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2fd30)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e2fd28));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_14662f540 *)sub_141bd6320();
        if (v2 != NULL) {
            ((struct class_14662f540 *)(v2))->ctor(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2fd30)));
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2fd30)));
    return (uint64_t)v2;
}

struct class_14662f540 *class_14662f540::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662f540_vtbl *)((void *)&g_14662f540));
    this->f0x6e_8 = this->f0x6e_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 104)), 0);
    return this;
}
