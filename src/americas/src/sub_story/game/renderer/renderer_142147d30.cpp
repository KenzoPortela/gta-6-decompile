#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142147d30.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/renderer/renderer_141025670.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_1467065b0::vf44()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;
    struct s_142147d30_32 *v9;
    uint64_t local_18;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 8);
    v4 = sub_14544ed30((uint32_t)v3, 32);
    v5 = sub_14544ed30((uint32_t)v4, 512);
    v6 = sub_14544ed30((uint32_t)v5, 1024);
    v7 = sub_14544ed30((uint32_t)v6, 2048);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v7;
    sub_140c92be0(((struct class_146707380 *)(this)), 1);
    v8 = sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
    v9 = (struct s_142147d30_32 *)local_18;
    if (v9 != NULL) {
        v8 = VCALL(v9, 17)(v9);
        if ((uint8_t)v8 != 0) {
            v9->f0x317_8 = 0;
        }
    }
    return v8;
}
