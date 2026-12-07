#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d14240.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d14190.h"

int32_t class_14674ad80::vf3(uint32_t a2, struct s_14011cb40_33 *a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = *(uint64_u *)(this->f0x18_64 + ((uint64_t)a2 << 3));
    v2 = (a3->f0x0_32 & 0xffffffe0) | 4;
    a3->f0x0_32 = v2;
    a3->f0x10_64 = v1;
    return v2;
}
