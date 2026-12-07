#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbfbc0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/renderer/renderer_14072d620.h"

void sub_141fbfbc0(struct s_141fbfbc0_0 *a1)
{
    uint128_t v1;
    uint64_t v2, v4;
    void *v3;

    if (a1->f0x224_32 == 1) {
        v1 = sub_14072d840(a1);
        v2 = *(uint8_t *)&g_147bc8c38;
        if (as_f32((uint32_t)v1) >= *(float_u *)(g_147bc8c2c + (v2 << 2))) {
            v3 = (void *)a1->f0x1c8_64;
            v4 = VCALL(v3, 16)(v3, v2);
            if ((float)(int32_t)(uint32_t)(uint16_t)v4 > *(float_u *)(g_147bc8c3c + ((uint64_t)*(uint8_t *)&g_147bc8c48 << 2))) {
                *(uint32_u *)&g_147bd17a8 = *(uint32_u *)&g_147bd17a8 + 1;
                a1->f0x224_32 = 2;
            }
        }
    }
    return;
}
