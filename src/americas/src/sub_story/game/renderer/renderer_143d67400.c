#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d67400.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c22a0.h"
#include "americas/src/sub_story/game/audio/audio_144f23ee0.h"

int8_t sub_143d67400(struct s_143d67400_0 *a1)
{
    uint8_t v1, v2, v3;
    void *v4, *v5;

    v1 = a1->f0x25_8;
    v2 = a1->f0x1f_8;
    v3 = v1 | v2;
    if (v3 == 0) {
        return v3 != 0;
    }
    if (v2 != 0) {
        a1->f0x30_8 = a1->f0x30_8 | 0x10;
        v4 = (void *)a1->f0x80_64;
        VCALL(v4, 4)(v4, *(uint32_u *)&g_14abbef4c);
        sub_144f23ff0(v4);
        a1->f0x30_8 = a1->f0x30_8 & 0xef;
    }
    if (v1 != 0) {
        a1->f0x30_8 = a1->f0x30_8 | 0x10;
        v5 = (void *)a1->f0x88_64;
        VCALL(v5, 4)(v5, *(uint32_u *)&g_14abbef4c);
        sub_144f23ff0(v5);
        a1->f0x30_8 = a1->f0x30_8 & 0xef;
    }
    sub_1415c22a0(a1, 1);
    return v3 != 0;
}
