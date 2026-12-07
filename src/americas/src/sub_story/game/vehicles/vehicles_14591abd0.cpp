#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591abd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2ee40.h"
#include "americas/src/sub_story/game/scene/scene_14412fd70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

uint64_t class_1465ab720__vf1(uint64_t a1, uint64_t a2)
{
    struct s_14591abd0_32 *v1;
    struct class_1465a9e00 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abce078)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499faea8));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_1465a9e00 *)sub_141c2ee40();
        if (v2 != NULL) {
            ((struct class_1465a9e00 *)(v2))->ctor(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce078)));
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce078)));
    return (uint64_t)v2;
}

struct class_1465a9e00 *class_1465a9e00::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1465a9e00_vtbl *)((void *)&g_1465a9e00));
    this->f0x68_32 = 0xffffffff;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0xffffffff00000000;
    this->f0x80_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_64 = 0;
    sub_145302dc0(((char *)((void *)this)) + 152, 0);
    return this;
}
