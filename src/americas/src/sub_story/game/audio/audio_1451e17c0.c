#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e17c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"

int8_t sub_1451e17c0(uint32_t a1)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;

    v1 = a1 & 0x1fffffff;
    v2 = 4;
    if (v1 != 0) {
        v3 = *(ptr_u *)&g_1498cc2c8;
        if (v3 != NULL) {
            v2 = (*(uint8_t *)(v3 + ((uint64_t)(v1 - 1) << 4) + 13) >> 4) & 7;
        }
    }
    return v2;
}
