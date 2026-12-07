#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e870.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

uint64_t class_146636560::vf7(uint64_t a2)
{
    void *v1, *v2;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = (void *)(this->f0x20_64 + 16);
    sub_14538eaf0(((struct s_140185980_3 *)(local_58)));
    v2 = *(ptr_u *)v1;
    local_68 = 0;
    VTCALL(v2, 7)(v1, a2, local_58);
    return a2;
}
