#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14225be30.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/network/network_141bc33c0.h"

void sub_14225be30(struct s_14225be30_0 *a1, uint64_t a2)
{
    bool v1;
    void *v2;

    v1 = (uint32_t)a2 == 2;
    if (__builtin_expect(!!((v1 || (uint32_t)a2 == 4) && a1->f0x50_8 == 1 && a1->f0x48_32 == 4), 0)) {
        v2 = *(ptr_u *)&g_149e24da0;
        VCALL(v2, 4)(v2, v1, a1->f0x58_32); return;
    }
    return;
}
