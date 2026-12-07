#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442843d0.h"

int32_t sub_1442843d0(void)
{
    uint32_t v1, v2, v4;
    void *v3;

    v1 = *(uint32_u *)&g_149a9be74;
    if (v1 == 0) {
        v2 = v1;
        *(uint32_u *)&g_149a9be70 = 32;
        return v2;
    }
    v3 = (void *)&g_149a9be78;
    v2 = v1;
    do {
        if (*(uint16_u *)v3 != 0) {
            v4 = v2 - 1;
            *(uint16_u *)v3 = 0;
            *(uint32_u *)&g_149a9be74 = v4;
            v2 = v4;
        }
        v3 = v3 + 16;
    } while (v2 != 0);
    *(uint32_u *)&g_149a9be70 = 32;
    return v2;
}
