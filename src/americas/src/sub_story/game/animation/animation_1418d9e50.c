#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d9e50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_140982620.h"

void *sub_1418d9e50(uint32_t a1)
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v7;
    struct s_1418d9e50_32 *v4;

    v1 = *(uint16_u *)&g_149eddcb8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149eddcb0;
    v3 = ((uint32_t)v1 << 4) + (uint64_t)v2;
    do {
        v4 = *(ptr_u *)v2;
        v5 = v4->f0x8_16;
        if (v5 == 0) goto continue_1418d9e92;
        v6 = (void *)v4->f0x0_64;
        v7 = (uint64_t)v5 * 272;
        do {
            if (*(uint32_u *)v6 == a1) {
                return v6;
            }
            v6 = v6 + 272;
            v7 = v7 - 272;
        } while (v7 != 0);
    continue_1418d9e92:
        v2 = v2 + 16;
    } while ((uint64_t)v2 != v3);
    return NULL;
}
