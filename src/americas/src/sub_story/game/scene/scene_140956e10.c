#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140956e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140956e70.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

int8_t sub_140956e10(struct class_146497de0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_140956e40(a1->f0x58_32, *(uint64_u *)a2);
    return (uint8_t)v1 & (uint8_t)((a1->f0xd4_32 >> 17) & 1);
}

int8_t sub_140956e40(uint32_t a1, struct s_140956e70_0 *a2)
{
    struct s_140956e70_1 *v1;

    v1 = (struct s_140956e70_1 *)sub_144f200a0(a1);
    if (v1 != NULL) {
        v1 = (struct s_140956e70_1 *)sub_140956e70(a2, v1);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return 0;
        }
    }
    return 1;
}
