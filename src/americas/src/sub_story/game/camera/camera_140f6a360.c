#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f6a360.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_140c3bb80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140f6a430.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

struct s_140f6a360_0 *sub_140f6a360(struct s_140f6a360_0 *a1, struct s_140f6a360_1 *a2)
{
    uint128_t v1;
    struct s_1409519a0_0 *v2;

    sub_140f6a430(a1, a2);
    a1->f0x264_32 = a2->f0x264_32;
    a1->f0x268_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 13))(a2);
    a1->f0x269_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 12))(a2);
    a1->f0x25c_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2);
    a1->f0x258_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 10))(a2);
    a1->f0x260_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2);
    v1 = *(uint128_u *)((void *)a2 + 536);
    a1->f0x228_64 = a2->f0x228_64;
    *(uint128_u *)((void *)a1 + 536) = v1;
    sub_140c3bc60((void *)a1 + 560, (void *)a2 + 560);
    v2 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 528);
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    return a1;
}
