#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5cf0.h"

void *sub_144e929d0(uint32_t a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    uint8_t v5;

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff) {
        v2 = 0xffffffff;
    } else {
        v2 = v1;
    }
    v3 = v2 >> 3;
    v4 = *(ptr_u *)&g_1476d5c98;
    if (((uint32_t)*(uint8_t *)(*(uint64_u *)&g_1476d5cc0 + v3) >> (v2 & 7)) & 1) {
        v5 = v4 == NULL;
    } else {
        v5 = 1;
    }
    if (v5 != 0) {
        return NULL;
    }
    return *(ptr_u *)(v4 + v2 * *(uint32_u *)&g_1476d5ca0);
}
