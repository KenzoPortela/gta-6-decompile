#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2bec0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"

int8_t sub_143c2bec0(struct s_143c2bec0_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_143c2bec0_32 *v3;
    uint128_t v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c2bec0_32 *)sub_1407ba630(local_28);
        if (v3 != NULL) {
            v4 = cosf(a2);
            return v3->f0x68_f32 >= f32_max_x86(0.0f, as_f32((uint32_t)v4));
        }
    }
    return 0;
}
