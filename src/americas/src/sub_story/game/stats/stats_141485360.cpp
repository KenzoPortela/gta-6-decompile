#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141485360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/stats/stats_144dd3120.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

struct s_140001440_32 *class_1461d94a0::vf70()
{
    struct s_141485360_16 *v1;

    v1 = (struct s_141485360_16 *)this->f0x3e8_64;
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140001440_32 *)(sub_141485380(v1->f0x9c_32, this->f0x39c_32)));
}

uint64_t sub_141485380(uint32_t a1, float a2)
{
    void *v1;

    v1 = (void *)sub_144dd3120(a1);
    if (v1 != NULL) {
        v1 = (void *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x172feb5a);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            *(float_u *)(((char *)(v1)) + 136) = a2;
        }
    }
    return (uint64_t)v1;
}
