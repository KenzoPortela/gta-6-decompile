#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8ed10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/physics/physics_14082c770.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"

void sub_141f8ed10(void *a1)
{
    uint16_t v1;
    struct s_141f8ed10_32 *v2;
    int32_t v3;
    uint32_t v4, v5, v6;
    uint64_t v7;

    v1 = *(uint16_u *)&g_147676588;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148d7a9c8;
    v3 = v2->f0x50_32;
    if (v3 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v3) & 0x7ffffff0) != 0) {
        v4 = (uint32_t)sub_144f244b0((uint8_t)v2->f0x54_32, (uint32_t)(v3 + 1) & 0xf);
        v5 = atomic_cas32((uint64_t)&v2->f0x50_32, (uint32_t)v3, v4);
        v6 = v4;
    } else {
        v6 = v3;
    }
    v7 = sub_144f244b0((uint8_t)v2->f0x54_32, v6 & 0xf);
    VCALL(a1, 18)(a1, v1, *(uint64_u *)((void *)v2 + ((uint64_t)(uint32_t)v7 << 3) + 88)); return;
}
