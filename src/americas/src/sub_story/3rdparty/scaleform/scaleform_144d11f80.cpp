#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d11f80.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d11ee0.h"

int32_t class_146730fe0::vf3(uint32_t a2, struct s_140242ce0_33 *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)(this->f0x18_64 + ((uint64_t)a2 << 2));
    a3->f0x0_32 = (a3->f0x0_32 & 0xffffffe0) | 2;
    a3->f0x10_32 = v1;
    return v1;
}
