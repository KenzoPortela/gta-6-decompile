#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142892990.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"

int32_t sub_142892990(struct s_142892990_0 *a1, struct s_1400947e0_0 *a2)
{
    uint64_t v1;
    uint128_t v2;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(a2,   &v2);
    a1->f0x8_32 = v2;
    return v1;
}
