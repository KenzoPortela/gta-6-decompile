#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e547e0.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/audio/audio_144522000.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

uint64_t sub_145e547e0(struct s_145e547e0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if ((uint64_t)v1 + ((uint64_t)v2 << 3) != (uint64_t)a2) {
        v3 = sub_144524b90(a1, a2);
        *(uint64_u *)v3 = *(uint64_u *)a3;
    } else {
        if (v2 != a1->f0x0_32) {
            v3 = v2;
        } else {
            sub_145761eb0(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a1->f0x4_32;
            v1 = (void *)a1->f0x8_64;
        }
        a1->f0x4_32 = (uint32_t)v3 + 1;
        *(uint64_u *)(v1 + (v3 << 3)) = *(uint64_u *)a3;
    }
    return v3;
}
