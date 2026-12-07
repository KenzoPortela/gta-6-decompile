#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140982620.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"

void *sub_140982620(uint32_t a1)
{
    uint16_t v1, v5;
    void *v2, *v6, *v9;
    uint64_t v3, v7, v8;
    struct s_140982620_32 *v4;

    v1 = *(uint16_u *)&g_149eddcb8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149eddcb0;
    v3 = ((uint32_t)v1 << 4) + (uint64_t)v2;
    do {
        v4 = *(ptr_u *)v2;
        v5 = v4->f0x48_16;
        if (v5 == 0) goto continue_140982661;
        v6 = (void *)v4->f0x40_64;
        v7 = (uint32_t)v5 << 3;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v6 + v8);
            if (*(uint32_u *)v9 == a1) {
                return v9;
            }
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_140982661:
        v2 = v2 + 16;
    } while ((uint64_t)v2 != v3);
    return NULL;
}
