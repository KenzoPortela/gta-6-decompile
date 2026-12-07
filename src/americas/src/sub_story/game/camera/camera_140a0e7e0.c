#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a0e7e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a340.h"

void sub_140a0e7e0(void)
{
    void *v1, *v3;
    uint64_t v2;

    if (__builtin_expect(!!(*(uint8_t *)&g_149a62ee8 == 0 && *(uint8_t *)&g_149a62ee9 != 1), 1)) {
        return;
    }
    if (*(uint32_u *)&g_147bde6b0 != 0) {
        v1 = (void *)&g_147bde630;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)v1;
            VCALL(v3, 4)(v3, *(uint32_u *)&g_149251cd4, *(uint32_u *)&g_149251cd8, *(uint32_u *)&g_149251cd0);
            v2 = v2 + 1;
            v1 = v1 + 8;
            if (v2 >= *(uint32_u *)&g_147bde6b0) break;
        }
    }
    return;
}
