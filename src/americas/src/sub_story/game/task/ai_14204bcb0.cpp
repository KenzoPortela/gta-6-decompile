#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14204bcb0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_1463588a0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204bcb0_32 *v1;
    void *v2, *v3;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_14204bcb0_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0xff8_64;
    v3 = (void *)v1->f0x1000_64;
    if (((uint64_t)v2 | (uint64_t)v3) == 0) {
        return 0;
    }
    if (this->f0x10_32 == 0) {
        return 1;
    }
    if (v2 != NULL) {
        VCALL(v2, 2)(v2, &local_24);
        if (local_24 == this->f0x10_32) {
            return 1;
        }
    }
    if (v3 != NULL) {
        VCALL(v3, 2)(v3, &local_28);
        if (local_28 == this->f0x10_32) {
            return 1;
        }
    }
    return 0;
}
