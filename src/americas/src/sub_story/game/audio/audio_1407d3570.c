#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407d3570.h"
#include "americas/src/sub_story/game/task/ai_140132340.h"
#include "americas/src/sub_story/game/audio/audio_140737990.h"
#include "americas/src/sub_story/game/audio/audio_140885a80.h"

void sub_1407d3570(struct class_1463d97e0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4;

    v1 = sub_140885d90();
    v2 = sub_1407d35d0();
    v3 = (void *)a1->f0x408_64;
    if (__builtin_expect(!!(((v3 != NULL) & (a1->f0x400_64 != 0)) == 1), 0)) {
        v4 = *(uint8_t *)v3;
    } else {
        v4 = 0;
    }
    a1->f0x434_8 = (a1->f0x434_8 & 0xfe) | ((uint8_t)v1 | (uint8_t)v2 | v4);
    return;
}

int8_t sub_1407d35d0(void)
{
    return (*(uint8_t *)&g_14a02cf1c & 0x10) >> 4;
}
