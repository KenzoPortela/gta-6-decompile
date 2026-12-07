#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142146fd0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/system/system_1417b83b0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_146718720::vf44()
{
    uint64_t v1, v2, v3, v4, v5;
    uint32_t v6;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 8);
    v3 = sub_14544ed30((uint32_t)v2, 16);
    v4 = sub_14544ed30((uint32_t)v3, 4);
    v5 = sub_14544ed30((uint32_t)v4, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v5;
    v6 = *(uint32_u *)&g_14ab4e7b8;
    this->f0xa0_32 = v6;
    *(uint32_u *)&g_14ab4e7b8 = v6 + 1;
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}
