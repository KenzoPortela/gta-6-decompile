#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140674180.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/frontend/frontend_140622d30.h"
#include "americas/src/sub_story/game/audio/audio_1406741c0.h"

int32_t sub_140674180(uint64_t a1, struct s_140674180_1 *a2, struct s_1406741e0_0 *a3, float a4)
{
    float v1;
    uint32_t v2;
    uint8_t local_18[16];

    v1 = a4 * a2->f0x8_f32;
    v2 = a2->f0xc_32;
    *(uint64_u *)local_18 = a2->f0x0_64;
    *(float_u *)&local_18[8] = v1;
    *(uint32_u *)&local_18[12] = v2;
    return sub_1406741e0(a3, local_18);
}
