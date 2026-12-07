#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456a7fc0.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_140141710.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/scene/scene_1401dd720.h"

uint64_t class_14619c180::vf1()
{
    return sub_1456a7fd0(((struct s_140141730_0 *)(((char *)((void *)this)) - 1152)));
}

uint64_t sub_1456a7fd0(struct s_1456a7fd0_0 *a1)
{
    sub_1401416f0(a1);
    sub_140141730(a1);
    VCALL(a1, 17)(a1);
    sub_140141810(a1);
    return ((uint64_t)(sub_140141710()));
}
