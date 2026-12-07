#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14544d410.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b7a0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"

void sub_14544d410(struct s_14544d410_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v4;
    uint64_t v2;

    if (a1->f0xe2_8 == 1) {
        v1 = (void *)a1 + 72;
        v2 = a2;
        sub_144e3af50(v1);
        v3 = (void *)a1 + 76;
        sub_144e3af50(v3);
        v4 = (void *)a1 + 80;
        sub_144e3af50(v4);
        sub_140a1b7a0(a1, v1, 1, (uint8_t)a2);
        sub_140a1b7a0(a1, v3, 2, (uint8_t)a2);
        sub_140a1b7a0(a1, v4, 4, (uint8_t)a2);
        a1->f0xe2_8 = 0;
    }
    return;
}
