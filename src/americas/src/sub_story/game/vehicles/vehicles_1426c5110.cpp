#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426c5110.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/control/control_1426b9610.h"

struct class_14628af80 *class_14628af80::vf140()
{
    struct s_1426c5110_16 *v1;

    v1 = (struct s_1426c5110_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14628af80 *)((struct class_14628af80 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x130_8 = this->f0x130_8;
        v1->f0x134_32 = this->f0x134_32;
        v1->f0x131_8 = this->f0x131_8;
        v1->f0x132_8 = this->f0x132_8;
    }
    return v1;
}
