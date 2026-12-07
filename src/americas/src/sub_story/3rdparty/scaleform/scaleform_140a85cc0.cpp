#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a85cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/camera/camera_14529fff0.h"

struct class_1463cda20 *class_1463cda20::ctor_2(uint64_t a2)
{
    this->f0x8_64 = a2;
    this->f0x10_8 = this->f0x10_8 & 0xfc;
    this->vt = ((struct class_1463cda20_vtbl *)((void *)&g_1463cda20));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->vf1();
    return this;
}

int32_t class_1463cda20::vf1()
{
    sub_140591ea0(this);
    return sub_14529fff0(this);
}
