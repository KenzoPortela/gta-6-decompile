#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142fd3570.h"
#include "americas/src/sub_story/game/task/ai_140ed0440.h"
#include "americas/src/sub_story/game/frontend/frontend_141b2a550.h"
#include "americas/src/sub_story/game/physics/physics_142fd1030.h"
#include "americas/src/sub_story/game/text/text_142fd3510.h"

int32_t class_1463b0910::vf6(struct s_141b2a550_1 *a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;

    if (a2 != NULL) {
        v1 = (void *)sub_142fd35f0(((struct s_142fd10b0_0 *)(a2)), this->f0x30_32);
        if (v1 != NULL) {
            v2 = VCALL(v1, 0)(v1, 0xb8ae09e7);
            if ((uint8_t)v2 == 0) {
                v3 = *(uint128_t *)(((char *)(v1)) + 16);
            } else {
                v3 = *(uint128_t *)(((char *)(v1)) + 48);
            }
            *(uint128_t *)a3 = v3;
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    return ((struct class_1463b08d0 *)((struct class_1463b08d0 *)this))->vf6(a2, a3);
}

void *sub_142fd35f0(struct s_142fd35f0_0 *a1, uint32_t a2)
{
    void *v1;

    if ((int32_t)a2 < 0 || a1->f0x2864_32 <= a2) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 0x2868);
    }
    return v1;
}
