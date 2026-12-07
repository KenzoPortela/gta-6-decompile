#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c30080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c300b0.h"

void *class_1465347b0::vf5(uint64_t a2, struct s_140001140_32 *a3)
{
    float v1;
    void *v2;

    v1 = this->f0x30_f32;
    v2 = (void *)sub_140c300b0(this->f0x28_32, a3);
    *(float_u *)v2 = v1 * *(float_u *)v2;
    return v2;
}
