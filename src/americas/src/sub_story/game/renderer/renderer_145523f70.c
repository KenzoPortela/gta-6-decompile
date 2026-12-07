#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145523f70.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"

int32_t sub_145523f70(uint32_t a1)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v6;
    void *v3, *v7;
    uint8_t v8;

    v1 = *(uint16_u *)&g_149187c70;
    v2 = a1;
    if (v1 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_149187c68;
    v4 = v1;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + (v4 & 0xfffffffffffffffe));
        v8 = *(uint8_t *)v7;
        v4 = v8 >= (uint8_t)a1 ? v6 : ~v6 + v4;
        v5 = v8 < (uint8_t)a1 ? (uint64_t)v7 + 2 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + ((uint64_t)v1 << 1) && *(uint8_t *)v5 == (uint8_t)a1) {
        v2 = (v2 & 0xffffffffffffff00) | *(uint8_t *)(v5 + 1);
    }
    return v2;
}
