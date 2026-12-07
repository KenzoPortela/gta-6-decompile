#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144408830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/task/ai_1444087c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450708e0.h"

int32_t class_146611e70::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    struct s_144408830_32 *v1;
    uint32_t v2;
    struct s_144408830_33 *v3;
    struct s_144408830_34 *v4;

    v1 = (struct s_144408830_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        v3 = (struct s_144408830_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_144408830_34 *)sub_145070b10(((void *)(v3->f0x1d70_64)), v3->f0x1d78_16);
            v2 = (rbx & 0xffffffffffffff00) | ((v4->f0x30_8 ^ 1) | (v4->f0x2c_32 != 2));
        }
    }
    return v2;
}
