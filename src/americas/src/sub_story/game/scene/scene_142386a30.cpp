#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142386a30.h"
#include "americas/src/sub_story/game/task/ai_141f6d9a0.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"

int8_t class_1461cc6a0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142386ab0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461c18f0__vf3(((uint64_t)((struct class_1461c18f0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461cc6a0__vf4(uint64_t a1, void *a2)
{
    sub_142386ab0(a2);
    return a2;
}

void *class_1461cc6a0::vf5(void *a2)
{
    class_1461c18f0__vf4(((uint64_t)((struct class_1461c18f0 *)__noarg)), a2);
    return a2;
}

void sub_142386ab0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687b928;
    return;
}
