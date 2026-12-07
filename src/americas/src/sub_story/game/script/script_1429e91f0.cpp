#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e91f0.h"
#include "americas/src/sub_story/game/task/ai_1419b36e0.h"
#include "americas/src/sub_story/game/script/script_1429e1180.h"
#include "americas/src/sub_story/game/network/network_1429e8fa0.h"

void *class_146309930::vf5()
{
    void *v1;

    v1 = (void *)sub_1429e1180(this->f0x10_32);
    if (v1 == NULL) {
        return v1;
    }
    sub_1419b36e0(v1);
    return ((void *)(VCALL(v1, 0)(v1, 1)));
}
