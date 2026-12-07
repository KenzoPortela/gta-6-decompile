#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee1190.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/physics/physics_142eb43d0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"

void *class_1466ceab0::vf10(void *a2, int32_t a3, uint64_t a4, uint8_t a5)
{
    double v1;
    uint64_t v2, v4;
    void *v3;
    uint32_t local_10;

    if (a5 == 0) {
        v1 = (double)this->f0x20_f32;
        v2 = a3;
        v3 = (void *)"%s %f";
        v4 = *(uint64_u *)(g_1463952a0 + ((int64_t)(int8_t)this->f0x10_8 << 3));
    } else {
        v1 = (double)this->f0x20_f32;
        v4 = *(uint64_u *)(g_1463952a0 + ((int64_t)(int8_t)this->f0x10_8 << 3));
        local_10 = this->f0xc_32;
        v2 = a3;
        v3 = (void *)"%s %f (0x%08x)";
    }
    return (void *)sub_144fcb2d0(a2, v2, v3, v4, v1);
}
