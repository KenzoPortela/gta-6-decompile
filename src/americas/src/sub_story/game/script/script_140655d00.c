#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140655d00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_140655d60.h"
#include "americas/src/sub_story/game/script/script_142aff6c0.h"

void class_1463244c0__vf4(struct class_1463244c0 *self)
{
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_142aff6c0;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_30 = (uint64_t)self;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_140655d60(self->f0xc_32, self->f0x10_64, local_28);
    self->f0xd0_16 = 0;
    return;
}
