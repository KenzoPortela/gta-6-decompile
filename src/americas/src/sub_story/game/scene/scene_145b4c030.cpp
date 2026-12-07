#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4c030.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/system/system_140b0a160.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9bf90.h"
#include "americas/src/sub_story/game/system/system_141d68720.h"
#include "americas/src/sub_story/game/system/system_141d687e0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/network/network_142f59040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b4c030(void)
{
    *(uint32_u *)&g_1471275f8 = 0;
    sub_145b4c060(32);
    *(uint8_t *)&g_1498f84aa = 0;
    return;
}

void sub_145b4c060(uint32_t a1)
{
    uint64_t v1;
    struct class_14639a458 *v2;

    if (a1 != 2) {
        v1 = a1;
    } else {
        v2 = (struct class_14639a458 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(616, 8);
        ((struct class_14639a458 *)(v2))->ctor();
        v2->vt = ((struct class_14639a458_vtbl *)((void *)&g_14639a458));
        *(ptr_u *)&g_14aae3b18 = v2;
        sub_141d687e0(v2);
        v1 = 2;
    }
    sub_141d68720(((struct class_14639a458 *)(*(uint64_u *)&g_14aae3b18)), v1); return;
}

struct class_14639a458 *class_14639a458::ctor()
{
    struct class_14639a458 *self = this;
    sub_141c9bf90(((struct class_146187b70 *)(self)));
    self->vt = ((struct class_14639a458_vtbl *)((void *)&g_14639a458));
    self->f0x30_8 = 0;
    self->f0x138_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 328) = 0;
    self->f0x158_64 = 0;
    self->f0x140_64 = (uint64_t)&self->f0x140_64;
    self->f0x178_64 = (uint64_t)&self->f0x140_64;
    self->f0x180_8 = 0;
    self->f0x1af_8 = 0;
    self->f0x1b0_64 = 0;
    self->f0x1b8_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 352) = 0;
    self->f0x170_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 392) = v256(0, 0, 0, 0);
    self->f0x1a8_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)self)) + 448)), 0, 0);
    self->f0x1d0_64 = 0x3fffff;
    self->f0x1d8_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 480) = 0;
    self->f0x1ed_64 = 0;
    self->f0x218_64 = 0;
    self->f0x21d_64 = 0;
    self->f0x230_64 = 127;
    self->f0x228_64 = 0xffffffff00000000;
    self->f0x238_32 = 0;
    self->f0x244_32 = 1000;
    self->f0x250_64 = 127;
    self->f0x248_64 = 0xffffffff00000000;
    self->f0x258_32 = 0;
    self->f0x264_32 = 1000;
    *(v256_u *)(((char *)((void *)self)) + 501) = v256(0, 0, 0, 0);
    return self;
}
