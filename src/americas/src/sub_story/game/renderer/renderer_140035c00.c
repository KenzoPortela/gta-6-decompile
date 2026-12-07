#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140035c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140005980.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/network/network_144da4560.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_140035c00(struct s_140035c00_0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1;

    if (a1->f0x2_8 == 1) {
        v1 = a1->f0x0_16;
        if ((uint8_t)sub_144ddb170(v1) != 0) {
            sub_140035c50(sub_144da4590(), v1, a2, a3);
        }
        a1->f0x2_8 = 0;
    }
    return;
}

void sub_140035c50(void *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint16_t v3;

    if (a2 <= 767) {
        v1 = a2;
        v2 = (uint64_t)a1 + (v1 << 1) + 7688;
        v3 = atomic_add16(v2, 0xffff);
        if (v3 == 1) {
            sub_140035c80(a1 + (v1 << 3) + 1544, a3, a4); return;
        }
    }
    return;
}

void sub_140035c80(struct s_140035c80_0 *a1, uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(!(a2 > 256)), 1)) {
        a1->f0x4_16 = (a1->f0x4_32 & 0xffff8000) | a2;
    } else {
        a1->f0x4_16 = a1->f0x4_16 & 0x8000;
    }
    if (a3 != 0) {
        if (*(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448) <= a3) {
            a1->f0x0_32 = a3;
        }
    }
    return;
}
