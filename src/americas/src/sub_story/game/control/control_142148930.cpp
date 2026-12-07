#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142148930.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_141567a50.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_146703af0::vf44(uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    void *v7;

    v1 = sub_14544ed30(8, 16);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    v3 = sub_14544ed30((uint32_t)v2, 1);
    v4 = sub_14544ed30((uint32_t)v3, 2);
    v5 = sub_14544ed30((uint32_t)v4, 4);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v5;
    v6 = sub_140a21bd0(((char *)((void *)this)) + 152);
    v7 = (void *)this->f0xc8_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        VCALL(v7, 5)(v7, a2);
        return sub_140a22220(((void *)(this->f0xc8_64)), ((struct class_146703960 *)(this)));
    }
    return v6;
}
