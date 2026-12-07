#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d2f10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1411d2f50.h"

uint64_t sub_1411d2f10(struct s_1411d2f10_0 *a1, struct s_1411d2f10_1 *a2, struct s_1411d2f50_2 *a3)
{
    uint64_t v1;

    sub_1411d2f40(a1, ((struct s_1401af510_1 *)(a2)), a3);
    v1 = VCALL(a1, 90)(a1);
    if ((uint8_t)v1 != 0) {
        a2->f0x1b6_8 = a2->f0x1b6_8 | 4;
    }
    return v1;
}

int32_t sub_1411d2f40(struct class_146495c20 *a1, struct s_1411d2f50_1 *a2, struct s_1411d2f50_2 *a3)
{
    return ((struct class_146495c20 *)(a1))->vf71(a2, a3);
}
