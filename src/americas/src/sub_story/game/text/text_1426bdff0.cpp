#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426bdff0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/peds/peds_1426b9e80.h"

struct class_14628f0c0 *class_14628f0c0::vf140()
{
    struct s_1426bdff0_16 *v1;

    v1 = (struct s_1426bdff0_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14628f0c0 *)((struct class_14628f0c0 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x130_32 = this->f0x130_32;
        v1->f0x134_8 = this->f0x134_8;
    }
    return v1;
}
