#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14210eaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

uint64_t class_146665ff0::vf31()
{
    struct s_14210eaf0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14210eaf0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v1 = (struct s_14210eaf0_32 *)sub_144dd7540(v2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    if ((*(uint8_t *)(((char *)((void *)v1)) + 1361) & 8) != 0 || (*(uint8_t *)(((char *)((void *)v1)) + 1367) & 0x40) != 0) {
        v1 = (struct s_14210eaf0_32 *)sub_1451565c0(this->f0x258_32, this->f0x270_32);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_14210eaf0_32 *)sub_144dd79f0(v2);
            if (v1 != NULL) {
                return sub_1419f18e0(((struct s_1403e5eb0_0 *)(v1)), ((struct class_1461bf888 *)(((char *)((void *)this)) + 536)));
            }
        }
    }
    return (uint64_t)v1;
}
