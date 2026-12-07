#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14405b630.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ee50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef10.h"
#include "americas/src/sub_story/game/system/system_141e13200.h"

uint64_t sub_14405b630(uint32_t a1)
{
    return sub_140a9ef10(a1, *(uint64_u *)&g_149e495e8, *(uint16_u *)&g_149e495f0);
}

void *sub_14405b650(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_14405b650_32 *v1;
    void *v2;
    uint64_t v3, v5;
    uint16_t v4;

    v1 = (struct s_14405b650_32 *)sub_140a9ee50(sub_14405b630(a1), a2, a3);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = *(uint64_u *)&g_14ab4e7c0;
        v4 = v1->f0x10_16;
        v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v5;
        v2 = (void *)(((((uint32_t)v5 & 0x7fffffff) % v4) << 5) + v1->f0x8_64);
    }
    return v2;
}
