#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14062aa30.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"

int8_t class_146354540__vf7(uint64_t a1, struct s_14062aa30_1 *a2)
{
    uint64_t rax;

    if (a2->f0x30_8 == 3) {
        rax = sub_144e70fe0(a2->f0x9c_32);
        if ((uint8_t)rax != 0) {
            return 0;
        }
    }
    return 1;
}
