#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436cc120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1406efa50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be210.h"
#include "americas/src/sub_story/game/task/ai_1436cc0e0.h"

uint64_t class_1464ec370::vf4(struct class_1464de9c0 *a2)
{
    return ((uint64_t)(sub_1436cc130(a2, this->f0x8_8)));
}

struct s_1436cc130_16 *sub_1436cc130(struct s_1415be210_0 *a1, uint8_t a2)
{
    struct s_1436cc130_16 *v1;

    v1 = (struct s_1436cc130_16 *)sub_1415be210(a1);
    if (v1 != NULL) {
        v1->f0x4d_8 = a2;
    }
    return v1;
}
