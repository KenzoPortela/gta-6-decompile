#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14544cb60.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"

void sub_14544cb60(void)
{
    uint64_t v1, v2;
    struct s_14544cb60_32 *v3;
    struct s_14544cb60_33 *v4;
    struct s_14544cb60_34 *v5;

    v1 = *(uint64_u *)&g_14957f170;
    if (v1 < (uint64_t)&g_14940bff1) {
        return;
    }
    v2 = *(uint64_u *)&g_148fdc4e0 | *(uint64_u *)&g_1498e6410;
    v3 = (struct s_14544cb60_32 *)&g_14940bff0;
    do {
        if ((v3->f0x18_64 & 0x1e00000000) != 0x800000000) goto continue_14544cbb0;
        if (((v3->f0x10_64 >> 8) & v2) != 0 || !(400.0f >= v3->f0x8_f32)) goto continue_14544cbb0;
        if ((v3->f0xc_8 & 1) == 0) {
            v4 = NULL;
        } else {
            v4 = (struct s_14544cb60_33 *)v3->f0x0_64;
        }
        v5 = (struct s_14544cb60_34 *)v4->f0x20_64;
        if (v5 != NULL && v5->f0xa0_8 == 2 && v5->f0x2c_f32 >= 5.0f) {
            v4->f0xe8_8 = v4->f0xe8_8 | 4;
        }
    continue_14544cbb0:
        v3 = (void *)v3 + 32;
    } while ((uint64_t)v3 < v1);
    return;
}
