#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1436edb00.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ffe0.h"

void class_1464b1d60::vf46(void *a2)
{
    uint64_t v1, v3;
    uint16_t v2;
    uint8_t v4;
    uint8_t local_10[4];
    uint8_t local_c[4];

    if (this->f0x990_8 != 0) {
        return;
    }
    v1 = sub_144e58980(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 != 0) {
        v2 = *(uint16_u *)&g_14ab7adf4;
        v3 = (uint64_t)local_c;
        v4 = *(uint8_t *)&g_14ab7adf6;
    } else {
        v2 = *(uint16_u *)&g_14ab7adf0;
        v3 = (uint64_t)local_10;
        v4 = *(uint8_t *)&g_14ab7adf2;
    }
    *(uint16_u *)v3 = v2;
    *(uint8_t *)(v3 + 2) = v4;
    *(uint8_t *)(v3 + 3) = 0;
    sub_14570ffe0(((struct class_1464de9c0 *)(this)), ((struct s_140143bb0_42 *)(v3)));
    return;
}
