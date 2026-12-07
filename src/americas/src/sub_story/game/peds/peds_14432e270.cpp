#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14432e270.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_14432e240.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

struct class_1462f7170 *class_1465c4c30::vf1(struct s_14004dc20_0 *a2)
{
    struct class_1462f7170 *v1;

    v1 = (struct class_1462f7170 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return v1;
    }
    if (this->f0x10_8 != 1) {
        return FD_ANY(((struct class_1462f7170 *)(v1))->vf41(0, 0, 4));
    }
    return FD_ANY(((struct class_1462f7170 *)(v1))->vf40(0, 0, 0));
}
