#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488a340.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"

struct s_14488a340_16 *class_146684de0::vf44()
{
    struct s_14488a340_16 *v1;

    v1 = (struct s_14488a340_16 *)this->f0x8_64;
    if (v1->f0x44_32 == 3 && v1->f0x50_8 == 0) {
        this->f0x79_8 = this->f0x79_8 | 4;
    }
    return v1;
}
