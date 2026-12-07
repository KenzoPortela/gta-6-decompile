#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142d23930.h"
#include "americas/src/sub_story/game/script/script_14021ecb0.h"
#include "americas/src/sub_story/game/physics/physics_142d23840.h"

int8_t class_14636e620::vf53(struct s_14021ecb0_34 *a2)
{
    void *v1;
    uint8_t v2;

    this->f0x10_32 = 3;
    v1 = ((char *)((void *)this)) + 32;
    v2 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1));
    if ((v2 & 7) == 0) {
        if (a2->f0x553_8 == 0) {
            this->f0x10_32 = 0;
            return v2;
        }
        *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a2)) + 1088);
    }
    return v2;
}
