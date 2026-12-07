#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a35b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"

int8_t sub_1455a35b0(struct class_1466af610 *a1)
{
    void *v1;
    uint32_t v2;
    int32_t v3;
    struct s_1455a35b0_32 *v4;

    v1 = (void *)a1 + 816;
    v2 = (int16_t)a1->f0x448_16;
    for (;;) {
        v3 = (uint32_t)sub_144eb6c10(v1);
        if ((int32_t)v2 >= v3) break;
        v4 = (struct s_1455a35b0_32 *)sub_144eb7050(v1, v2);
        if (v4 != NULL && (v4->f0x30_8 & 0xe0) != 0) break;
        v2 = v2 + 1;
    }
    return (int32_t)v2 < v3;
}
