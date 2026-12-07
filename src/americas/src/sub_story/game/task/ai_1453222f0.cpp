#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453222f0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/task/ai_1405e0460.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4e900.h"
#include "americas/src/sub_story/game/animation/animation_141079be0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

void class_1465fd810::vf1(struct s_1400535c0_34 *a2, struct class_14659e650 *a3)
{
    if ((uint8_t)sub_144d9f880(a3, ((void *)(*(uint64_u *)&g_146cee328))) == 0) {
        sub_140118360(((struct class_146307100 *)(this)), a2, a3); return;
    }
    if (a2 == NULL) {
        return;
    }
    sub_1405e0460(((struct s_1405e0540_0 *)(((char *)((void *)this)) + 40)), a2); return;
}
