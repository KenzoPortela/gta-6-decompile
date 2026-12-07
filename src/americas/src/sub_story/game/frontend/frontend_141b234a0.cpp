#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b234a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bd660 *sub_141b234a0(void)
{
    struct class_1461bd660 *v1;

    v1 = (struct class_1461bd660 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_1461bd660 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461bd660 *class_1461bd660::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x40_64 = (uint64_t)&g_146317120;
    this->vt = ((struct class_1461bd660_vtbl *)((void *)&g_1461bd660));
    this->f0x8_64 = (uint64_t)&g_1461bd6f8;
    this->f0x10_64 = (uint64_t)&g_1461bd708;
    this->f0x18_64 = (uint64_t)&g_1461bd718;
    this->f0x20_64 = (uint64_t)&g_1461bd728;
    this->f0x28_64 = (uint64_t)&g_1461bd738;
    this->f0x78_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    return this;
}
