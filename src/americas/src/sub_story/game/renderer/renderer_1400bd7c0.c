#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd7c0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd870.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e360.h"
#include "americas/src/sub_story/game/renderer/renderer_14521e460.h"

int32_t sub_1400bd7c0(struct s_1400bd870_0 *a1, struct s_1400bd860_0 *a2, struct s_14521e460_2 *a3, float a4, uint32_t a5)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_88[80];

    v1 = sub_1400bd860(a2);
    if ((uint8_t)v1 != 0) {
        v2 = a5;
        *(uint32_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0;
        *(uint32_u *)&local_88[48] = 0;
        *(uint64_u *)&local_88[56] = 0;
        *(uint64_u *)&local_88[72] = 0xffffffffffffffff;
        *(ptr_u *)local_88 = a2;
        *(float_u *)&local_88[8] = a4;
        *(uint32_u *)&local_88[12] = v2;
        *(uint8_t *)&local_88[16] = 1;
        *(uint32_u *)&local_88[64] = 0x40000000;
        *(uint64_u *)&local_88[24] = 0;
        sub_14521e460(a1, local_88, a3);
        sub_1400bd870(a1, a2);
    }
    return v1;
}

int32_t sub_1400bd860(struct s_1400bd860_0 *a1)
{
    if (a1->f0x38_64 != 0) {
        return sub_144f4e360(a1);
    }
    return 0;
}
