#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459abd20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/task/ai_1419d49e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142397330.h"
#include "americas/src/sub_story/game/streaming/streaming_142f122a0.h"

struct class_1466259a0 *class_1466259a0::ctor(struct s_142f126e0_2 *a2)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_140118360_2 *v4;

    v1 = a2->f0x8_64;
    this->f0x8_64 = v1;
    this->vt = ((struct class_1466259a0_vtbl *)((void *)&g_1466259a0));
    this->f0x10_64 = (uint64_t)&g_1466259f8;
    this->f0x18_64 = 0;
    this->f0x20_32 = a2->f0x20_32;
    v2 = (void *)a2->f0x18_64;
    if (v2 != NULL) {
        v3 = *(ptr_u *)v2;
        v4 = (struct s_140118360_2 *)VTCALL(v3, 5)(v2, a2, v3, v1);
        sub_1419d49e0(((void *)(a2->f0x18_64)), v4, ((char *)((void *)this)) + 24, ((struct class_14659e650 *)(*(uint64_u *)&g_146a75f88)));
    }
    return this;
}
