#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f46c0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/text/text_1417dd5b0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

int32_t class_146704bb0::vf44()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 8);
    v4 = sub_14544ed30((uint32_t)v3, 16);
    v5 = sub_14544ed30((uint32_t)v4, 32);
    v6 = sub_14544ed30((uint32_t)v5, 64);
    v7 = sub_14544ed30((uint32_t)v6, 128);
    v8 = sub_14544ed30((uint32_t)v7, 256);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v8;
    sub_140c92be0(((struct class_146707380 *)(this)), 0);
    v9 = sub_1419f4750();
    this->f0x98_32 = v9;
    return v9;
}

uint32_t sub_1419f4750(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_149187594;
    if (v1 < 4) {
        *(uint32_u *)&g_149187594 = v1 + 1;
        *(uint32_u *)(g_1491875e8 + (uint64_t)v1 * 80) = 0;
        return v1;
    }
    if (__builtin_expect(!!(v1 != 4), 0)) {
        return 0xffffffff;
    }
    if (*(uint32_u *)g_1491875e8 == 0) {
        return 0;
    }
    if (*(uint32_u *)&g_149187638 == 0) {
        return 1;
    }
    if (*(uint32_u *)&g_149187688 == 0) {
        return 2;
    }
    if (*(uint32_u *)&g_1491876d8 == 0) {
        return 3;
    }
    return 0xffffffff;
}
