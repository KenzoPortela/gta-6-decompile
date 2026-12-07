#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f149e0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"

uint64_t class_1463fe010::vf4(struct s_140f149e0_1 *a2)
{
    struct s_140f149e0_32 *v1;
    struct s_140f149e0_33 *v2;
    uint32_t v3;
    struct s_140f149e0_34 *v4;
    uint64_t v5;

    v1 = (struct s_140f149e0_32 *)a2->f0x58_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = (struct s_140f149e0_33 *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((v1->f0xd0_32 & 0x7ff) == 114) {
        v3 = this->f0x14_32;
        if (__builtin_expect(!!(v2->f0x10_32 == 10), 0)) {
            v4 = (struct s_140f149e0_34 *)v2->f0xa8_64;
            if (v4 != NULL) {
                v5 = (uint32_t)((int32_t)(v4->f0xd0_32 << 21) >> 21);
                return (v5 & 0xffffffffffffff00) | (uint8_t)(v3 == (uint32_t)v5);
            }
        }
        v5 = VCALL(v2, 47)(v2, a2, this, v1);
        return (v5 & 0xffffffffffffff00) | (uint8_t)(v3 == (uint32_t)v5);
    }
    return 0;
}
