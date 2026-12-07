#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145de4610.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/vfx/vfx_140194bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"

struct s_145de4610_0 *sub_145de4610(struct s_145de4610_0 *a1, struct s_145de4610_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    void *v4;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v2 = a2->f0x8_64;
            v3 = (uint64_t)v1 << 4;
            v4 = (void *)(v2 == 1 ? 0 : v2 + (uint64_t)a2 + 8);
            sub_1402a7e40(a1, v1);
            v5 = a1->f0x8_64;
            memcpy(v5 == 1 ? 0 : v5 + (uint64_t)a1 + 8, v4, v3);
            a1->f0x4_32 = v1;
        }
    }
    return a1;
}
