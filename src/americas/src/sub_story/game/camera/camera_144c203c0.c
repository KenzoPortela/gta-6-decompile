#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c203c0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/task/ai_142672050.h"

int32_t sub_144c203c0(struct s_144c203c0_0 *a1, uint128_t a2, uint64_t a3, uint8_t a4)
{
    struct s_144c203c0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_144c203c0_32 *)sub_142672050(a1->f0x0_32, a1->f0x4_32, a1->f0x8_32, a2, a3);
    v2 = v1 != NULL;
    if ((a4 & v2) != 1) {
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | v2;
    } else {
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v1->f0x38_64 != 0);
    }
    return v3;
}
