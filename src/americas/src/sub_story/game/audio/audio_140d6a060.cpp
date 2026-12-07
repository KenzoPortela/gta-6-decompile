#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d6a060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88080.h"
#include "americas/src/sub_story/game/system/system_140f2ad50.h"
#include "americas/src/sub_story/game/scene/scene_141841a10.h"

void class_1463069d0::vf11(struct s_140a88080_1 *a2, struct s_140f2ad50_2 *a3)
{
    sub_140d6a070(this, a2, a3); return;
}

void sub_140d6a070(struct class_1463069d0 *a1, struct s_140d6a070_1 *a2, struct s_141841a10_2 *a3)
{
    uint8_t local_58[48];

    sub_140a88110(a1, ((void *)(a2->f0x0_64)), ((struct class_1466d0d20 *)(a2->f0x8_64)), local_58);
    if ((v_fcmp_olt32x4(0, *(uint128_u *)&local_58[32]) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        sub_141841a10(a1, a2, a3, local_58);
    }
    return;
}
