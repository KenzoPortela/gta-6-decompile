#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ddeb40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_140ddebc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"

double class_146635500::vf49()
{
    uint64_t v1, v2;
    uint8_t local_28[24];

    if ((uint8_t)sub_140ddebc0(((struct class_14663d2d0 *)(this)), 0) != 0) {
        this->sub_1445b1ae0(((struct s_14192a8d0_0 *)(local_28)));
        v1 = (uint64_t)local_28;
    } else {
        v2 = this->vt->vf3(this);
        this->vt->vf63(this, local_28, v2);
        v1 = (uint64_t)local_28;
    }
    return f64_round_floor((double)(*(float_u *)(v1 + 12) - *(float_u *)(v1 + 4)) + 0.5) * 0.05;
}
