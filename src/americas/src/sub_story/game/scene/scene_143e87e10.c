#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143e87e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"

int32_t sub_143e87e10(struct s_143e87e10_0 *a1)
{
    int64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe81ca5834180ddab;
    }
    v1 = sub_140538f70();
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return v1;
}
