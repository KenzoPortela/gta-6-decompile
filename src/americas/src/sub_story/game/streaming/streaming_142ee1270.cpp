#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee1270.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/physics/physics_142eb43d0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"

void *class_1463975c0::vf10(void *a2, int32_t a3, uint64_t a4, uint8_t a5)
{
    double v1, v2, v3;
    uint64_t v4, v6, v7;
    void *v5;
    uint32_t local_10;

    if (a5 == 0) {
        v1 = (double)this->f0x28_f32;
        v2 = (double)this->f0x24_f32;
        v3 = (double)this->f0x20_f32;
        v4 = a3;
        v5 = (void *)"%s <%f, %f, %f>";
        v6 = *(uint64_u *)(g_1463952a0 + ((int64_t)(int8_t)this->f0x10_8 << 3));
    } else {
        v1 = (double)this->f0x28_f32;
        v2 = (double)this->f0x24_f32;
        v3 = (double)this->f0x20_f32;
        v7 = (int8_t)this->f0x10_8;
        local_10 = this->f0xc_32;
        v4 = a3;
        v5 = (void *)"%s <%f, %f, %f> (0x%08x)";
        v6 = *(uint64_u *)(g_1463952a0 + (v7 << 3));
    }
    return (void *)sub_144fcb2d0(a2, v4, v5, v6, v3, v2, v1);
}
