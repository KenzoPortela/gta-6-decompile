#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d56ee0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"

void sub_145d56ee0(struct s_144ee5920_0 *a1, void *a2)
{
    uint64_t v1, v3;
    struct s_145d56ee0_32 *v2;

    v1 = sub_144ee5920(a1);
    if ((uint32_t)v1 != -1) {
        v2 = (struct s_145d56ee0_32 *)sub_144ee58e0((uint32_t)v1);
        if (v2 != NULL) {
            v3 = v2->f0x110_64;
            *(uint64_u *)a2 = v3;
            return;
        }
    }
    v3 = 0;
    *(uint64_u *)a2 = v3;
    return;
}
