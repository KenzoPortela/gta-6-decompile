#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cd960.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"

void sub_1420cd960(struct s_1420cd960_0 *a1)
{
    uint32_t v1, v6;
    int32_t v2, v4, v5;
    void *v3;

    v1 = a1->f0x7cc_32;
    v2 = a1->f0x7e4_32;
    if (v1 != 0) {
        v3 = *(ptr_u *)(*(uint64_u *)&g_14a924088 + 24);
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(v3 + (uint64_t)*(uint8_t *)(sub_144dccae0(*(uint16_u *)((void *)a1 + ((int64_t)v4 << 1) + 1256)) + 26) * 2080 + 2020);
            v2 = v2 > v5 ? v2 : v5;
            v6 = v4 + 1;
            if (v1 == v6) {
                a1->f0x7e8_32 = v2;
                return;
            }
            v4 = v6;
        }
    }
    a1->f0x7e8_32 = v2;
    return;
}
