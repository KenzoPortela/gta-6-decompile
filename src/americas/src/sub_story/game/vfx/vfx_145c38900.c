#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c38900.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/system/system_141e231b0.h"

void sub_145c38900(struct s_145c38900_0 *a1, void *a2)
{
    struct s_141e231b0_0 *v1;
    void *v2;
    uint64_t local_10;

    if ((a1->f0x121_8 & 0x10) == 0) {
        v1 = (struct s_141e231b0_0 *)a1->f0x68_64;
        if (v1 != NULL) {
            v2 = (void *)a1 - 40;
            local_10 = *(uint64_u *)a2;
            sub_141e231b0(v1, &local_10);
            sub_14076c100(v2, 128); return;
        }
    }
    return;
}
