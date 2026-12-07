#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e780.h"
#include "americas/src/sub_story/game/audio/audio_140071d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e800.h"

uint64_t sub_140a6e780(struct s_140a6e780_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v2 != (uint64_t)a2) {
        v4 = v3 - 8;
        if (v3 == 8) {
            return v4;
        }
        v2 = v2 + 8;
        v3 = v4;
    }
    sub_140a6e7d0(a1, v2);
    return sub_140a6e800(a1, a2);
}
