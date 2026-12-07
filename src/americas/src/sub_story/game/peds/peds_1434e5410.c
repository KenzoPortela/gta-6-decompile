#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434e5410.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/network/network_1456cbf70.h"

void sub_1434e5410(struct class_146412c90 *a1)
{
    uint16_t v1;

    sub_1434e5440(a1);
    sub_1434e5480(a1);
    v1 = a1->f0x708_16;
    if (((uint8_t)v1 & 2) == 0) {
        a1->f0x708_16 = (uint32_t)v1 | 2;
    }
    return;
}

void sub_1434e5440(struct class_146412c90 *a1)
{
    struct s_1434e5440_32 *v1;

    v1 = (struct s_1434e5440_32 *)sub_1405b80f0(a1->f0x10_64, a1->f0x608_32, (void *)a1 + 1352);
    if (v1 != NULL) {
        v1->f0x64_32 = *(uint32_u *)&g_1487656a8;
    }
    return;
}

void sub_1434e5480(struct class_146412c90 *a1)
{
    struct s_1434e5480_32 *v1;

    v1 = (struct s_1434e5480_32 *)sub_1456cc090(a1->f0x10_64, a1->f0x608_32, (void *)a1 + 1352);
    if (v1 != NULL) {
        v1->f0x64_32 = *(uint32_u *)&g_1487656a8;
    }
    return;
}
