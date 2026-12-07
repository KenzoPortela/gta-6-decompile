#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142147c80.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_14067b160.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_1467068d0::vf44(uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    void *v10;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 8);
    v4 = sub_14544ed30((uint32_t)v3, 16);
    v5 = sub_14544ed30((uint32_t)v4, 32);
    v6 = sub_14544ed30((uint32_t)v5, 512);
    v7 = sub_14544ed30((uint32_t)v6, 1024);
    v8 = sub_14544ed30((uint32_t)v7, 2048);
    v9 = sub_14544ed30((uint32_t)v8, 128);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v9;
    v10 = ((char *)((void *)this)) + 152;
    sub_14067b3e0(((struct class_14639df50 *)(v10)), ((void *)(a2)));
    return sub_140a22220(v10, ((struct class_146703960 *)(this)));
}
